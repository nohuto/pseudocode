/*
 * XREFs of ??1?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CDesktopBrowser::SetDesktopXamlIslandWorkAreas_::_1_::dtor$1
 *     _GetDisplayMonitorInfoForMonitors_::_1_::dtor$2
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@YAXPEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@QEAU12345@AEAV?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@0@@Z
 */

void __fastcall std::vector<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>::~vector<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>(
        winrt::Windows::UI::Composition::ICompositionEffectFactory **a1)
{
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>>(v2, a1[1]);
    std::_Deallocate<16>(*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFF8uLL));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
