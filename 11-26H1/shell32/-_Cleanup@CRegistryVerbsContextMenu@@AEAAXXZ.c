/*
 * XREFs of ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x1800767BC
 * Callers:
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x1800749A0 (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 *     ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800765F0 (-Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_DestroyCallback @ 0x180077E34 (DSA_DestroyCallback.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRegistryVerbsContextMenu::_Cleanup(CRegistryVerbsContextMenu *this)
{
  struct _DSA *v2; // rcx
  HKEY v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx

  v2 = (struct _DSA *)*((_QWORD *)this + 18);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, CRegistryVerbArray::_ReleaseItem, 0LL);
    *((_QWORD *)this + 18) = 0LL;
  }
  v3 = (HKEY)*((_QWORD *)this + 17);
  if ( v3 )
  {
    RegCloseKey(v3);
    *((_QWORD *)this + 17) = 0LL;
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 14);
  v4 = (void *)*((_QWORD *)this + 30);
  if ( v4 )
  {
    DeleteObject(v4);
    *((_QWORD *)this + 30) = 0LL;
  }
  v5 = *((_QWORD *)this + 31);
  if ( v5 )
    (*(void (__fastcall **)(__int64, GUID *, CRegistryVerbsContextMenu *, _QWORD))(*(_QWORD *)v5 + 32LL))(
      v5,
      &CLSID_ShellFileDefExt,
      this,
      0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 31);
}
