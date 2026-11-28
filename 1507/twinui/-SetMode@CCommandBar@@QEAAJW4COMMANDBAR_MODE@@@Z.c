/*
 * XREFs of ?SetMode@CCommandBar@@QEAAJW4COMMANDBAR_MODE@@@Z @ 0x1802E2720
 * Callers:
 *     ?_UpdateWidthAndDisplayMode@CCommandBar@@AEAAX_N@Z @ 0x18010C974 (-_UpdateWidthAndDisplayMode@CCommandBar@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandBar::SetMode(DirectUI::Element *a1, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))CCommandBar::ModeProp, 1, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
