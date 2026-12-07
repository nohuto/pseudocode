/*
 * XREFs of ?GetHdrLuminance@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAK00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFinalMaxLuminanceValueFromRaw@EdidMonitorDescriptor@DxgMonitor@@SAKK@Z
 *     ?_GetFinalMinLuminanceValueFromRaw@EdidMonitorDescriptor@DxgMonitor@@SAKKK@Z
 *     ?EDID_V1_GetHDRCaps@@YAJKPEBEPEAUDISPLAY_HDR_CAPS@@@Z
 *     ?GetRawDescriptor@EdidMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@PEAI@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 */

__int64 __fastcall DxgMonitor::EdidMonitorDescriptor::GetHdrLuminance(
        DxgMonitor::EdidMonitorDescriptor *this,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int HDRCaps; // ebx
  unsigned int FinalMaxLuminanceValueFromRaw; // eax
  int v9; // ecx
  unsigned int FinalMinLuminanceValueFromRaw; // eax
  unsigned int v11; // ecx
  unsigned int v13; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int8 *v15[7]; // [rsp+30h] [rbp-38h] BYREF

  v13 = 0;
  DxgMonitor::EdidMonitorDescriptor::GetRawDescriptor(this, v15, &v13);
  v14 = 0LL;
  HDRCaps = EDID_V1_GetHDRCaps(v13, v15[0], (struct DISPLAY_HDR_CAPS *)&v14);
  if ( HDRCaps >= 0 )
  {
    FinalMaxLuminanceValueFromRaw = DxgMonitor::EdidMonitorDescriptor::_GetFinalMaxLuminanceValueFromRaw(BYTE5(v14));
    v9 = HIBYTE(v14);
    *a3 = FinalMaxLuminanceValueFromRaw;
    FinalMinLuminanceValueFromRaw = DxgMonitor::EdidMonitorDescriptor::_GetFinalMinLuminanceValueFromRaw(
                                      v9,
                                      FinalMaxLuminanceValueFromRaw);
    v11 = BYTE6(v14);
    *a2 = FinalMinLuminanceValueFromRaw;
    *a4 = DxgMonitor::EdidMonitorDescriptor::_GetFinalMaxLuminanceValueFromRaw(v11);
  }
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)v15);
  return (unsigned int)HDRCaps;
}
