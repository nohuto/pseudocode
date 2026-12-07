/*
 * XREFs of ?OnListenedPropertyChanged@CHardwareButtonFlyout@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ
 */

void __fastcall CHardwareButtonFlyout::OnListenedPropertyChanged(
        HWND *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  if ( DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::TouchSlider::IsPressedProp) )
  {
    if ( (unsigned __int8)DirectUI::Value::GetBool((__int64)a6) )
    {
      CHardwareButtonFlyout::StopDismissTimer(this);
    }
  }
}
