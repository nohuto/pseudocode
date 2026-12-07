/*
 * XREFs of ?value@?$optional@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@QEGAAAEAW4ShellView@Shell@UI@WindowsUdk@winrt@@XZ
 * Callers:
 *     ?ApplyPendingValues@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?ExecutePendingRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4PendingShowRequestExecutionReason@2@@Z
 *     ?IsC2DDisabledByUserSetting@AIXPolicyHelper@@YA_NXZ
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TextUIController@KeyboardHosting@@QEAAXPEAUTextUIViewInfo@2@_N@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 *     _lambda_32120507bbd4b6552b4b729fd3d534aa_::operator()
 *     _lambda_ae773d2af64a548a6be9092397508c32_::operator()
 * Callees:
 *     ?_Throw_bad_optional_access@std@@YAXXZ
 */

__int64 __fastcall std::optional<enum winrt::WindowsUdk::UI::Shell::ShellView>::value(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 4) )
  {
    std::_Throw_bad_optional_access();
  }
  return a1;
}
