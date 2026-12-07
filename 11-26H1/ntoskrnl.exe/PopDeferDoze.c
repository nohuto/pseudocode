/*
 * XREFs of PopDeferDoze
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     PopDiagTraceDozeDeferralDecision
 *     PopFindPowerSettingConfiguration
 *     PopIsDozeSupported
 *     PopIsWakeTimerImminent
 *     PopPrintEx
 */

unsigned __int8 __fastcall PopDeferDoze(int a1, int a2, _BYTE *a3)
{
  unsigned __int8 v5; // r14
  int v6; // edi
  int v7; // r15d
  int v8; // esi
  char IsDozeSupported; // al
  int v10; // r9d
  int v11; // r11d
  char v12; // bl
  int v13; // ecx
  int v14; // r12d
  PVOID *PowerSettingConfiguration; // rax
  _DWORD *v16; // rdx
  _DWORD *v17; // rax
  int v18; // ebx
  bool IsWakeTimerImminent; // al
  int v20; // ecx
  int v21; // edi
  PVOID v22; // rbx
  __int64 v25; // [rsp+90h] [rbp+18h] BYREF
  PVOID P; // [rsp+98h] [rbp+20h] BYREF

  P = 0LL;
  v25 = 0LL;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  IsDozeSupported = PopIsDozeSupported(&PopCapabilities);
  v12 = v11;
  v13 = v10 | 0x10;
  if ( IsDozeSupported )
  {
    v13 = v10;
  }
  v14 = v13 | 0x20;
  if ( *((_DWORD *)PopPolicy + 22) != v11 )
  {
    v14 = v13;
  }
  ExAcquireFastMutex(&PopSettingLock);
  PowerSettingConfiguration = PopFindPowerSettingConfiguration(&GUID_LEGACY_RTC_MITIGATION, -1);
  if ( PowerSettingConfiguration )
  {
    v16 = PowerSettingConfiguration[8];
    if ( v16 )
    {
      if ( v16[1] >= 4u )
      {
        v17 = PowerSettingConfiguration[9];
        v7 = v16[3];
        if ( v17 )
        {
          if ( v17[1] >= 4u )
          {
            v8 = v17[3];
            v12 = 1;
          }
        }
      }
    }
  }
  KeReleaseGuardedMutex(&PopSettingLock);
  if ( v12 )
  {
    v6 = v7;
    if ( !*a3 )
    {
      v6 = v8;
    }
  }
  v18 = v14 | 0x40;
  if ( v6 )
  {
    v18 = v14;
  }
  if ( a3[3] && *a3 && v7 == 1 && !v8 )
  {
    v18 |= 0x100u;
  }
  IsWakeTimerImminent = PopIsWakeTimerImminent(
                          *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
                          a1,
                          a2,
                          (unsigned __int64 *)&v25,
                          (unsigned __int64 **)&P);
  v20 = v18 | 0x80;
  if ( IsWakeTimerImminent )
  {
    v20 = v18;
  }
  v21 = v20 & ~PopDozeDeferralChecksToIgnore;
  if ( !v21 )
  {
    v5 = 1;
    PopPrintEx(3u, "Deferring doze to S4\n");
  }
  v22 = P;
  PopDiagTraceDozeDeferralDecision(v5, v21, (__int64)P, *(__int64 *)&SharedUserData.InterruptTime.LowPart, v25, a1, a2);
  if ( v22 )
  {
    ExFreePoolWithTag(v22, 'SWrT');
  }
  return v5;
}
