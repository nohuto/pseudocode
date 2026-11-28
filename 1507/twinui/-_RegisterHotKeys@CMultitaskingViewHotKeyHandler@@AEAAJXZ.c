/*
 * XREFs of ?_RegisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAJXZ @ 0x1800D0E50
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewHotKeyHandler@@QEAAJPEAUIImmersiveWindowMessageService@@PEAUIImmersiveMonitorManager@@PEAUIApplicationTargetingTracker@@PEAUIMultitaskingViewTaskScheduler@@PEAUIApplicationViewCollection@@@Z @ 0x1800D0D7C (-RuntimeClassInitialize@CMultitaskingViewHotKeyHandler@@QEAAJPEAUIImmersiveWindowMessageService@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ShouldShowMTVAltTab@CMultitaskingViewHotKeyHandler@@AEAA_NXZ @ 0x1800D0D4C (-_ShouldShowMTVAltTab@CMultitaskingViewHotKeyHandler@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewHotKeyHandler::_RegisterHotKeys(CMultitaskingViewHotKeyHandler *this)
{
  char *v2; // r14
  int v3; // eax
  unsigned int v4; // ebx
  _DWORD v6[32]; // [rsp+30h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( !CMultitaskingViewHotKeyHandler::_ShouldShowMTVAltTab(this) )
    return 0LL;
  v6[2] = 43;
  v6[0] = 1;
  v6[1] = 1;
  v6[3] = 1;
  v6[5] = 1;
  v6[4] = 9;
  v6[9] = 9;
  v6[13] = 9;
  v6[14] = 9;
  v6[19] = 9;
  v6[24] = 9;
  v6[29] = 9;
  v6[6] = 1;
  v6[7] = 44;
  v6[8] = 5;
  v6[10] = 1;
  v6[11] = 1;
  v6[12] = 45;
  v6[15] = 1;
  v6[16] = 1;
  v6[17] = 46;
  v6[18] = 13;
  v6[20] = 1;
  v6[21] = 1;
  v6[22] = 47;
  v6[23] = 3;
  v6[25] = 1;
  v6[26] = 1;
  v6[27] = 48;
  v6[28] = 7;
  v2 = this ? (char *)this + 8 : 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, _DWORD *, char *, char *))(**((_QWORD **)this + 4) + 56LL))(
         *((_QWORD *)this + 4),
         6LL,
         v6,
         v2,
         (char *)this + 72);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x7D,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
