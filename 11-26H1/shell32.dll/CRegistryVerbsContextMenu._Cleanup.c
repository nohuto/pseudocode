/*
 * XREFs of ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ
 * Callers:
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ
 *     ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_DestroyCallback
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
    DSA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CRegistryVerbArray::_ReleaseItem, 0LL);
    *((_QWORD *)this + 18) = 0LL;
  }
  v3 = (HKEY)*((_QWORD *)this + 17);
  if ( v3 )
  {
    RegCloseKey(v3);
    *((_QWORD *)this + 17) = 0LL;
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 13);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 14);
  v4 = (void *)*((_QWORD *)this + 30);
  if ( v4 )
  {
    DeleteObject(v4);
    *((_QWORD *)this + 30) = 0LL;
  }
  v5 = *((_QWORD *)this + 31);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, GUID *, CRegistryVerbsContextMenu *, _QWORD))(*(_QWORD *)v5 + 32LL))(
      v5,
      &CLSID_ShellFileDefExt,
      this,
      0LL);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 31);
}
