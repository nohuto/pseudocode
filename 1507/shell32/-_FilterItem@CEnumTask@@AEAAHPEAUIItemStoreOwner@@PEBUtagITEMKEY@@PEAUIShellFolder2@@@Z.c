/*
 * XREFs of ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18046CF54
 * Callers:
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x18046CB84 (-_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV-.c)
 *     ?_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z @ 0x18046CCB4 (-_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18046D7C4 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FilterItem@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIQueryContinue@@HK@Z @ 0x18046CDEC (-_FilterItem@@YA-AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStat.c)
 */

__int64 __fastcall CEnumTask::_FilterItem(
        struct IViewStateInfo **this,
        struct IItemStoreOwner *a2,
        const struct tagITEMKEY *a3,
        IShellFolder *a4)
{
  struct IQueryContinue *v4; // r10
  int v7; // eax
  char v8; // di

  v4 = 0LL;
  if ( this )
    v4 = (struct IQueryContinue *)(this + 2);
  v7 = _FilterItem(a2, a3, a4, this[20], this[12], v4, 1, *((_DWORD *)this + 42));
  v8 = v7;
  (*(void (__fastcall **)(struct IItemStoreOwner *, const struct tagITEMKEY *, _QWORD, __int64, int))(*(_QWORD *)a2 + 152LL))(
    a2,
    a3,
    0LL,
    1879048194LL,
    v7);
  return v8 & 2;
}
