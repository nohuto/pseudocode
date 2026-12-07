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
  __int64 IdleStates; // rdx
  unsigned int v6; // edi
  unsigned int IdleWakeLatencyLimit; // r13d
  unsigned int v8; // r10d
  unsigned int v9; // r11d
  unsigned int i; // r8d
  unsigned int v11; // r9d
  unsigned int v12; // eax
  __int64 result; // rax
  unsigned int v14; // ecx
  unsigned int j; // r14d
  __int64 v16; // rsi
  __int64 v17; // rbp
  struct _KAFFINITY_EX *v18; // r12
  struct _KPRCB *Prcb; // rax
  __int128 v20; // [rsp+20h] [rbp-58h] BYREF
  __int64 v21; // [rsp+30h] [rbp-48h]
  unsigned int v22; // [rsp+80h] [rbp+8h] BYREF
  struct _KAFFINITY_EX *v23; // [rsp+88h] [rbp+10h]
  unsigned int v24; // [rsp+90h] [rbp+18h]

  v23 = a2;
  v20 = 0LL;
  v21 = 0LL;
  v2 = a2;
  v22 = 0;
  CurrentIrql = KeGetCurrentIrql();
  IdleStates = 2LL;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v6 = PpmIdleUnparkedLatencyLimit;
  if ( a1->PowerState.Parked )
  {
    v14 = PpmIdleParkedLatencyLimit;
    if ( a1->PowerState.SoftParked )
    {
      v14 = PpmIdleSoftParkedLatencyLimit;
    }
    if ( v14 > PpmIdleUnparkedLatencyLimit )
    {
      v6 = v14;
    }
  }
  IdleWakeLatencyLimit = a1->PowerState.IdleWakeLatencyLimit;
  if ( IdleWakeLatencyLimit != v6 )
  {
    a1->PowerState.IdleWakeLatencyLimit = v6;
    PpmEventTraceProcessorLatencyLimitChange((__int64)a1, v6);
    if ( a1 != KeGetCurrentPrcb() && a1->CurrentThread == a1->IdleThread )
    {
      IdleStates = (__int64)a1->PowerState.IdleStates;
      if ( IdleStates )
      {
        if ( *(_BYTE *)IdleStates )
        {
          v8 = *(_DWORD *)(IdleStates + 40);
          v9 = 0;
          v24 = 0;
          for ( i = 1; i < v8; ++i )
          {
            v11 = *(_DWORD *)(IdleStates + 352LL * i + 1336);
            if ( v11 != -1 )
            {
              v12 = *(_DWORD *)(IdleStates + 352LL * i + 1336);
              if ( v9 > v11 )
              {
                v12 = v9;
              }
              v24 = v12;
              v9 = v12;
              if ( IdleWakeLatencyLimit > v11 != v6 > v11 )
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
                  *(_QWORD *)&v20 = v17 + v16 + 128;
                  LOWORD(v21) = 0;
                  *((_QWORD *)&v20 + 1) = *(_QWORD *)(v16 + v17 + 136);
                  while ( !(unsigned int)KeEnumerateNextProcessor(&v22, (unsigned __int16 **)&v20) )
                  {
                    Prcb = (struct _KPRCB *)KeGetPrcb(v22);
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
                      || (IdleStates = *(_DWORD *)(v16 + v17 + 72) + v24, IdleWakeLatencyLimit < (unsigned int)IdleStates)
                      || v6 < (unsigned int)IdleStates )
                    {
                      v2 = v23;
                      if ( !(unsigned int)RtlpAndAffinityExNoResult(v18, v23) )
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
    LOBYTE(IdleStates) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), IdleStates);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
