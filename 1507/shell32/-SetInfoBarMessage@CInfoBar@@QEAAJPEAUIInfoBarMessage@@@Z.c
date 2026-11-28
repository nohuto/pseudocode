/*
 * XREFs of ?SetInfoBarMessage@CInfoBar@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x1803E1A84
 * Callers:
 *     ?Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z @ 0x1803E16A0 (-Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CInfoBar::SetInfoBarMessage(IUnknown **this, IUnknown *a2)
{
  _QWORD *v2; // r14
  int v4; // ebx
  __int64 v5; // rdx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-30h] BYREF

  v2 = this + 26;
  IUnknown_Set(this + 26, a2);
  v4 = (*(__int64 (__fastcall **)(_QWORD, char *, _BYTE *))(*(_QWORD *)*v2 + 24LL))(*v2, (char *)this + 192, v13);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(*(_QWORD *)*v2 + 32LL))(*v2, &pv);
    if ( v4 >= 0 )
    {
      v6 = StrToID(L"Message", v5);
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v6);
      DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
      v9 = StrToID(L"InfoBarRoot", v8);
      v10 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v9);
      DirectUI::Element::SetAccName(v10, (const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v4;
}
