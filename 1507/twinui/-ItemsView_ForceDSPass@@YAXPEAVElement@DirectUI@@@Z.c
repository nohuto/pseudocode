/*
 * XREFs of ?ItemsView_ForceDSPass@@YAXPEAVElement@DirectUI@@@Z @ 0x1805477B4
 * Callers:
 *     ?_UpdateBasketControlSizing@CBasketActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180437BA4 (-_UpdateBasketControlSizing@CBasketActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z.c)
 *     ?_UpdateControlSizing@CSaveActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180437F28 (-_UpdateControlSizing@CSaveActionBar@@AEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z.c)
 *     ?_UpdateUNCControlSizing@CUNCBar@@IEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180438440 (-_UpdateUNCControlSizing@CUNCBar@@IEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall ItemsView_ForceDSPass(struct DirectUI::Element *a1)
{
  DirectUI::Element *Parent; // rdi
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v4; // rbx
  const struct tagSIZE *Size; // rsi
  HDC DC; // rax
  HDC v7; // rbx
  _BYTE v8[24]; // [rsp+30h] [rbp-18h] BYREF
  DirectUI::Value *v9; // [rsp+58h] [rbp+10h] BYREF
  char v10; // [rsp+60h] [rbp+18h] BYREF

  if ( DirectUI::Element::NeedsDSUpdate(a1) )
  {
    Parent = DirectUI::Element::GetParent(a1);
    Value = DirectUI::Element::GetValue(Parent, DirectUI::Element::LastDSConstProp, 1, 0LL);
    v9 = 0LL;
    v4 = Value;
    CValuePtr::Release(&v9);
    v9 = v4;
    if ( v4 && DirectUI::Value::GetType(v4) == 7 )
    {
      Size = DirectUI::Value::GetSize(v4);
      DC = GetDC(0LL);
      v7 = DC;
      if ( DC )
      {
        DirectUI::DCSurface::DCSurface((DirectUI::DCSurface *)v8, DC);
        DirectUI::Element::MarkNeedsDSUpdate(Parent);
        DirectUI::Element::_UpdateDesiredSize(
          Parent,
          (unsigned int)&v10,
          Size->cx,
          (struct DirectUI::Surface *)(unsigned int)Size->cy);
        ReleaseDC(0LL, v7);
        DirectUI::DCSurface::~DCSurface((DirectUI::DCSurface *)v8);
      }
    }
    CValuePtr::Release(&v9);
  }
}
