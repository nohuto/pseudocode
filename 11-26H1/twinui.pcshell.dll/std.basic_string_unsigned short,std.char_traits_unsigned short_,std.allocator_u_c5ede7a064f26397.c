/*
 * XREFs of ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 * Callers:
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG@Z
 *     ??R_lambda_32a16802dc2acd5fc9b6056989a84251_@@QEBA?AV?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@2@@Z
 *     ?evaluate@_tip_RemoteSessionOnStateChangedTipTest@@QEAAXXZ
 *     ?GetInvokeTypeFromContextAndAnimationProperties@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@UShellViewAnimationProperties@3UI@WindowsUdk@6@AEAV?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?GetTargetAppExtensionDetails@CopilotHotkeyManager@@AEAA?AUTargetAppExtensionDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?IsControlCenterDisabledByPolicy@CControlCenterExperienceManager@@AEAA_NXZ
 *     ?IsNotificationCenterDisabledByPolicy@CActionCenterExperienceManager@@AEAA_NXZ
 *     ?ShouldShowEmojiTipsOnHotKey@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAE@Z
 *     ?UpdateTargetAppDetailsCacheIfNecessary@CopilotHotkeyManager@@AEAAXXZ
 *     _anonymous_namespace_::IsCurrentProcessExplorer
 *     _lambda_3f0c3f3b9dac8c91239cd11dbc79c661_::operator()
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 */

bool __fastcall std::wstring::_Equal(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  const wchar_t *v3; // rdx
  const wchar_t *v4; // r10
  size_t v5; // rcx

  v2 = std::_WChar_traits<wchar_t>::length(a2);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) > 7uLL )
  {
    v4 = *(const wchar_t **)v4;
  }
  return std::_Traits_equal<std::char_traits<unsigned short>>(v4, v5, v3, v2);
}
