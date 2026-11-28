/*
 * XREFs of sub_18044B22C @ 0x18044B22C
 * Callers:
 *     ?OnPropertyChanged@CheckboxElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18044BBA0 (-OnPropertyChanged@CheckboxElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanging@CheckboxElement@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18044BD50 (-OnPropertyChanging@CheckboxElement@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18044B22C(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        DirectUI::Value *a3,
        DirectUI::Element *a4)
{
  struct DirectUI::Value *Value; // rbx

  if ( a1 )
  {
    Value = a3;
    if ( a3 )
      DirectUI::Value::AddRef(a3);
    else
      Value = DirectUI::Element::GetValue(a4, a2, 2, 0LL);
    DirectUI::Element::SetValue(a1, a2, 1, Value);
    DirectUI::Value::Release(Value);
  }
}
