/*
 * XREFs of ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x180199258
 * Callers:
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1800B5E44 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B6370 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B6B98 (-_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B6D70 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B72F0 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180077DBC (DPA_Destroy.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z @ 0x18019919C (-_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z.c)
 *     ?_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PEAIPEAPEAPEFBU_ITEMID_CHILD@@@Z @ 0x180199360 (-_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV-$CDPARelease@UIChildId.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetUIObjectFromItemArray(
        CDefView *this,
        struct IObjectCollection *a2,
        int a3,
        struct _GUID *a4,
        void **a5)
{
  int ChildIdArrayFromItemArray; // ebx
  unsigned int v10; // [rsp+40h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-40h] BYREF
  HDPA hdpa; // [rsp+50h] [rbp-38h] BYREF

  v10 = 0;
  pv = 0LL;
  hdpa = 0LL;
  ChildIdArrayFromItemArray = CDefView::_GetChildIdArrayFromItemArray(
                                (_DWORD)this,
                                (_DWORD)a2,
                                (unsigned int)&hdpa,
                                (unsigned int)&v10,
                                (__int64)&pv);
  if ( ChildIdArrayFromItemArray >= 0 )
  {
    ChildIdArrayFromItemArray = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, LPVOID, struct _GUID *, _QWORD, void **))(**((_QWORD **)this + 78) + 80LL))(
                                  *((_QWORD *)this + 78),
                                  *((_QWORD *)this + 89),
                                  v10,
                                  pv,
                                  a4,
                                  0LL,
                                  a5);
    if ( ChildIdArrayFromItemArray >= 0 && _(&IID_IDataObject, a4) && a3 )
      CDefView::_SetPoints(this, v10, (const struct _ITEMID_CHILD *const *)pv, (struct IDataObject *)*a5);
    CoTaskMemFree(pv);
  }
  if ( hdpa )
  {
    DPA_DestroyCallback(hdpa, DPA_ReleaseCB<IChildId>, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)ChildIdArrayFromItemArray;
}
