/*
 * XREFs of ?PowerDisplayBurst@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     UserPowerInfoCallout
 * Callees:
 *     ?PowerDisplayBurst@Power@InputTraceLogging@@SAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     QueuePowerRequest
 */

void __fastcall PowerDisplayBurst(enum POWER_MONITOR_REQUEST_REASON a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 UserSessionState; // rdi
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+34h] [rbp-14h]
  __int64 v9; // [rsp+38h] [rbp-10h]

  v1 = a1;
  v6 = 0uLL;
  v8 = 0;
  InputTraceLogging::Power::PowerDisplayBurst(a1);
  UserSessionState = W32GetUserSessionState(v3, v2, v4);
  switch ( (_DWORD)v1 )
  {
    case 6:
      *(_QWORD *)(UserSessionState + 2848) = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                                            * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
      break;
    case 5:
    case 0x10:
      *(_QWORD *)(UserSessionState + 2856) = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                                            * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
      break;
    case 0x19:
      *(_QWORD *)(UserSessionState + 2864) = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                                            * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
      break;
    default:
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1464);
      break;
  }
  if ( !*(_DWORD *)(UserSessionState + 2744) )
  {
    v7 = 4;
    v9 = v1;
    QueuePowerRequest(&v6, 0);
  }
}
