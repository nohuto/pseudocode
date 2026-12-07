/*
 * XREFs of ?DUIFramework_SetFocusByFocusIndicator@@YAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?OptionallyTakeInitialFocus@CBarrierPage@@UEAAJPEAH@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DUIFramework_SetFocusByFocusIndicator(struct DirectUI::Element *a1)
{
  unsigned int v2; // ebp
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  __int64 Value; // rdi
  unsigned __int16 Atom; // bx
  __int64 v7; // rbx
  __int64 v8; // rax
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h]

  v2 = -2147467259;
  v3 = StrToID((__int64)L"FocusIndicator");
  Descendent = DirectUI::Element::FindDescendent((__int64)a1, v3);
  if ( Descendent )
  {
    Value = DirectUI::Element::GetValue(Descendent, (__int64)&off_1807239A0, 2LL, 0LL);
    Atom = DirectUI::Value::GetAtom(Value);
    DirectUI::Value::Release(Value);
    v7 = DirectUI::Element::FindDescendent((__int64)a1, Atom);
    if ( v7 )
    {
      v11 = 0LL;
      v10 = 0LL;
      DirectUI::NavReference::Init((__int64)&v10, v7, 0LL);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, int))(*(_QWORD *)v7 + 152LL))(
             v7,
             0LL,
             3LL,
             &v10,
             3);
      if ( v8 )
      {
        v7 = v8;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 168LL))(v7);
      return 0;
    }
  }
  return v2;
}
