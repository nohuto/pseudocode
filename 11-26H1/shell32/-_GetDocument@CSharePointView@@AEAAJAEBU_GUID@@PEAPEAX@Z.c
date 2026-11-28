/*
 * XREFs of ?_GetDocument@CSharePointView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18049C1B0
 * Callers:
 *     ?_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z @ 0x18049C260 (-_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z.c)
 *     ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z @ 0x18049C328 (-_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z.c)
 *     ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x18049CE44 (-_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_SyncDocEvents@CSharePointView@@AEAAXH@Z @ 0x18049D970 (-_SyncDocEvents@CSharePointView@@AEAAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
