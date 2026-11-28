/*
 * XREFs of ?SetSmallHeaderMode@CGridGroupHeaderEditBox@@QEAAJ_N@Z @ 0x1802F031C
 * Callers:
 *     ?_SwitchToEditBox@CGridGroup@@AEAAXXZ @ 0x1802E99B0 (-_SwitchToEditBox@CGridGroup@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridGroupHeaderEditBox::SetSmallHeaderMode(CGridGroupHeaderEditBox *this, bool a2)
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
         (const struct DirectUI::PropertyInfo *(*)(void))CGridGroupHeaderEditBox::SmallHeaderModeProp,
         1,
         Bool);
  DirectUI::Value::Release(v4);
  return v6;
}
