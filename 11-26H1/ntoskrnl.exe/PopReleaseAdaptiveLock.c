/*
 * XREFs of PopReleaseAdaptiveLock
 * Callers:
 *     PopActiveLockScreenPowerRequest
 *     PopAdaptiveGetBootIsSystemInitiated
 *     PopAdaptiveGetBootIsUnattended
 *     PopAdaptiveGetBootTargetSystemState
 *     PopAdaptiveGetSessionState
 *     PopAdaptiveGetSystemInitiatedRebootTargetState
 *     PopAdaptivePowerSettingCallback
 *     PopAdaptiveSetSystemInitiatedRebootTargetStateOverride
 *     PopAdaptiveWnfCallback
 *     PopIsLockConsoleTimeoutActive
 *     PopSessionConnectionChange
 *     PopSessionConnectionChangeV2
 *     PopSessionWinlogonNotification
 *     PopSetDisplayStatus
 *     PopUserPresenceHostStateChange
 * Callees:
 *     __security_check_cookie
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PopDispatchStateCallout
 *     PopSendSessionInfo
 */

void PopReleaseAdaptiveLock()
{
  char v0; // bl
  int v1; // edi
  __int64 v2; // rdx
  __int64 v3; // r8
  int v4; // [rsp+20h] [rbp-50h] BYREF
  __int128 v5; // [rsp+28h] [rbp-48h] BYREF
  __int128 v6; // [rsp+38h] [rbp-38h]
  __int64 v7; // [rsp+48h] [rbp-28h]
  GUID v8; // [rsp+50h] [rbp-20h] BYREF
  int v9; // [rsp+60h] [rbp-10h]

  v0 = PopAdaptiveContext[0];
  v1 = dword_140F0CEF8;
  LODWORD(v7) = 0;
  v5 = 0LL;
  v9 = 0;
  v6 = 0LL;
  PopAdpmLockThread = 0LL;
  v8 = 0LL;
  ExReleaseResourceLite(&PopAdpmLock);
  KeLeaveCriticalRegion();
  if ( v0 )
  {
    v9 = 0;
    v8 = GUID_ADAPTIVE_SESSION_STATE_CHANGED;
    PopSendSessionInfo(v1, v2, v3, (__int64)&v8);
    v4 = v1;
    v7 = 7LL;
    v5 = 0LL;
    v6 = 0LL;
    PopDispatchStateCallout((__int64)&v5, &v4);
  }
}
