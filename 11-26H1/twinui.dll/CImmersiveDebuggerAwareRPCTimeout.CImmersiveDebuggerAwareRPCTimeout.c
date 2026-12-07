/*
 * XREFs of ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z
 * Callers:
 *     ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z
 *     ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z
 *     ?GetAccountProvidersSize@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAI@Z
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z
 * Callees:
 *     ?Arm@CImmersiveDebuggerAwareRPCTimeout@@QEAAXPEBGK@Z
 */

CImmersiveDebuggerAwareRPCTimeout *__fastcall CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
        _BYTE *Parameter,
        const unsigned __int16 *a2,
        DWORD a3)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  Parameter[4] = 0;
  *(_DWORD *)Parameter = CurrentThreadId;
  *((_DWORD *)Parameter + 2) = -2147467259;
  *((_QWORD *)Parameter + 2) = 0LL;
  CImmersiveDebuggerAwareRPCTimeout::Arm((HANDLE *)Parameter, a2, a3);
  return (CImmersiveDebuggerAwareRPCTimeout *)Parameter;
}
