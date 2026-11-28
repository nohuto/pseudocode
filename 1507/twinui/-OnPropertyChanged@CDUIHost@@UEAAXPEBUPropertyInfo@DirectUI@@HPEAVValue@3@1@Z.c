/*
 * XREFs of ?OnPropertyChanged@CDUIHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180505BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180505CD0 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 */

void __fastcall CDUIHost::OnPropertyChanged(
        CDUIHost *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  CHardwareButtonFlyout *v9; // rcx

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseWithinProp) )
  {
    v9 = (CHardwareButtonFlyout *)*((_QWORD *)this + 52);
    if ( v9 )
    {
      if ( *(_BYTE *)(*((_QWORD *)v9 + 4) + 76LL) )
        CHardwareButtonFlyout::RefreshFlyoutWindow(v9, 0xFFFFFFFF);
    }
  }
  DirectUI::TouchHWNDElement::OnPropertyChanged(this, a2, a3, a4, a5);
}
