/*
 * XREFs of ?Reset@CFSFolderEnumSTATSTG@@UEAAJXZ @ 0x18047B9D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall CFSFolderEnumSTATSTG::Reset(CFSFolderEnumSTATSTG *this)
{
  *((_DWORD *)this + 6) = 0;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 69);
  return 0LL;
}
