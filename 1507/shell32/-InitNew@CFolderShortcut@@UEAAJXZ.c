/*
 * XREFs of ?InitNew@CFolderShortcut@@UEAAJXZ @ 0x18034E720
 * Callers:
 *     ?InitNew@CFolderShortcut@@W7EAAJXZ @ 0x18016BE60 (-InitNew@CFolderShortcut@@W7EAAJXZ.c)
 * Callees:
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x18034FCC4 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderShortcut::InitNew(CFolderShortcut *this)
{
  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 56));
  return 0LL;
}
