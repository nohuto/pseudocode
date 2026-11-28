/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180044214
 * Callers:
 *     ?GetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180045B84 (-GetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEA.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetBGState_::_1_::dtor$2 @ 0x180046083 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--GetBGState_--_1_--dtor$2.c)
 *     ?GetBackgroundApps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800460C8 (-GetBackgroundApps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetBackgroundApps_::_1_::dtor$2 @ 0x180046417 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--GetBackgroundApps_--_1_--dtor$2.c)
 *     ?SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z @ 0x18004772C (-SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::SetBGState_::_1_::dtor$2 @ 0x180047C2F (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--SetBGState_--_1_--dtor$2.c)
 *     ?GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x180050C04 (-GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUH.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBackgroundCapable_::_1_::dtor$2 @ 0x18005104B (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--GetAppBackgroundCap_ea_18005104B.c)
 *     ?GetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180051C90 (-GetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBGCapability_::_1_::dtor$2 @ 0x180052178 (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--GetBGCapability_--_1_--dtor$2.c)
 *     ?GetBackgroundApss@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800521BC (-GetBackgroundApss@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBackgroundApss_::_1_::dtor$2 @ 0x18005250B (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--GetBackgroundApss_--_1_--dtor$2.c)
 *     ?SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@HH@Z @ 0x18005A478 (-SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetBGCapability_::_1_::dtor$2 @ 0x18005AA3D (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--SetBGCapability_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::FormatMessageArgAllocHString_::_1_::dtor$0 @ 0x18006F77C (_SystemSettings--DataModel--FormatMessageArgAllocHString_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::FormatResourceMessageArgAlloc_::_1_::dtor$0 @ 0x180079AB8 (_SystemSettings--DataModel--FormatResourceMessageArgAlloc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>()
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free();
}
