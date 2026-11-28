/*
 * XREFs of ?OnPropertyChanged@CSummaryGridTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802DD970
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?SetContrastMode@CSummaryGridTileElement@@QEAAJW4MODE@LauncherContrastMode@@@Z @ 0x1802DDB04 (-SetContrastMode@CSummaryGridTileElement@@QEAAJW4MODE@LauncherContrastMode@@@Z.c)
 *     ?UpdateEdgeHighlight@CSummaryGridTileElement@@QEAAX_N@Z @ 0x1802DDB64 (-UpdateEdgeHighlight@CSummaryGridTileElement@@QEAAX_N@Z.c)
 *     ?GetMode@LauncherContrastMode@@YA?AW4MODE@1@XZ @ 0x18057AE40 (-GetMode@LauncherContrastMode@@YA-AW4MODE@1@XZ.c)
 */

void __fastcall CSummaryGridTileElement::OnPropertyChanged(
        DirectUI::Element **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  bool Bool; // al
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  bool v12; // al
  LauncherContrastMode *v13; // rcx
  enum MODE Mode; // eax

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyWithinProp) )
  {
    Bool = DirectUI::Value::GetBool(a5);
    CSummaryGridTileElement::UpdateEdgeHighlight((CSummaryGridTileElement *)this, Bool);
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseWithinProp) )
  {
    if ( this[56]
      || (v10 = StrToID(L"MouseHoverVisual"),
          Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v10),
          (this[56] = Descendent) != 0LL) )
    {
      v12 = DirectUI::Value::GetBool(a5);
      DirectUI::Element::SetVisible(this[56], v12);
    }
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ContentProp) )
  {
    Mode = LauncherContrastMode::GetMode(v13);
    CSummaryGridTileElement::SetContrastMode((CSummaryGridTileElement *)this, Mode);
  }
  DirectUI::TouchButton::OnPropertyChanged((DirectUI::TouchButton *)this, a2, a3, a4, a5);
}
