/*
 * XREFs of ?_SetDescription@ConfirmationInterruptElement@@AEAAJPEAUIConfirmationInterrupt@@@Z @ 0x1803411B4
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x18033C8C0 (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall ConfirmationInterruptElement::_SetDescription(
        ConfirmationInterruptElement *this,
        struct IConfirmationInterrupt *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  const unsigned __int16 *v6; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  pv = 0LL;
  CoTaskMemFree(0LL);
  v5 = (*(__int64 (__fastcall **)(struct IConfirmationInterrupt *, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
  if ( v5 >= 0 )
  {
    v6 = (const unsigned __int16 *)pv;
    v7 = StrToID(L"eltInterruptDescription", v4);
    Descendent = DirectUI::Element::FindDescendent(this, v7);
    v5 = DirectUI::Element::SetContentString(Descendent, v6);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v5;
}
