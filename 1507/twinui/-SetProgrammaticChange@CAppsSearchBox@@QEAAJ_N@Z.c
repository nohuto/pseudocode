/*
 * XREFs of ?SetProgrammaticChange@CAppsSearchBox@@QEAAJ_N@Z @ 0x18029D530
 * Callers:
 *     ?OnEvent@CAppsSearchBox@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18029D070 (-OnEvent@CAppsSearchBox@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?SetContentString@CAppsSearchBox@@QEAAJPEBG_N@Z @ 0x18029D47C (-SetContentString@CAppsSearchBox@@QEAAJPEBG_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppsSearchBox::SetProgrammaticChange(CAppsSearchBox *this, bool a2)
{
  struct DirectUI::Value *Bool; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Bool = DirectUI::Value::CreateBool(a2);
  v4 = Bool;
  if ( !Bool )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(
         this,
         (const struct DirectUI::PropertyInfo *(*)(void))CAppsSearchBox::ProgrammaticChangeProp,
         1,
         Bool);
  DirectUI::Value::Release(v4);
  return v6;
}
