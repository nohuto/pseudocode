/*
 * XREFs of UserNotifyDisplayChange
 * Callers:
 *     DrvEnableMDEV
 *     DxgkEngNotifyDisplayChange
 * Callees:
 *     DwmAsyncNotifyDisplayModeChange
 *     IsDwmAsyncNotifyDisplayModeChangeSupported
 *     ReferenceDwmApiPort
 */

NTSTATUS __fastcall UserNotifyDisplayChange(__int64 a1)
{
  __int64 v1; // rax
  SID ExplicitScope; // [rsp+50h] [rbp+8h] BYREF

  if ( (int)IsDwmAsyncNotifyDisplayModeChangeSupported(a1) >= 0 )
  {
    v1 = ReferenceDwmApiPort();
    DwmAsyncNotifyDisplayModeChange(v1);
  }
  *(_DWORD *)&ExplicitScope.Revision = PsGetCurrentProcessSessionId();
  return ZwUpdateWnfStateData(&WNF_DX_DISPLAY_CONFIG_CHANGE_NOTIFICATION, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
}
