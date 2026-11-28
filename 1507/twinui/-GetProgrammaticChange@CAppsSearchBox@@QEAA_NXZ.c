/*
 * XREFs of ?GetProgrammaticChange@CAppsSearchBox@@QEAA_NXZ @ 0x18029CEE0
 * Callers:
 *     ?_PostQueryChangedEvent@CAppsSearchBox@@AEAAXXZ @ 0x18029D8CC (-_PostQueryChangedEvent@CAppsSearchBox@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CAppsSearchBox::GetProgrammaticChange(CAppsSearchBox *this)
{
  DirectUI::Value *Value; // rdi
  bool Bool; // bl

  Value = DirectUI::Element::GetValue(
            this,
            (const struct DirectUI::PropertyInfo *(*)(void))CAppsSearchBox::ProgrammaticChangeProp,
            2,
            0LL);
  Bool = DirectUI::Value::GetBool(Value);
  DirectUI::Value::Release(Value);
  return Bool;
}
