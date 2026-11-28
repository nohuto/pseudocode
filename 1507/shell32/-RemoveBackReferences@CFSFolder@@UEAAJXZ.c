/*
 * XREFs of ?RemoveBackReferences@CFSFolder@@UEAAJXZ @ 0x1803F90B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?IUnknown_ReleaseBackReference@@YAJPEAUIUnknown@@@Z @ 0x1804F1A2C (-IUnknown_ReleaseBackReference@@YAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFSFolder::RemoveBackReferences(CFSFolder *this)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)((char *)this + 464);
  IUnknown_ReleaseBackReference(*((struct IUnknown **)this + 58));
  SafeRelease<IUpdatableItemSet>(v1);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 92);
  return 0LL;
}
