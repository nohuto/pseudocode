/*
 * XREFs of ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x18049D6E8
 * Callers:
 *     ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x18049CE44 (-_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_RowClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x18049D46C (-_RowClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z.c)
 *     ?s_ViewWndProc@CSharePointView@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18049DAB0 (-s_ViewWndProc@CSharePointView@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SetFocusOnRow@CSharePointView@@AEAAJPEAUIHTMLElement@@@Z @ 0x18049B5F8 (-SetFocusOnRow@CSharePointView@@AEAAJPEAUIHTMLElement@@@Z.c)
 *     ?_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z @ 0x18049C5E4 (-_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSharePointView::_SelectRow(CSharePointView *this, int a2, int a3)
{
  __int16 v6; // ax
  BSTR v7; // rax
  OLECHAR *v8; // rbx
  __int16 v9; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v10[22]; // [rsp+22h] [rbp-3Eh]
  BSTR v11; // [rsp+40h] [rbp-20h]
  struct IHTMLElement *v12; // [rsp+48h] [rbp-18h] BYREF

  v12 = 0LL;
  if ( (int)CSharePointView::_GetRowElement(this, a2, &v12) >= 0 )
  {
    if ( a3 )
    {
      v9 = 11;
      *(_OWORD *)v10 = 0LL;
      if ( a2 >= *((_DWORD *)this + 470) )
        v6 = 0;
      else
        v6 = -1;
      *(_WORD *)&v10[6] = v6;
      *(_QWORD *)&v10[14] = 0LL;
      ((void (__fastcall *)(struct IHTMLElement *, __int16 *))v12->lpVtbl->scrollIntoView)(v12, &v9);
      ((void (__fastcall *)(struct IHTMLElement *))v12->lpVtbl->click)(v12);
      CSharePointView::SetFocusOnRow(this, v12);
      *((_DWORD *)this + 470) = a2;
    }
    else
    {
      v7 = SysAllocString(&pszStart);
      v8 = v7;
      v11 = v7;
      if ( v7 )
        ((void (__fastcall *)(struct IHTMLElement *, BSTR))v12->lpVtbl->put_className)(v12, v7);
      *((_DWORD *)this + 470) = 0;
      SysFreeString(v8);
    }
    ((void (__fastcall *)(struct IHTMLElement *))v12->lpVtbl->Release)(v12);
  }
}
