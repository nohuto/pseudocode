/*
 * XREFs of PpmIdleUpdateProcessorLatencyLimit
 * Callers:
 *     PpmIdleUpdateSystemLatencyLimit
 *     PpmParkReportParkedCore
 *     PpmParkReportSoftParkChange
 *     PpmParkReportUnparkedCore
 * Callees:
 *     ?RtlpAndAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 *     KeAddProcessorAffinityEx
 *     KeCheckProcessorAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PpmEventTraceProcessorLatencyLimitChange
 */

__int64 __fastcall PpmIdleUpdateProcessorLatencyLimit(struct _KPRCB *a1, struct _KAFFINITY_EX *a2)
{
  struct _KAFFINITY_EX *v2; // rbp
  unsigned __int8 CurrentIrql; // r15
  unsigned int v5; // edi
  unsigned int IdleWakeLatencyLimit; // r13d
  _PPM_IDLE_STATES *IdleStates; // rdx
  unsigned int ProcessorIdleCount; // r10d
  unsigned int v9; // r11d
  unsigned int i; // r8d
  unsigned int Latency; // r9d
  unsigned int v12; // eax
  __int64 result; // rax
  unsigned int v14; // ecx
  unsigned int j; // r14d
  __int64 v16; // rsi
  __int64 v17; // rbp
  struct _KAFFINITY_EX *v18; // r12
  struct _KPRCB *Prcb; // rax
  unsigned int v20; // edx
  __int128 v21; // [rsp+20h] [rbp-58h] BYREF
  __int64 v22; // [rsp+30h] [rbp-48h]
  unsigned int v23; // [rsp+80h] [rbp+8h] BYREF
  struct _KAFFINITY_EX *v24; // [rsp+88h] [rbp+10h]
  unsigned int v25; // [rsp+90h] [rbp+18h]

  v24 = a2;
  v21 = 0LL;
  v22 = 0LL;
  v2 = a2;
  v23 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v5 = PpmIdleUnparkedLatencyLimit;
  if ( a1->PowerState.Parked )
  {
    v14 = PpmIdleParkedLatencyLimit;
    if ( a1->PowerState.SoftParked )
    {
      v14 = PpmIdleSoftParkedLatencyLimit;
    }
    if ( v14 > PpmIdleUnparkedLatencyLimit )
    {
      v5 = v14;
    }
  }
  IdleWakeLatencyLimit = a1->PowerState.IdleWakeLatencyLimit;
  if ( IdleWakeLatencyLimit != v5 )
  {
    a1->PowerState.IdleWakeLatencyLimit = v5;
    PpmEventTraceProcessorLatencyLimitChange((__int64)a1, v5);
    if ( a1 != KeGetCurrentPrcb() && a1->CurrentThread == a1->IdleThread )
    {
      IdleStates = a1->PowerState.IdleStates;
      if ( IdleStates )
      {
        if ( IdleStates->EnforceStateConstraints )
        {
          ProcessorIdleCount = IdleStates->ProcessorIdleCount;
          v9 = 0;
          v25 = 0;
          for ( i = 1; i < ProcessorIdleCount; ++i )
          {
            Latency = IdleStates->State[i].Latency;
            if ( Latency != -1 )
            {
              v12 = IdleStates->State[i].Latency;
              if ( v9 > Latency )
              {
                v12 = v9;
              }
              v25 = v12;
              v9 = v12;
              if ( IdleWakeLatencyLimit > Latency != v5 > Latency )
              {
LABEL_31:
                KeAddProcessorAffinityEx(&v2->Count, a1->Number);
                goto LABEL_19;
              }
            }
          }
          if ( PpmPlatformStates )
          {
            for ( j = 0; ; ++j )
            {
              v16 = PpmPlatformStates;
              if ( j >= *(_DWORD *)PpmPlatformStates )
              {
                break;
              }
              v17 = 448LL * j;
              if ( !*(_BYTE *)(PpmPlatformStates + v17 + 121) )
              {
                v18 = (struct _KAFFINITY_EX *)(v17 + PpmPlatformStates + 128);
                if ( (unsigned int)KeCheckProcessorAffinityEx(&v18->Count, a1->Number) )
                {
                  *(_QWORD *)&v21 = v17 + v16 + 128;
                  LOWORD(v22) = 0;
                  *((_QWORD *)&v21 + 1) = *(_QWORD *)(v16 + v17 + 136);
                  while ( !(unsigned int)KeEnumerateNextProcessor(&v23, (unsigned __int16 **)&v21) )
                  {
                    Prcb = (struct _KPRCB *)KeGetPrcb(v23);
                    if ( Prcb == KeGetCurrentPrcb() || Prcb->CurrentThread != Prcb->IdleThread )
                    {
                      goto LABEL_30;
                    }
                  }
                  if ( !(unsigned int)KeCheckProcessorAffinityEx(
                                        (unsigned __int16 *)(v17 + v16 + 128),
                                        KeGetPcr()->Prcb.Number) )
                  {
                    if ( *(_BYTE *)(v16 + v17 + 123)
                      || (v20 = *(_DWORD *)(v16 + v17 + 72) + v25, IdleWakeLatencyLimit < v20)
                      || v5 < v20 )
                    {
                      v2 = v24;
                      if ( !(unsigned int)RtlpAndAffinityExNoResult(v18, v24) )
                      {
                        goto LABEL_31;
                      }
                    }
                  }
                }
              }
LABEL_30:
              ;
            }
          }
        }
      }
    }
  }
LABEL_19:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
