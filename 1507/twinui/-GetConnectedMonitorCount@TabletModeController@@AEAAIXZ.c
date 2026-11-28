/*
 * XREFs of ?GetConnectedMonitorCount@TabletModeController@@AEAAIXZ @ 0x1800C96EC
 * Callers:
 *     ?ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ @ 0x1800C9950 (-ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall TabletModeController::GetConnectedMonitorCount(TabletModeController *this)
{
  __int64 v1; // rdi
  DWORD v2; // ebx
  DWORD i; // edx
  int v5; // eax
  _DWORD v6[4]; // [rsp+20h] [rbp-378h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+30h] [rbp-368h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+0h]

  v6[0] = 0;
  v1 = *((_QWORD *)this + 21);
  if ( v1 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)v1 + 32LL))(*((_QWORD *)this + 21), v6);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x268,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v5);
  }
  else
  {
    DisplayDevice.cb = 840;
    memset_0(DisplayDevice.DeviceName, 0, 0x344uLL);
    v2 = 0;
    for ( i = 0; EnumDisplayDevicesW(0LL, i, &DisplayDevice, 0); i = v2 )
    {
      if ( (DisplayDevice.StateFlags & 1) != 0 && (DisplayDevice.StateFlags & 8) == 0 )
        ++v6[0];
      ++v2;
    }
  }
  return v6[0];
}
