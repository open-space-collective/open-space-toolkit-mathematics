/// Apache License 2.0

#include <OpenSpaceToolkitMathematicsPy/Geometry/2D.cpp>
#include <OpenSpaceToolkitMathematicsPy/Geometry/3D.cpp>
#include <OpenSpaceToolkitMathematicsPy/Geometry/Angle.cpp>
#include <OpenSpaceToolkitMathematicsPy/Geometry/Planetodetic.cpp>

inline void OpenSpaceToolkitMathematicsPy_Geometry(nanobind::module_& aModule)
{
    // Create "geometry" python submodule
    auto geometry = aModule.def_submodule("geometry");

    // Add object to python "geometry" submodules
    OpenSpaceToolkitMathematicsPy_Geometry_2D(geometry);
    OpenSpaceToolkitMathematicsPy_Geometry_3D(geometry);
    OpenSpaceToolkitMathematicsPy_Geometry_Angle(geometry);
    OpenSpaceToolkitMathematicsPy_Geometry_Planetodetic(geometry);
}
