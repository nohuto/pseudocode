/*
 * XREFs of UserNotifyUniversalScaleFactorChanged
 * Callers:
 *     DrvDisplayConfigSetScaleFactorOverride
 * Callees:
 *     GreIncrementDisplaySettingsUniqueness
 *     W32GetCurrentWin32kSessionId
 *     xxxResetDisplayDevice
 *     xxxSendNotifyMessage
 */

__int64 UserNotifyUniversalScaleFactorChanged()
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  SID ExplicitScope; // [rsp+50h] [rbp+8h] BYREF

  *(_DWORD *)&ExplicitScope.Revision = W32GetCurrentWin32kSessionId();
  ZwUpdateWnfStateData(&WNF_SPI_LOGICALDPIOVERRIDE, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
  LOBYTE(v0) = 1;
  GreIncrementDisplaySettingsUniqueness(v0);
  xxxSendNotifyMessage(v1, 0x1Au, 159LL);
  ExplicitScope.SubAuthority[0] = 0;
  UserSessionState = W32GetUserSessionState(v3, v2);
  return xxxResetDisplayDevice(*(_QWORD *)(UserSessionState + 20312), ExplicitScope.SubAuthority, 0LL);
}
