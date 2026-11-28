/*
 * XREFs of ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z @ 0x18033CF30
 * Callers:
 *     ?_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x180340D58 (-_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x18032EF48 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall ConfirmationInterruptElement::_InitializeDoForAllCheckbox(
        ConfirmationInterruptElement *this,
        __int64 a2)
{
  char v3; // di
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rbp
  __int64 v7; // rdx
  int v8; // esi
  __int64 v9; // r9
  bool v10; // bl
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  struct DirectUI::Value *v13; // rbx
  const struct DirectUI::PropertyInfo *v14; // rax
  BOOL v16; // [rsp+30h] [rbp-28h] BYREF
  DirectUI::Value *v17; // [rsp+38h] [rbp-20h] BYREF

  v3 = a2;
  v4 = StrToID(L"eltInterruptDoForAll", a2);
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  v6 = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)Descendent);
  v8 = DirectUI::Element::SetEnabled(v6, 1);
  if ( v8 >= 0 )
  {
    if ( v3 )
    {
      v10 = 0;
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
                  L"ConfirmationCheckBoxDoForAll",
                  v9,
                  &v16) >= 0 )
        v10 = v16;
      v8 = DirectUI::Element::SetSelected(v6, v10);
    }
    v11 = StrToID(L"eltInterruptDoForAllLabel", v7);
    v12 = DirectUI::Element::FindDescendent(v6, v11);
    v17 = 0LL;
    if ( (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v12 + 24LL))(v12, &v17) )
    {
      v13 = v17;
      v14 = DirectUI::Element::AccNameProp();
      DirectUI::Element::SetValue(v6, v14, 1, v13);
    }
    CValuePtr::Release(&v17);
  }
  return (unsigned int)v8;
}
