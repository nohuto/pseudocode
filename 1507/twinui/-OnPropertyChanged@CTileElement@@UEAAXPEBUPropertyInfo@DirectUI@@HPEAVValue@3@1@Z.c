/*
 * XREFs of ?OnPropertyChanged@CTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18034C1B0
 * Callers:
 *     ?OnPropertyChanged@CGridTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180347270 (-OnPropertyChanged@CGridTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_UpdateMouseVisuals@CTileElement@@IEAAX_N@Z @ 0x18034D230 (-_UpdateMouseVisuals@CTileElement@@IEAAX_N@Z.c)
 *     ?_UpdateTooltips@CTileElement@@IEAAXXZ @ 0x18034D4AC (-_UpdateTooltips@CTileElement@@IEAAXXZ.c)
 */

void __fastcall CTileElement::OnPropertyChanged(
        CTileElement *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rdx
  bool Bool; // al

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyWithinProp) )
  {
    v9 = *(_QWORD *)this;
    LOBYTE(v10) = DirectUI::Value::GetBool(a5);
    (*(void (__fastcall **)(CTileElement *, __int64))(v9 + 400))(this, v10);
    CTileElement::_UpdateTooltips(this);
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::TouchButton::ShowKeyFocusProp) )
  {
    v11 = *(_QWORD *)this;
    LOBYTE(v12) = DirectUI::Element::GetKeyWithin(this);
    (*(void (__fastcall **)(CTileElement *, __int64))(v11 + 400))(this, v12);
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseWithinProp) )
  {
    Bool = DirectUI::Value::GetBool(a5);
    *((_BYTE *)this + 495) = Bool;
    CTileElement::_UpdateMouseVisuals(this, Bool);
  }
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
