/*
 * XREFs of ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x1800769B8
 * Callers:
 *     ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180073800 (-Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x1800768F4 (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 * Callees:
 *     ?Release@CIDLDataObj@@UEAAKXZ @ 0x180015990 (-Release@CIDLDataObj@@UEAAKXZ.c)
 *     DSA_DestroyCallback @ 0x1800AB5A0 (DSA_DestroyCallback.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CRegistryVerbsContextMenu::_Cleanup(CRegistryVerbsContextMenu *this)
{
  struct _DSA *v2; // rcx
  HKEY v3; // rcx
  CIDLDataObj *v4; // rbx
  __int64 (__fastcall *v5)(CIDLDataObj *); // rsi
  __int64 v6; // rsi
  void *v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rsi

  v2 = (struct _DSA *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CRegistryVerbArray::_ReleaseItem, 0LL);
    *((_QWORD *)this + 15) = 0LL;
  }
  v3 = (HKEY)*((_QWORD *)this + 14);
  if ( v3 )
  {
    RegCloseKey(v3);
    *((_QWORD *)this + 14) = 0LL;
  }
  v4 = (CIDLDataObj *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v4 )
  {
    v5 = *(__int64 (__fastcall **)(CIDLDataObj *))(*(_QWORD *)v4 + 16LL);
    if ( v5 == CIDLDataObj::Release )
      CIDLDataObj::Release(v4);
    else
      v5(v4);
  }
  v6 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = (void *)*((_QWORD *)this + 23);
  if ( v7 )
  {
    DeleteObject(v7);
    *((_QWORD *)this + 23) = 0LL;
  }
  v8 = *((_QWORD *)this + 24);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD, GUID *, CRegistryVerbsContextMenu *, _QWORD))(*(_QWORD *)v8 + 32LL))(
      *((_QWORD *)this + 24),
      &CLSID_ShellFileDefExt,
      this,
      0LL);
  v9 = *((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
}
