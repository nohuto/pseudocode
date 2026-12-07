/*
 * XREFs of ?SetInfoBarMessage@CInfoBar@@QEAAJPEAUIInfoBarMessage@@@Z
 * Callers:
 *     ?Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInfoBar::SetInfoBarMessage(IUnknown **this, IUnknown *a2)
{
  __int64 *v2; // rdi
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rcx
  unsigned __int16 v7; // ax
  __int64 Descendent; // rax
  unsigned __int16 v9; // ax
  __int64 v10; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h] BYREF

  v2 = (__int64 *)(this + 27);
  IUnknown_Set(this + 27, a2);
  v4 = *v2;
  v13 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, char *, int *))(*(_QWORD *)v4 + 24LL))(v4, (char *)this + 200, &v13);
  if ( v5 >= 0 )
  {
    v6 = *v2;
    pv = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v6 + 32LL))(v6, &pv);
    if ( v5 >= 0 )
    {
      v7 = StrToID((__int64)L"Message");
      Descendent = DirectUI::Element::FindDescendent((__int64)this, v7);
      DirectUI::Element::SetContentString(Descendent, (__int64)pv);
      v9 = StrToID((__int64)L"InfoBarRoot");
      v10 = DirectUI::Element::FindDescendent((__int64)this, v9);
      DirectUI::Element::SetAccName(v10, (__int64)pv);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v5;
}
