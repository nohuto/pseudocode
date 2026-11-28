/*
 * XREFs of ?OnPropertyChanged@CGridListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803596A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_UpdateEdgeHighlight@CGridListTileElement@@AEAAX_N@Z @ 0x18035AA00 (-_UpdateEdgeHighlight@CGridListTileElement@@AEAAX_N@Z.c)
 *     ?_UpdateSelectionAndHoverColors@CGridListTileElement@@AEAAXXZ @ 0x18035AE98 (-_UpdateSelectionAndHoverColors@CGridListTileElement@@AEAAXXZ.c)
 *     ?_UpdateTooltip@CGridListTileElement@@AEAAXXZ @ 0x18035B218 (-_UpdateTooltip@CGridListTileElement@@AEAAXXZ.c)
 */

void __fastcall CGridListTileElement::OnPropertyChanged(
        CGridListTileElement *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  bool v9; // al
  struct DirectUI::Element *v10; // rbx
  bool Bool; // bl

  if ( !DirectUI::PropNotify::IsEqual(
          a2,
          a3,
          (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyWithinProp) )
  {
    if ( DirectUI::PropNotify::IsEqual(
           a2,
           a3,
           (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseWithinProp) )
    {
      if ( !qword_18072D578 )
        goto LABEL_12;
      v10 = (struct DirectUI::Element *)*((_QWORD *)this + 69);
      if ( DirectUI::Element::GetParent(qword_18072D578) != v10 || DirectUI::Value::GetBool(a5) )
        goto LABEL_12;
      *((_BYTE *)this + 754) = 0;
    }
    else
    {
      if ( !DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::SelectedProp) )
        goto LABEL_12;
      Bool = DirectUI::Value::GetBool(a4);
      if ( DirectUI::Value::GetBool(a5) == Bool )
        goto LABEL_12;
    }
    CGridListTileElement::_UpdateSelectionAndHoverColors(this);
    goto LABEL_12;
  }
  *((_BYTE *)this + 753) = 0;
  v9 = DirectUI::Value::GetBool(a5);
  CGridListTileElement::_UpdateEdgeHighlight(this, v9);
  if ( !*((_BYTE *)this + 755) )
  {
    *((_BYTE *)this + 755) = 1;
    CGridListTileElement::_UpdateTooltip(this);
  }
LABEL_12:
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
