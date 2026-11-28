/*
 * XREFs of ?OnPropertyChanged@CGridTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180347270
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?OnPropertyChanged@CTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18034C1B0 (-OnPropertyChanged@CTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 */

void __fastcall CGridTileElement::OnPropertyChanged(
        CGridTileElement *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  _BYTE v8[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+48h] [rbp-20h]
  __int64 v12; // [rsp+50h] [rbp-18h]

  CTileElement::OnPropertyChanged(this, a2, a3, a4, a5);
  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyWithinProp)
    || DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseWithinProp) )
  {
    v10 = 0LL;
    v9 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v10 = *(_QWORD *)DirectUI::TouchScrollViewer::UpdateView(v8);
    DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)&v9, 1, 0);
  }
}
