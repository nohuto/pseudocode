/*
 * XREFs of ?AdjustHeight@CCommandButton@@QEAAXH@Z @ 0x18010E9B0
 * Callers:
 *     ?_AdjustButtonHeight@CCommandBar@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18010CEE8 (-_AdjustButtonHeight@CCommandBar@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_GetDisplayNameElement@CCommandButton@@IEAAPEAVRichText@DirectUI@@XZ @ 0x18010ED14 (-_GetDisplayNameElement@CCommandButton@@IEAAPEAVRichText@DirectUI@@XZ.c)
 *     ?GetMode@CCommandButton@@IEAA?AW4COMMANDBAR_MODE@@XZ @ 0x18010ED44 (-GetMode@CCommandButton@@IEAA-AW4COMMANDBAR_MODE@@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CCommandButton::AdjustHeight(CCommandButton *this, int a2)
{
  DirectUI::Element *DisplayNameElement; // rsi
  const struct tagSIZE *Extent; // rbx
  const struct tagSIZE *v6; // rax
  struct DirectUI::Value *v7; // [rsp+50h] [rbp+18h] BYREF
  struct DirectUI::Value *v8; // [rsp+58h] [rbp+20h] BYREF

  DisplayNameElement = CCommandButton::_GetDisplayNameElement(this);
  if ( (unsigned int)CCommandButton::GetMode(this) )
  {
    DirectUI::Element::RemoveLocalValue(
      DisplayNameElement,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
  }
  else
  {
    v8 = 0LL;
    v7 = 0LL;
    Extent = DirectUI::Element::GetExtent(DisplayNameElement, &v7);
    v6 = DirectUI::Element::GetExtent(this, &v8);
    DirectUI::Element::SetHeight(DisplayNameElement, a2 + Extent->cy - v6->cy);
    CValuePtr::Release((CValuePtr *)&v7);
    CValuePtr::Release((CValuePtr *)&v8);
  }
}
