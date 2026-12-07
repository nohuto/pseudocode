/*
 * XREFs of ?CreateCommand@MenuItem@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@4@0AEBUFontIconInfo@234@AEBU?$TypedEventHandler@UMenuItem@UI@WindowsUdk@winrt@@UMenuItemInvokedArgs@234@@Foundation@Windows@4@@Z
 * Callers:
 *     CLauncherTipContextMenu::GetMenuItemsAsyncHelper$_ResumeCoro$1
 * Callees:
 *     ??$call_factory@UMenuItem@UI@WindowsUdk@winrt@@UIMenuItemStatics@234@V_lambda_7c04563311270235dbf91af2d25c417e_@@@impl@winrt@@YA?A_P$$QEAV_lambda_7c04563311270235dbf91af2d25c417e_@@@Z
 */

_QWORD *__fastcall winrt::WindowsUdk::UI::MenuItem::CreateCommand(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  _QWORD *v7[6]; // [rsp+28h] [rbp-30h] BYREF

  v7[0] = a2;
  v7[3] = a5;
  v7[1] = a3;
  v7[2] = a4;
  winrt::impl::call_factory<winrt::WindowsUdk::UI::MenuItem,winrt::WindowsUdk::UI::IMenuItemStatics,_lambda_7c04563311270235dbf91af2d25c417e_>(
    a1,
    v7);
  return a1;
}
