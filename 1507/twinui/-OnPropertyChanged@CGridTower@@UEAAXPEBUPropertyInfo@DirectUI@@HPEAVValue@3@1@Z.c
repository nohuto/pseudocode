/*
 * XREFs of ?OnPropertyChanged@CGridTower@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802EB210
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_UpdateClipping@CGridTower@@AEAAX_N@Z @ 0x1802EBF44 (-_UpdateClipping@CGridTower@@AEAAX_N@Z.c)
 *     ?_UpdateCustomHitTesting@CGridTower@@AEAAXXZ @ 0x1802EC078 (-_UpdateCustomHitTesting@CGridTower@@AEAAXXZ.c)
 */

void __fastcall CGridTower::OnPropertyChanged(
        CGridTower *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::WidthProp)
    || DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::HeightProp) )
  {
    CGridTower::_UpdateClipping(this, 0);
    CGridTower::_UpdateCustomHitTesting(this);
  }
  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
}
