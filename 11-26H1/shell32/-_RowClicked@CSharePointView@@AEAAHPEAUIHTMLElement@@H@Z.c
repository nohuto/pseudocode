/*
 * XREFs of ?_RowClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x18049D46C
 * Callers:
 *     ?_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z @ 0x18049CBFC (-_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x18049D6E8 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharePointView::_RowClicked(CSharePointView *this, struct IHTMLElement *a2, int a3)
{
  struct IHTMLElement *v4; // rbx
  unsigned int v6; // r14d
  int v7; // r15d
  int *v8; // rdi
  __int64 v9; // rax
  __int64 *v11; // [rsp+20h] [rbp-40h] BYREF
  struct IHTMLElement *v12; // [rsp+28h] [rbp-38h] BYREF
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR pszStr1; // [rsp+40h] [rbp-20h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-18h] BYREF

  v4 = a2;
  v6 = 0;
  v14 = -1;
  pszStr1 = 0LL;
  ((void (__fastcall *)(struct IHTMLElement *))a2->lpVtbl->AddRef)(a2);
  v12 = 0LL;
  while ( ((int (__fastcall *)(struct IHTMLElement *, LPCWSTR *))v4->lpVtbl->get_tagName)(v4, &pszStr1) >= 0 )
  {
    if ( !pszStr1 )
      goto LABEL_22;
    if ( !StrCmpICW(pszStr1, L"TR")
      || ((int (__fastcall *)(struct IHTMLElement *, struct IHTMLElement **))v4->lpVtbl->get_parentElement)(v4, &v12) < 0
      || !v12 )
    {
      break;
    }
    ((void (__fastcall *)(struct IHTMLElement *))v4->lpVtbl->Release)(v4);
    v4 = v12;
    SysFreeString((BSTR)pszStr1);
    pszStr1 = 0LL;
  }
  if ( !pszStr1 || StrCmpICW(pszStr1, L"TR") )
    goto LABEL_22;
  v7 = 0;
  bstrString = 0LL;
  if ( ((int (__fastcall *)(struct IHTMLElement *, BSTR *))v4->lpVtbl->get_id)(v4, &bstrString) >= 0 && bstrString )
  {
    v6 = 1;
    v13 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IHTMLElement *, GUID *, __int64 *))v4->lpVtbl->QueryInterface)(
           v4,
           &GUID_3050f23c_98b5_11cf_bb82_00aa00bdce0b,
           &v13) >= 0
      && v13 )
    {
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 152LL))(v13, &v14);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v8 = (int *)((char *)this + 1880);
    if ( v14 == *((_DWORD *)this + 470) && !a3 )
      v7 = 1;
  }
  else
  {
    v6 = 0;
    v8 = (int *)((char *)this + 1880);
  }
  SysFreeString(bstrString);
  if ( v6 )
  {
    *v8 = v14;
    goto LABEL_23;
  }
  if ( !v7 )
LABEL_22:
    CSharePointView::_SelectRow(this, *((_DWORD *)this + 470), 0);
LABEL_23:
  v11 = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 **))this + 237))(
         *((_QWORD *)this + 237),
         &GUID_000214f1_0000_0000_c000_000000000046,
         &v11) >= 0 )
  {
    v9 = *v11;
    if ( a3 )
      (*(void (__fastcall **)(__int64 *, CSharePointView *))(v9 + 24))(v11, this);
    else
      (*(void (__fastcall **)(__int64 *, CSharePointView *, __int64))(v9 + 32))(v11, this, 2LL);
    (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
  }
  ((void (__fastcall *)(struct IHTMLElement *))v4->lpVtbl->Release)(v4);
  SysFreeString((BSTR)pszStr1);
  return v6;
}
