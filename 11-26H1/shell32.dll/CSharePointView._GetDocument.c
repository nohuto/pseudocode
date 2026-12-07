/*
 * XREFs of ?_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z
 *     ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z
 *     ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z
 *     ?_SyncDocEvents@CSharePointView@@AEAAXH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSharePointView::_GetDocument(CSharePointView *this, const struct _GUID *a2, void **a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 234);
  v5 = -2147418113;
  if ( v4 )
  {
    v7 = 0LL;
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
