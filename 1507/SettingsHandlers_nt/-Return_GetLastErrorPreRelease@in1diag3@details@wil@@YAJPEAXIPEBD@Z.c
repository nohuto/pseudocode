/*
 * XREFs of ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CBAE8
 * Callers:
 *     ?_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ @ 0x1800D0674 (-_LoadDisplayDataViaLegacyMode@CDisplayData@@AEAAJXZ.c)
 *     ?GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800DE228 (-GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?get_Description@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800DF230 (-get_Description@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Id@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800DF3C0 (-get_Id@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z @ 0x1801BEC8C (-CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z.c)
 *     ?TranslateNameToStringSid@DataModel@SystemSettings@@YAJPEAGPEAPEAG@Z @ 0x1801CFEE0 (-TranslateNameToStringSid@DataModel@SystemSettings@@YAJPEAGPEAPEAG@Z.c)
 *     ?ValidatePassword@DataModel@SystemSettings@@YAJPEBG0@Z @ 0x1801D027C (-ValidatePassword@DataModel@SystemSettings@@YAJPEBG0@Z.c)
 * Callees:
 *     ?ReportFailure_GetLastErrorHr@details@wil@@YAJPEAXIPEBD110W4FailureType@2@@Z @ 0x1800CB99C (-ReportFailure_GetLastErrorHr@details@wil@@YAJPEAXIPEBD110W4FailureType@2@@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_GetLastErrorPreRelease(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // [rsp+20h] [rbp-28h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHr(this, a2, a3, a4, v5, retaddr);
}
