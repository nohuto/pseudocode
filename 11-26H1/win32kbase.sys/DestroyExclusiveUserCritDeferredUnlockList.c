/*
 * XREFs of DestroyExclusiveUserCritDeferredUnlockList
 * Callers:
 *     ??1MaybeEnterLeaveCritSharedOnly@@QEAA@XZ
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     LeaveCrit
 *     NtUserGetHDevName
 *     NtUserGetKeyState
 *     UserSessionSwitchLeaveCritWithNonPaged
 * Callees:
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall DestroyExclusiveUserCritDeferredUnlockList(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 *i; // rsi
  __int64 v6; // rax

  v4 = 0;
  if ( *(_DWORD *)(a1 + 76) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4724);
  }
  *(_DWORD *)(a1 + 76) = 1;
  if ( *(_QWORD *)(a1 + 80) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4727);
  }
  for ( i = *(__int64 **)(a1 + 32); i; ++v4 )
  {
    *(_QWORD *)(a1 + 32) = i[2];
    v6 = *i;
    i[2] = 0LL;
    if ( !*(_DWORD *)(v6 + 8) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4740);
    }
    if ( *(_DWORD *)(*i + 8) > 1u )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 4751);
    }
    HMUnlockObject(*i, a2, a3);
    i = *(__int64 **)(a1 + 32);
  }
  if ( v4 > *(_DWORD *)(a1 + 88) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4767);
  }
  if ( v4 != *(_DWORD *)(a1 + 92) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4768);
  }
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 76) = 0;
}
