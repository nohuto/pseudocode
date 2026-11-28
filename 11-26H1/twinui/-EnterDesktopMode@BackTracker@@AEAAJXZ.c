/*
 * XREFs of ?EnterDesktopMode@BackTracker@@AEAAJXZ @ 0x1800B134C
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x1800D3CE0 (-PerformDelayedInitialization@BackTracker@@UEAAJXZ.c)
 *     ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1800D41F0 (-TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x1800B1394 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 */

__int64 __fastcall BackTracker::EnterDesktopMode(BackTracker *this)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 136) == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x224,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  else
  {
    BackTracker::Reset(this, 3LL);
    return 0LL;
  }
}
