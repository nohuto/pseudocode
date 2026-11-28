/*
 * XREFs of ?_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z @ 0x18049C5E4
 * Callers:
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x18049BC58 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x18049D6E8 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z @ 0x18049C328 (-_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSharePointView::_GetRowElement(CSharePointView *this, int a2, struct IHTMLElement **a3)
{
  int ListViewCollection; // ebx
  __int128 v6; // xmm0
  struct IHTMLElementCollectionVtbl *lpVtbl; // rax
  _BYTE v9[20]; // [rsp+30h] [rbp-39h] BYREF
  int v10; // [rsp+44h] [rbp-25h]
  _BYTE v11[22]; // [rsp+52h] [rbp-17h] BYREF
  __int128 v12; // [rsp+70h] [rbp+7h] BYREF
  __int64 v13; // [rsp+80h] [rbp+17h]
  __int64 v14; // [rsp+90h] [rbp+27h] BYREF
  struct IHTMLElementCollection *v15; // [rsp+98h] [rbp+2Fh] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  ListViewCollection = CSharePointView::_GetListViewCollection(this, &v15);
  if ( ListViewCollection >= 0 )
  {
    memset(v9, 0, sizeof(v9));
    v14 = 0LL;
    memset(v11, 0, sizeof(v11));
    v6 = *(_OWORD *)v9;
    *(_DWORD *)&v9[2] = 0;
    *(_WORD *)&v9[6] = 0;
    v10 = 0;
    v13 = 0LL;
    v12 = v6;
    *(_WORD *)v9 = 3;
    lpVtbl = v15->lpVtbl;
    *(_DWORD *)&v9[8] = a2;
    if ( ((int (__fastcall *)(struct IHTMLElementCollection *, _BYTE *, __int128 *, __int64 *))lpVtbl->item)(
           v15,
           v9,
           &v12,
           &v14) >= 0
      && v14 )
    {
      ListViewCollection = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IHTMLElement **))v14)(
                             v14,
                             &GUID_3050f1ff_98b5_11cf_bb82_00aa00bdce0b,
                             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    else
    {
      ListViewCollection = -2147467259;
    }
    ((void (__fastcall *)(struct IHTMLElementCollection *))v15->lpVtbl->Release)(v15);
  }
  return (unsigned int)ListViewCollection;
}
