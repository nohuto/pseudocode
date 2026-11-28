/*
 * XREFs of ?_OnPagerManipulationStarted@CTileView@@AEAAJXZ @ 0x1802D7EEC
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?LockCurrentZoom@CZoom@@QEAAX_N@Z @ 0x1802DFC2C (-LockCurrentZoom@CZoom@@QEAAX_N@Z.c)
 */

__int64 __fastcall CTileView::_OnPagerManipulationStarted(CTileView *this)
{
  __int64 v2; // rax

  *((_DWORD *)this + 255) = *((_DWORD *)this + 254);
  v2 = *((_QWORD *)this + 1);
  *((_BYTE *)this + 1348) = 1;
  (*(void (__fastcall **)(char *))(v2 + 880))((char *)this + 8);
  CZoom::LockCurrentZoom((CZoom *)(*((_QWORD *)this + 2 * (*((_DWORD *)this + 254) == 0) + 40) + 344LL), 1);
  return 0LL;
}
