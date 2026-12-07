/*
 * XREFs of PowerResumeSuspendEvent
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserEnterUserCritSec
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall PowerResumeSuspendEvent(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  char v4; // di
  char v5; // si
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned __int32 v13; // ebx
  __int64 v14; // r8
  _BYTE v15[4]; // [rsp+30h] [rbp-38h] BYREF
  int v16; // [rsp+34h] [rbp-34h]
  __int64 InputBuffer; // [rsp+38h] [rbp-30h] BYREF
  int v18; // [rsp+40h] [rbp-28h]
  int v19; // [rsp+44h] [rbp-24h]
  int CurrentWin32kSessionId; // [rsp+48h] [rbp-20h]

  v3 = a3;
  v4 = a2;
  v5 = a1;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 69972) && v4 )
  {
    return *(_BYTE *)(W32GetUserSessionState(v7, v6, v8) + 520) != 0 ? 0x103 : 0;
  }
  InputBuffer = 90LL;
  v18 = 0;
  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  if ( v5 )
  {
    v19 = 0;
  }
  else
  {
    v19 = (v3 != 0) + 1;
  }
  LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v15, v10, v11);
  v13 = ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x14u, 0LL, 0);
  if ( v13 )
  {
    if ( v13 != 259 )
    {
      v16 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2285);
    }
  }
  UserEnterUserCritSec((__int64)v15, v12, v14);
  return v13;
}
