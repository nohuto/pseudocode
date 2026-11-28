/*
 * XREFs of ?OnListenedPropertyChanged@CFloatingBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804324D0
 * Callers:
 *     ?OnListenedPropertyChanged@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804326B0 (-OnListenedPropertyChanged@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2.c)
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_SyncWindowPosition@CFloatingBar@@IEAAXW4SYNC_WINDOW_POSTION_OPTION@1@PEBUtagRECT@@@Z @ 0x1804377C4 (-_SyncWindowPosition@CFloatingBar@@IEAAXW4SYNC_WINDOW_POSTION_OPTION@1@PEBUtagRECT@@@Z.c)
 */

void __fastcall CFloatingBar::OnListenedPropertyChanged(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  if ( this[6] == a2
    && (DirectUI::PropNotify::IsEqual(
          a3,
          a4,
          (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ExtentProp)
     || DirectUI::PropNotify::IsEqual(
          a3,
          a4,
          (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::LocationProp)
     || DirectUI::PropNotify::IsEqual(
          a3,
          a4,
          (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ClassProp))
    || this[10] == a2
    && (DirectUI::PropNotify::IsEqual(
          a3,
          a4,
          (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ExtentProp)
     || DirectUI::PropNotify::IsEqual(
          a3,
          a4,
          (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::LocationProp)) )
  {
    CFloatingBar::_SyncWindowPosition(this, 0LL, 0LL);
  }
}
