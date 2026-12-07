/*
 * XREFs of ??$call_factory@UMenuItem@UI@WindowsUdk@winrt@@UIMenuItemStatics@234@V_lambda_7c04563311270235dbf91af2d25c417e_@@@impl@winrt@@YA?A_P$$QEAV_lambda_7c04563311270235dbf91af2d25c417e_@@@Z
 * Callers:
 *     ?CreateCommand@MenuItem@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@4@0AEBUFontIconInfo@234@AEBU?$TypedEventHandler@UMenuItem@UI@WindowsUdk@winrt@@UMenuItemInvokedArgs@234@@Foundation@Windows@4@@Z
 * Callees:
 *     ??$call@AEAV_lambda_7c04563311270235dbf91af2d25c417e_@@@?$factory_cache_entry@UMenuItem@UI@WindowsUdk@winrt@@UIMenuItemStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_7c04563311270235dbf91af2d25c417e_@@@Z
 *     ??R_lambda_7c04563311270235dbf91af2d25c417e_@@QEBA@AEBUIMenuItemStatics@UI@WindowsUdk@winrt@@@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::call_factory<winrt::WindowsUdk::UI::MenuItem,winrt::WindowsUdk::UI::IMenuItemStatics,_lambda_7c04563311270235dbf91af2d25c417e_>(
        _QWORD *a1,
        _QWORD **a2)
{
  _InterlockedIncrement64(&qword_18092F9C8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::MenuItem,winrt::WindowsUdk::UI::IMenuItemStatics> )
  {
    _lambda_7c04563311270235dbf91af2d25c417e_::operator()(
      a2,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::MenuItem,winrt::WindowsUdk::UI::IMenuItemStatics>);
    _InterlockedDecrement64(&qword_18092F9C8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18092F9C8);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::MenuItem,winrt::WindowsUdk::UI::IMenuItemStatics>::call<_lambda_7c04563311270235dbf91af2d25c417e_ &>(
      (void (__fastcall ***)(_QWORD, __int64 *, __int64 **))&qword_18092F9C8,
      a1,
      a2);
  }
  return a1;
}
