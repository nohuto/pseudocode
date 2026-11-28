/*
 * XREFs of ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180081B6C
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18012FEB4 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180282A78 (-_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetShellItemArrayFromObjectCollection(
        CDefView *this,
        struct IObjectCollection *a2,
        const struct _GUID *a3,
        void **a4)
{
  struct IObjectCollectionVtbl *lpVtbl; // rax
  unsigned int ItemArrayFromObjectArray; // eax
  unsigned int v10; // esi
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  lpVtbl = a2->lpVtbl;
  v12 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_7465aad4_d469_4305_9c0f_a4403853f4e6,
         &v12) >= 0 )
    ItemArrayFromObjectArray = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v12 + 24LL))(
                                 v12,
                                 *((_QWORD *)this + 66),
                                 a3,
                                 a4);
  else
    ItemArrayFromObjectArray = CreateItemArrayFromObjectArray(*((_QWORD *)this + 66), a2, a3, a4);
  v10 = ItemArrayFromObjectArray;
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return v10;
}
