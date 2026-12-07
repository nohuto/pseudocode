/*
 * XREFs of PerfLogSpinLockRelease
 * Callers:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpTryConvertSharedSpinLockExclusiveInstrumented
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiReleaseSpinLockInstrumented
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall PerfLogSpinLockRelease(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *EtwSupport; // rbx
  char v7; // si
  unsigned __int8 v8; // di
  __int64 v9; // r8
  struct _KPRCB *CurrentPrcb; // r9
  unsigned int v11; // ecx
  unsigned __int8 NestingLevel; // dl
  unsigned __int8 CurrentIrql; // al
  char v14; // cl
  char v15; // cl
  unsigned __int8 v16; // si
  __int64 v17; // rcx
  __int64 v18; // rax
  __int128 v19; // xmm1
  __int128 v20; // [rsp+30h] [rbp-50h] BYREF
  __int128 v21; // [rsp+40h] [rbp-40h]
  __int128 v22; // [rsp+50h] [rbp-30h]
  __int64 v23; // [rsp+60h] [rbp-20h]
  _QWORD v24[2]; // [rsp+68h] [rbp-18h] BYREF

  v20 = 0LL;
  v23 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  EtwSupport = KeGetCurrentPrcb()->EtwSupport;
  v7 = EtwSupport[272];
  if ( v7 )
  {
    v8 = EtwSupport[272];
    while ( 1 )
    {
      v9 = 32LL * --v8;
      if ( *(_QWORD *)&EtwSupport[v9 + 24] == a1 )
      {
        break;
      }
      if ( !v8 )
      {
        ++*((_DWORD *)EtwSupport + 70);
        return;
      }
    }
    CurrentPrcb = KeGetCurrentPrcb();
    if ( EtwSupport[273] )
    {
      goto LABEL_20;
    }
    if ( !EtwpSpinLockHoldThreshold
      || (int)a3 - *(_DWORD *)&EtwSupport[v9 + 16] <= (unsigned int)EtwpSpinLockHoldThreshold )
    {
      v11 = *(_DWORD *)&EtwSupport[v9 + 36];
      if ( (v11 < EtwpSpinLockSpinThreshold
         || CurrentPrcb->SynchCounters.SpinLockContentionCount % EtwpSpinLockContentionSampleRate)
        && (v11
         || (CurrentPrcb->SynchCounters.SpinLockAcquireCount - CurrentPrcb->SynchCounters.SpinLockContentionCount)
          % EtwpSpinLockAcquireSampleRate) )
      {
        goto LABEL_20;
      }
    }
    NestingLevel = CurrentPrcb->NestingLevel;
    EtwSupport[273] = 1;
    *(_QWORD *)&v20 = a1;
    *((_QWORD *)&v20 + 1) = a2;
    *((_QWORD *)&v21 + 1) = a3;
    DWORD2(v22) = KeGetCurrentThread()[1].CurrentRunTime;
    BYTE1(v23) = v7;
    CurrentIrql = KeGetCurrentIrql();
    LOBYTE(v23) = CurrentIrql;
    *(_QWORD *)&v21 = *(_QWORD *)&EtwSupport[v9 + 16];
    *(_QWORD *)&v22 = *(_QWORD *)&EtwSupport[v9 + 32];
    HIDWORD(v22) = CurrentPrcb->InterruptCount - *(_DWORD *)&EtwSupport[v9 + 40];
    v14 = EtwSupport[v9 + 44];
    BYTE2(v23) = v14;
    if ( NestingLevel == 1 )
    {
      if ( (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
      {
        v15 = v14 | 0x40;
LABEL_18:
        BYTE2(v23) = v15;
        goto LABEL_19;
      }
    }
    else if ( !NestingLevel )
    {
LABEL_19:
      v24[1] = 56LL;
      v24[0] = &v20;
      EtwTraceKernelEvent((__int64)v24, 1u, 0x20010000u, 1321, 0x602u);
      EtwSupport[273] = 0;
LABEL_20:
      v16 = v7 - 1;
      while ( v8 < v16 )
      {
        v17 = 32 * (v8 + 1LL);
        v18 = 32LL * v8++;
        v19 = *(_OWORD *)&EtwSupport[v17 + 32];
        *(_OWORD *)&EtwSupport[v18 + 16] = *(_OWORD *)&EtwSupport[v17 + 16];
        *(_OWORD *)&EtwSupport[v18 + 32] = v19;
      }
      --EtwSupport[272];
      return;
    }
    v15 = v14 | 0x80;
    goto LABEL_18;
  }
}
