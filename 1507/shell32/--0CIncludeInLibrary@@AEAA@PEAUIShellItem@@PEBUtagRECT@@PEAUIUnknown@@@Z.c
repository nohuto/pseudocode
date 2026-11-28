/*
 * XREFs of ??0CIncludeInLibrary@@AEAA@PEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@@Z @ 0x1804CB374
 * Callers:
 *     ?s_CreateInstance@CIncludeInLibrary@@SAJPEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CD1F8 (-s_CreateInstance@CIncludeInLibrary@@SAJPEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@AEBU_GUID@@PE.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CIncludeInLibrary *__fastcall CIncludeInLibrary::CIncludeInLibrary(
        CIncludeInLibrary *this,
        struct IShellItem *a2,
        const struct tagRECT *a3,
        struct IUnknown *a4)
{
  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CIncludeInLibrary::`vftable'{for `IListViewPopupCallback'};
  *((_QWORD *)this + 7) = a2;
  *((_QWORD *)this + 1) = &CIncludeInLibrary::`vftable'{for `IUpdatableItemSetCallback'};
  *((_QWORD *)this + 2) = &CIncludeInLibrary::`vftable'{for `IModalWindow'};
  ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
  *(struct tagRECT *)((char *)this + 40) = *a3;
  IUnknown_QueryService(a4, &IID_INameSpaceTreeControl, &GUID_028212a3_b627_47e9_8856_c14265554e4f, (void **)this + 10);
  return this;
}
