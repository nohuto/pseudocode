/*
 * XREFs of ?_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042D030
 * Callers:
 *     ?_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z @ 0x18042D0F4 (-_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z.c)
 *     ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z @ 0x18042D1D4 (-_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z.c)
 *     ?_SyncDocEvents@CSharePointView@@AEAAXH@Z @ 0x18042E7A4 (-_SyncDocEvents@CSharePointView@@AEAAXH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSharePointView::_GetDocument(CSharePointView *this, const struct _GUID *a2, void **a3)
{
  __int64 v4; // rdi
  unsigned int v5; // esi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 234);
  v5 = -2147418113;
  if ( v4 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 144LL))(v4, &v7) >= 0 && v7 )
    {
      v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v7)(
             v7,
             &GUID_332c4425_26cb_11d0_b483_00c04fd90119,
             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v5;
}
