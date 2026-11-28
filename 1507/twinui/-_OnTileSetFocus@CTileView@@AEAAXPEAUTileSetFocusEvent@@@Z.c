/*
 * XREFs of ?_OnTileSetFocus@CTileView@@AEAAXPEAUTileSetFocusEvent@@@Z @ 0x1802D8C34
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::_OnTileSetFocus(CTileView *this, struct TileSetFocusEvent *a2)
{
  int v4; // eax
  __int64 v5; // r8
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 34) + 24LL))(
         *((_QWORD *)this + 34),
         *((_QWORD *)a2 + 5),
         &v6);
  if ( v4 < 0
    || (LOBYTE(v5) = 1,
        v4 = (*(__int64 (__fastcall **)(char *, _QWORD, __int64))(*((_QWORD *)this + 1) + 280LL))(
               (char *)this + 8,
               v6,
               v5),
        v4 < 0) )
  {
    *((_DWORD *)a2 + 18) = v4;
  }
  else
  {
    *((_BYTE *)a2 + 24) = 1;
  }
}
