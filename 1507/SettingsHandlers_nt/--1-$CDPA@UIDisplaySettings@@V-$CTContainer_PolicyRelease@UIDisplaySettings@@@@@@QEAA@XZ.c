/*
 * XREFs of ??1?$CDPA@UIDisplaySettings@@V?$CTContainer_PolicyRelease@UIDisplaySettings@@@@@@QEAA@XZ @ 0x1800C907C
 * Callers:
 *     _CDisplayData::_CDisplayData_::_1_::dtor$2 @ 0x1800C917D (_CDisplayData--_CDisplayData_--_1_--dtor$2.c)
 *     _CDisplayData::_CDisplayData_::_1_::dtor$3 @ 0x1800C9190 (_CDisplayData--_CDisplayData_--_1_--dtor$3.c)
 *     _CDisplayData::_CDisplayData_::_1_::dtor$4 @ 0x1800C91A3 (_CDisplayData--_CDisplayData_--_1_--dtor$4.c)
 *     _CDisplayData::_CDisplayData_::_1_::dtor$5 @ 0x1800C91AF (_CDisplayData--_CDisplayData_--_1_--dtor$5.c)
 *     _CDisplayData::_CDisplayData_::_1_::dtor$6 @ 0x1800C91BB (_CDisplayData--_CDisplayData_--_1_--dtor$6.c)
 *     _CDisplayData::_CDisplayData_::_1_::dtor$7 @ 0x1800C91C7 (_CDisplayData--_CDisplayData_--_1_--dtor$7.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIDisplaySettingEventHandler@@V?$CTContainer_PolicyRelease@UIDisplaySettingEventHandler@@@@@@QEAAHXZ @ 0x1800C95E0 (-Destroy@-$CDPA_Base@UIDisplaySettingEventHandler@@V-$CTContainer_PolicyRelease@UIDisplaySetting.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1801EBCE0 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 */

void __fastcall CDPA<IDisplaySettings,CTContainer_PolicyRelease<IDisplaySettings>>::~CDPA<IDisplaySettings,CTContainer_PolicyRelease<IDisplaySettings>>(
        _QWORD *a1)
{
  if ( *a1 )
  {
    if ( !IsProcessShutdownInProgress() )
      CDPA_Base<IDisplaySettingEventHandler,CTContainer_PolicyRelease<IDisplaySettingEventHandler>>::Destroy(a1);
  }
}
