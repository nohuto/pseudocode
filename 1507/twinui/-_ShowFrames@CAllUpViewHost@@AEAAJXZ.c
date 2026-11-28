/*
 * XREFs of ?_ShowFrames@CAllUpViewHost@@AEAAJXZ @ 0x180387690
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180385C90 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAllUpViewHost::_ShowFrames(CAllUpViewHost *this)
{
  __int64 v1; // rsi
  __int64 v2; // rbp
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 28);
  v2 = v1 + 32LL * *((_QWORD *)this + 29);
  while ( 1 )
  {
    if ( v1 == v2 )
      return 0LL;
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v1 + 8) + 56LL))(*(_QWORD *)(v1 + 8));
    v4 = v3;
    if ( v3 < 0 )
      break;
    v1 += 32LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x40A,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
