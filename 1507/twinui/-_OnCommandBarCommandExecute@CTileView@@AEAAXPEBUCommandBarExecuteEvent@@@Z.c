/*
 * XREFs of ?_OnCommandBarCommandExecute@CTileView@@AEAAXPEBUCommandBarExecuteEvent@@@Z @ 0x1802D6ACC
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetTileVerb@TileVerbs@@YAJPEBGPEAUTileVerb@1@@Z @ 0x180585830 (-GetTileVerb@TileVerbs@@YAJPEBGPEAUTileVerb@1@@Z.c)
 */

void __fastcall CTileView::_OnCommandBarCommandExecute(
        CTileView *this,
        const struct CommandBarExecuteEvent *a2,
        struct TileVerbs::TileVerb *a3)
{
  void (__fastcall *v5)(char *, unsigned __int16 *, _QWORD, __int128 *); // rbx
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int16 v7[20]; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)v7 = 38;
  if ( (int)TileVerbs::GetTileVerb(*((LPCWCH *)a2 + 4), v7, a3) >= 0 )
  {
    v5 = *(void (__fastcall **)(char *, unsigned __int16 *, _QWORD, __int128 *))(*((_QWORD *)this + 16) + 24LL);
    v6 = *(_OWORD *)((char *)a2 + 44);
    v5((char *)this + 128, v7, *((unsigned int *)a2 + 15), &v6);
  }
}
