/*
 * XREFs of ?OnListenedPropertyChanged@CSplitButton@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18010EBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800B0E70 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall CSplitButton::OnListenedPropertyChanged(
        CSplitButton *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  __int64 v8; // rdx
  DirectUI::Element *v9; // rdi
  unsigned __int16 v10; // ax
  bool Bool; // bl
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  DirectUI::Button *Descendent; // rax

  if ( *((_DWORD *)this + 2)
    && DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Button::PressedProp) )
  {
    v9 = (CSplitButton *)((char *)this - 216);
    v10 = StrToID(L"ActionButton", v8);
    if ( a2 == DirectUI::Element::FindDescendent((CSplitButton *)((char *)this - 216), v10) )
    {
      Bool = DirectUI::Value::GetBool(a6);
      v13 = StrToID(L"SplitMenuButton", v12);
      Descendent = DirectUI::Element::FindDescendent(v9, v13);
      DirectUI::Button::SetPressed(Descendent, Bool);
    }
  }
}
