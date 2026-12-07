/*
 * XREFs of PopSessionWinlogonNotification
 * Callers:
 *     NtPowerInformation
 *     PopPowerInformationInternal
 * Callees:
 *     PopAcquireAdaptiveLock
 *     PopDiagTraceSessionStates
 *     PopPrintEx
 *     PopReleaseAdaptiveLock
 *     PopSetPowerSettingValueAcDc
 */

__int64 __fastcall PopSessionWinlogonNotification(unsigned int a1, __int64 a2)
{
  char v2; // si
  char v3; // di
  const EVENT_DESCRIPTOR *v5; // rcx
  const char *v6; // rax
  const char *v7; // r8
  __int64 result; // rax
  BOOL v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_BYTE *)(a2 + 5);
  v3 = *(_BYTE *)(a2 + 4);
  v5 = (const EVENT_DESCRIPTOR *)POP_ETW_ADPM_SESSION_LOCKED;
  if ( !v2 )
  {
    v5 = &POP_ETW_ADPM_SESSION_UNLOCKED;
  }
  PopDiagTraceSessionStates(v5, a1, *(unsigned __int8 *)(a2 + 4));
  v6 = "Locked";
  if ( !v2 )
  {
    v6 = "Unlocked";
  }
  v7 = "Console";
  if ( !v3 )
  {
    v7 = "Remote";
  }
  result = PopPrintEx(3u, "PopAdaptive:>>>>> %s session %u is %s\n", v7, a1, v6);
  if ( v3 )
  {
    PopAcquireAdaptiveLock(0);
    byte_140F0CEE1 = v2 != 0;
    PopReleaseAdaptiveLock();
    v9 = v2 != 0;
    return PopSetPowerSettingValueAcDc(&GUID_CONSOLE_LOCKED, 4u, &v9);
  }
  return result;
}
