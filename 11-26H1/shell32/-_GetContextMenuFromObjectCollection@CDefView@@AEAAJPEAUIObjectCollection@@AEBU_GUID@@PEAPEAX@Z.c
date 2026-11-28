/*
 * XREFs of ?_GetContextMenuFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B6B98
 * Callers:
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1800B5E44 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B6370 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B6D70 (-Items@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B72F0 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B6CA8 (-_GetShellItemArrayFromObjectCollection@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x180199258 (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDefView::_GetContextMenuFromObjectCollection(
        CDefView *this,
        struct IObjectCollection *a2,
        const struct _GUID *a3,
        void **a4)
{
  int UIObjectFromItemArray; // ebx
  void *v10; // [rsp+40h] [rbp-48h] BYREF
  __int64 v11; // [rsp+48h] [rbp-40h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 78))(
         *((_QWORD *)this + 78),
         &GUID_47d9e2b2_cbb3_4fe3_a925_f49978685982,
         &v11) < 0 )
  {
    UIObjectFromItemArray = CDefView::_GetUIObjectFromItemArray(this, a2, 0, a3, a4);
  }
  else
  {
    v10 = 0LL;
    UIObjectFromItemArray = CDefView::_GetShellItemArrayFromObjectCollection(
                              this,
                              a2,
                              &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                              &v10);
    if ( UIObjectFromItemArray >= 0 )
      UIObjectFromItemArray = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v11 + 24LL))(
                                v11,
                                *((_QWORD *)this + 89),
                                v10,
                                0LL,
                                a3,
                                a4);
    if ( v10 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)UIObjectFromItemArray;
}
