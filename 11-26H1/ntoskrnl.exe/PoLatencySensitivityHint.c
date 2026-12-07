/*
 * XREFs of PoLatencySensitivityHint
 * Callers:
 *     PopPowerInformationInternal
 *     PopPowerRequestCallbackPerfBoostRequired
 * Callees:
 *     ExQueueWorkItem
 *     PpmCheckCustomRun
 *     PpmEventTraceLatencySensitivityHint
 *     PpmInterlockedUpdateTimeNoFence
 *     PpmTryAcquireLock
 */

void __fastcall PoLatencySensitivityHint(int a1)
{
  __int64 *v2; // r9
  __int64 i; // rax
  __int64 v4; // rcx
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // rdx
  char v7; // si
  signed __int32 v8[10]; // [rsp+0h] [rbp-28h] BYREF
  unsigned __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  if ( !PpmPerfMultimediaQosSupported || a1 != 4 )
  {
    v2 = &PpmCurrentProfile[89 * dword_140F11E2C];
    for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
    {
      if ( *((_BYTE *)v2 + i + 177) || *((_DWORD *)v2 + i + 45) )
      {
        PpmEventTraceLatencySensitivityHint(a1);
        v5 = PpmPerfLatencyBoostExpiration;
        v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + PpmCheckPeriod;
        v7 = 0;
        v9 = 0LL;
        while ( v5 < v6 )
        {
          v4 = v5;
          v5 = _InterlockedCompareExchange64(&PpmPerfLatencyBoostExpiration, v6, v5);
          if ( v4 == v5 )
          {
            v7 = 1;
            break;
          }
          _mm_pause();
        }
        if ( a1 == 4 && PpmInterlockedUpdateTimeNoFence(&PpmPerfDeadlineBoostExpiration, v6, &v9) || v7 )
        {
          _InterlockedOr(v8, 0);
          if ( a1 == 4 && v9 <= PpmCheckLastEffectiveExecutionTime || v5 <= PpmCheckLastEffectiveExecutionTime )
          {
            if ( PpmTryAcquireLock(v4) )
            {
              PpmCheckCustomRun(3);
            }
            else if ( !_InterlockedExchange(&PpmPerfLatencyBoostQueued, 1) )
            {
              ExQueueWorkItem(&PpmPerfLatencyBoostWorkItem, CustomPriorityWorkQueue|NormalWorkQueue|0x18);
            }
          }
        }
        return;
      }
    }
  }
}
