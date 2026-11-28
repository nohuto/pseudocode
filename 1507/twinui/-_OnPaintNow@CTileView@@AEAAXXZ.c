/*
 * XREFs of ?_OnPaintNow@CTileView@@AEAAXXZ @ 0x1802D7F6C
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?SchedulePaint@CTileView@@UEAAXXZ @ 0x1802D1A70 (-SchedulePaint@CTileView@@UEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::_OnPaintNow(CTileView *this)
{
  __int64 v2; // rdi

  *((_BYTE *)this + 1357) = 0;
  UpdateWindow(*((HWND *)this + 126));
  v2 = *((_QWORD *)this + 30);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2);
}
