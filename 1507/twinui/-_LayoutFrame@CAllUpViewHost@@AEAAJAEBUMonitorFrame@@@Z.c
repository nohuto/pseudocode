/*
 * XREFs of ?_LayoutFrame@CAllUpViewHost@@AEAAJAEBUMonitorFrame@@@Z @ 0x1803872BC
 * Callers:
 *     ?DisplaySettingsChange@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180384A90 (-DisplaySettingsChange@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAllUpViewHost::_LayoutFrame(CAllUpViewHost *this, const struct MonitorFrame *a2)
{
  _QWORD *v2; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(_QWORD **)a2;
  v8[0] = 0LL;
  v8[1] = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(*v2 + 88LL))(v2, v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1014LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**((_QWORD **)a2 + 1) + 72LL))(
         *((_QWORD *)a2 + 1),
         0LL,
         v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1015LL;
    goto LABEL_5;
  }
  return v5;
}
