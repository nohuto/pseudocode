/*
 * XREFs of ?_Change_array@?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEAAXQEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@_K1@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEAAPEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@QEAU23456@AEBU23456@@Z
 *     ??$_Reallocate@$0A@@?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEAAXAEA_K@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@YAXPEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@QEAU12345@AEAV?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@0@@Z
 */

winrt::Windows::UI::Composition::ICompositionEffectFactory *__fastcall std::vector<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>::_Change_array(
        winrt::Windows::UI::Composition::ICompositionEffectFactory **a1,
        winrt::Windows::UI::Composition::ICompositionEffectFactory *a2,
        __int64 a3,
        __int64 a4)
{
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v6; // rcx
  winrt::Windows::UI::Composition::ICompositionEffectFactory *result; // rax

  v6 = *a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>>(v6, a1[1]);
    std::_Deallocate<16>(*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  *a1 = a2;
  a1[1] = (winrt::Windows::UI::Composition::ICompositionEffectFactory *)((char *)a2 + 8 * a3);
  result = (winrt::Windows::UI::Composition::ICompositionEffectFactory *)((char *)a2 + 8 * a4);
  a1[2] = result;
  return result;
}
