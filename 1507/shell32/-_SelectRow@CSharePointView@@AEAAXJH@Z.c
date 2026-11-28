/*
 * XREFs of ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x18042E534
 * Callers:
 *     ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x18042DD44 (-_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_RowClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x18042E290 (-_RowClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z @ 0x18042D4A8 (-_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z.c)
 */

void __fastcall CSharePointView::_SelectRow(CSharePointView *this, int a2, int a3)
{
  OLECHAR *v6; // rbx
  _OWORD v7[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v8; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+50h] [rbp-20h]
  struct IHTMLElement *v10; // [rsp+60h] [rbp-10h] BYREF

  if ( (int)CSharePointView::_GetRowElement(this, a2, &v10) >= 0 )
  {
    if ( a3 )
    {
      strcpy((char *)v7, "\v");
      memset((char *)v7 + 2, 0, 22);
      if ( a2 >= *((_DWORD *)this + 470) )
        WORD4(v7[0]) = 0;
      else
        WORD4(v7[0]) = -1;
      v8 = v7[0];
      v9 = *(_QWORD *)&v7[1];
      ((void (__fastcall *)(struct IHTMLElement *, __int128 *))v10->lpVtbl->scrollIntoView)(v10, &v8);
      ((void (__fastcall *)(struct IHTMLElement *))v10->lpVtbl->click)(v10);
      *((_DWORD *)this + 470) = a2;
    }
    else
    {
      v6 = SysAllocString(&pvParam);
      if ( v6 )
        ((void (__fastcall *)(struct IHTMLElement *, OLECHAR *))v10->lpVtbl->put_className)(v10, v6);
      *((_DWORD *)this + 470) = 0;
      SysFreeString(v6);
    }
    ((void (__fastcall *)(struct IHTMLElement *))v10->lpVtbl->Release)(v10);
  }
}
