/*
 * XREFs of ?DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z @ 0x18057AE7C
 * Callers:
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1803DFE70 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?OptionallyTakeInitialFocus@CBarrierPage@@UEAAJPEAH@Z @ 0x1803EBCB0 (-OptionallyTakeInitialFocus@CBarrierPage@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall DUIFramework_SetFocusByFocusIndicator(struct DirectUI::Element *a1, __int64 a2)
{
  unsigned int v3; // ebp
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Value *Value; // rdi
  unsigned __int16 Atom; // bx
  struct DirectUI::Element *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rax
  _BYTE v12[40]; // [rsp+30h] [rbp-28h] BYREF

  v3 = -2147467259;
  v4 = StrToID(L"FocusIndicator", a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v4);
  if ( Descendent )
  {
    Value = DirectUI::Element::GetValue(Descendent, (const struct DirectUI::PropertyInfo *)&off_18063F7F0, 2, 0LL);
    Atom = DirectUI::Value::GetAtom(Value);
    DirectUI::Value::Release(Value);
    v8 = DirectUI::Element::FindDescendent(a1, Atom);
    v9 = (__int64)v8;
    if ( v8 )
    {
      DirectUI::NavReference::Init((DirectUI::NavReference *)v12, v8, 0LL);
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, int))(*(_QWORD *)v9 + 152LL))(
              v9,
              0LL,
              3LL,
              v12,
              3);
      if ( v10 )
        v9 = v10;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 168LL))(v9);
      return 0;
    }
  }
  return v3;
}
