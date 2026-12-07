/*
 * XREFs of ?InitializePowerWatchdogTimeoutDefaults@@YAXXZ
 * Callers:
 *     ?InitializePowerWatchdogTimeouts@@YAHXZ
 * Callees:
 *     Feature_MonitorPowerOnWatchdogTimeout__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall InitializePowerWatchdogTimeoutDefaults(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 UserSessionState; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  const wchar_t **v5; // rcx
  bool v6; // zf
  const wchar_t *v7; // r8
  _QWORD *v8; // rcx
  __int64 *v9; // rax
  int v10; // edx
  __int64 v11; // [rsp+28h] [rbp-E0h] BYREF
  const wchar_t *v12; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v13[14]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+A8h] [rbp-60h] BYREF
  const wchar_t *v15; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v16[14]; // [rsp+B8h] [rbp-50h] BYREF

  v11 = 16LL;
  v13[5] = L"PowerWatchdogPowerOnGdiTimeoutMsec";
  v13[8] = L"PowerWatchdogDwmSyncFlushTimeoutMsec";
  v13[11] = L"PowerWatchdogDrvSetMonitorTimeoutMsec";
  v12 = L"PowerWatchdogRequestQueueTimeoutMsec";
  v2 = 0LL;
  v13[2] = L"PowerWatchdogPoCalloutTimeoutMsec";
  v15 = L"PowerWatchdogRequestQueueTimeoutMsec";
  v16[2] = L"PowerWatchdogPoCalloutTimeoutMsec";
  v16[5] = L"PowerWatchdogPowerOnGdiTimeoutMsec";
  v16[8] = L"PowerWatchdogDwmSyncFlushTimeoutMsec";
  v16[11] = L"PowerWatchdogDrvSetMonitorTimeoutMsec";
  v13[0] = 30000LL;
  v13[1] = 32LL;
  v13[3] = 10000LL;
  v13[4] = 48LL;
  v13[6] = 30000LL;
  v13[7] = 64LL;
  v13[9] = 30000LL;
  v13[10] = 80LL;
  v13[12] = 10000LL;
  v14 = 16LL;
  v16[0] = 30000LL;
  v16[1] = 32LL;
  v16[3] = 10000LL;
  v16[4] = 48LL;
  v16[6] = 30000LL;
  v16[7] = 64LL;
  v16[9] = 30000LL;
  v16[10] = 80LL;
  v16[12] = 20000LL;
  UserSessionState = W32GetUserSessionState(L"PowerWatchdogDrvSetMonitorTimeoutMsec", a2);
  do
  {
    IsEnabledDeviceUsageNoInline = Feature_MonitorPowerOnWatchdogTimeout__private_IsEnabledDeviceUsageNoInline();
    v5 = &v12;
    v6 = IsEnabledDeviceUsageNoInline == 0;
    if ( IsEnabledDeviceUsageNoInline )
    {
      v5 = &v15;
    }
    v7 = v5[v2];
    v8 = v13;
    if ( IsEnabledDeviceUsageNoInline )
    {
      v8 = v16;
    }
    v9 = &v11;
    v10 = v8[v2];
    if ( !v6 )
    {
      v9 = &v14;
    }
    *(_DWORD *)(UserSessionState + v2 * 8 + 360) = v9[v2];
    *(_QWORD *)(UserSessionState + v2 * 8 + 368) = v7;
    *(_DWORD *)(UserSessionState + v2 * 8 + 376) = v10;
    v2 += 3LL;
  }
  while ( v2 < 15 );
}
