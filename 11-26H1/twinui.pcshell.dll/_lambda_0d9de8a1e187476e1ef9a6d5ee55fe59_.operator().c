/*
 * XREFs of ??R_lambda_0d9de8a1e187476e1ef9a6d5ee55fe59_@@QEBA@AEBUIToastNotificationManagerStatics@Notifications@UI@Windows@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_0d9de8a1e187476e1ef9a6d5ee55fe59_@@@?$factory_cache_entry@UToastNotificationManager@Notifications@UI@Windows@winrt@@UIToastNotificationManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_0d9de8a1e187476e1ef9a6d5ee55fe59_@@@Z
 *     ?ShowStartupAppNotification@StartupNotification@@SAXPEBG0_N@Z
 * Callees:
 *     ?GetTemplateContent@?$consume_Windows_UI_Notifications_IToastNotificationManagerStatics@UIToastNotificationManagerStatics@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4ToastTemplateType@Notifications@UI@Windows@3@@Z
 */

_QWORD *__fastcall _lambda_0d9de8a1e187476e1ef9a6d5ee55fe59_::operator()(unsigned int **a1, _QWORD *a2, __int64 **a3)
{
  winrt::impl::consume_Windows_UI_Notifications_IToastNotificationManagerStatics<winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>::GetTemplateContent(
    a3,
    a2,
    *a1);
  return a2;
}
