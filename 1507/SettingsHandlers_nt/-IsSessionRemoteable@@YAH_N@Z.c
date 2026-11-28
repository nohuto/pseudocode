/*
 * XREFs of ?IsSessionRemoteable@@YAH_N@Z @ 0x1801EBC94
 * Callers:
 *     ?GetValue@CDisplayPageStatusHandler@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BCF10 (-GetValue@CDisplayPageStatusHandler@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?get_IsEnabled@CDisplayAutoBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6B50 (-get_IsEnabled@CDisplayAutoBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDisplayBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6BC0 (-get_IsEnabled@CDisplayBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDisplayStereo@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6C50 (-get_IsEnabled@CDisplayStereo@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6CE0 (-get_IsEnabled@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6E70 (-get_IsEnabled@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CDisplayResolution@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6F00 (-get_IsEnabled@CDisplayResolution@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C7080 (-get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?LoadDataEx@CDisplayData@@QEAAJPEA_N@Z @ 0x1800CB7D8 (-LoadDataEx@CDisplayData@@QEAAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsSessionRemoteable()
{
  unsigned int v0; // ebx
  char v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v2 = 0;
  WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, &v2);
  if ( v2 )
  {
    v0 = 1;
    dword_180376EB0 = 1;
  }
  else
  {
    dword_180376EB0 = 2;
  }
  return v0;
}
