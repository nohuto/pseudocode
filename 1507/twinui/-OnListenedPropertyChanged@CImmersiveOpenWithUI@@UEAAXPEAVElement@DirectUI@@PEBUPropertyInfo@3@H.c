/*
 * XREFs of ?OnListenedPropertyChanged@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180273320
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x1802722D8 (-GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA-AW4DEVICE_SCALE_FACTOR@@XZ.c)
 */

void __fastcall CImmersiveOpenWithUI::OnListenedPropertyChanged(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  LONG v7; // edi

  if ( this[5] == a2
    && DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ExtentProp) )
  {
    v7 = (int)(520 * CImmersiveOpenWithUI::GetScaleFactorForMonitorOrDevice((CImmersiveOpenWithUI *)(this - 5))) / 100;
    if ( DirectUI::Value::GetSize(a6)->cy > v7 )
    {
      DirectUI::Element::SetHeight(this[5], v7);
      DirectUI::BaseScrollViewer::SetYScrollable(this[42], 1);
    }
  }
}
