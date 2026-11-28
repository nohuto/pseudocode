/*
 * XREFs of ?_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x18042D608
 * Callers:
 *     ?_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z @ 0x18042DA98 (-_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x18042D860 (-_Navigate@CSharePointView@@AEAAJXZ.c)
 */

__int64 __fastcall CSharePointView::_HeaderClicked(LPVOID *this, struct IHTMLElement *a2)
{
  unsigned int v3; // esi
  OLECHAR *v5; // rbx
  VARIANTARG pvarg; // [rsp+20h] [rbp-48h] BYREF

  v3 = 0;
  v5 = SysAllocString(L"SORTINGFIELDS");
  if ( v5 )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    if ( ((int (__fastcall *)(struct IHTMLElement *, OLECHAR *, _QWORD, VARIANTARG *))a2->lpVtbl->getAttribute)(
           a2,
           v5,
           0LL,
           &pvarg) >= 0 )
    {
      if ( pvarg.vt == 8 )
      {
        v3 = 1;
        CoTaskMemFree(this[236]);
        if ( SHStrDupW(pvarg.bstrVal, (LPWSTR *)this + 236) >= 0 )
          CSharePointView::_Navigate((CSharePointView *)this);
      }
      VariantClear(&pvarg);
    }
  }
  SysFreeString(v5);
  return v3;
}
