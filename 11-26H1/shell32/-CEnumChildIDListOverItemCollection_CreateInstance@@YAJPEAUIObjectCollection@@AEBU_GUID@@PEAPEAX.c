/*
 * XREFs of ?CEnumChildIDListOverItemCollection_CreateInstance@@YAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B753C
 * Callers:
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1800B5E44 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B6370 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B6D70 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B72F0 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Clone@CEnumChildIDListOverItemCollection@@UEAAJPEAPEAUIEnumIDList@@@Z @ 0x180336450 (-Clone@CEnumChildIDListOverItemCollection@@UEAAJPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0?$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@QEAA@XZ @ 0x1800B7688 (--0-$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@QEAA@XZ.c)
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x18013A6E0 (-Release@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEnumChildIDListOverItemCollection_CreateInstance(
        struct IObjectCollection *a1,
        const struct _GUID *a2,
        void **a3)
{
  LPVOID v6; // rax
  void *v7; // rbx
  _QWORD *v8; // rcx
  unsigned int v9; // edi

  v6 = operator new(0x18uLL);
  v7 = v6;
  if ( !v6 )
    return (unsigned int)-2147024882;
  CEnumAny<IEnumIDList,_ITEMID_CHILD *>::CEnumAny<IEnumIDList,_ITEMID_CHILD *>(v6);
  *v8 = &CEnumChildIDListOverItemCollection::`vftable';
  v8[2] = a1;
  if ( a1 )
    ((void (__fastcall *)(struct IObjectCollection *))a1->lpVtbl->AddRef)(a1);
  if ( v7 )
  {
    v9 = QISearch(v7, &stru_1806205A8, a2, a3);
    CEnumAny<IEnumUICommand,IUICommand *>::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
