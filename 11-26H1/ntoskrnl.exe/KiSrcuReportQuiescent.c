/*
 * XREFs of KiSrcuReportQuiescent
 * Callers:
 *     KeDelayExecutionThread
 *     KeSrcuReadUnlock
 *     KiCheckWaitNext
 *     KiRcuCheckQuiescent
 *     KiSrcuCheckQuiescent
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSrcuCompareGraceSequence
 *     KiSrcuNotifyGracePeriodStarted
 *     KiSrcuQueueGracePeriodReport
 *     KiSrcuRequiresRebalance
 *     KxReleaseSpinLock
 *     KxTryToAcquireSpinLock
 */

__int64 __fastcall KiSrcuReportQuiescent(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  int v4; // ebp
  __int64 v5; // r13
  __int64 *v6; // rdi
  __int64 v7; // r14
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v9; // cl
  __int64 *v10; // r12
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // rcx
  __int64 v16; // rbp
  unsigned __int64 v17; // r12
  __int64 v18; // rax
  __int64 v19; // rdx
  signed __int64 v21; // r8
  __int64 v23; // [rsp+68h] [rbp+10h]
  unsigned __int8 v24; // [rsp+70h] [rbp+18h]

  v23 = a2;
  v2 = *(_QWORD *)(a1 + 24);
  v4 = 1;
  v5 = *(_QWORD *)(a1 + 56);
  v6 = *(__int64 **)(a1 + 40);
  v7 = **(_QWORD **)(a1 + 48);
  CurrentIrql = KeGetCurrentIrql();
  v24 = CurrentIrql;
  if ( CurrentIrql < 2u )
  {
    v9 = KeGetCurrentIrql();
    if ( v9 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(v9, a2);
    }
  }
  v10 = (__int64 *)(a1 + 32);
  while ( v6 )
  {
    if ( !KxTryToAcquireSpinLock((volatile signed __int32 *)v6 + 4) )
    {
      if ( v4 )
      {
        KiSrcuQueueGracePeriodReport(a1, v23);
      }
      else
      {
        KiSrcuRequiresRebalance(v5);
      }
      goto LABEL_35;
    }
    if ( v2 == *v10 )
    {
      goto LABEL_31;
    }
    if ( (v6[5] & v7) != 0 )
    {
      if ( v4 )
      {
        KiSrcuQueueGracePeriodReport(a1, v23);
      }
LABEL_31:
      KxReleaseSpinLock((PKSPIN_LOCK)v6 + 2);
LABEL_35:
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v19) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
        }
        __writecr8(CurrentIrql);
      }
      return 0LL;
    }
    v11 = KiSrcuCompareGraceSequence(v2, v6[3]);
    if ( v11 < 0 )
    {
      goto LABEL_31;
    }
    if ( v12 )
    {
      if ( v11 > 0 )
      {
        v2 = v13;
        v6[6] |= v7 | v12;
      }
    }
    else
    {
      v6[3] = v2;
    }
    *v10 = v2;
    v6[5] |= v7;
    if ( v6[5] != *(_QWORD *)v6[1] )
    {
      goto LABEL_31;
    }
    v6[5] = 0LL;
    v14 = v6[6];
    if ( v14 )
    {
      if ( v4 )
      {
        _BitScanForward64(&v15, **(_QWORD **)(a1 + 48));
        v16 = a1 - (v15 << 6);
        do
        {
          v17 = v14;
          if ( (v14 & 1) != 0 )
          {
            if ( v16 == a1 )
            {
              KiSrcuQueueGracePeriodReport(a1, v23);
            }
            else
            {
              *(_QWORD *)(v16 + 32) = v2;
              KiSrcuNotifyGracePeriodStarted(v5, v16);
            }
          }
          v16 += 64LL;
          v14 >>= 1;
        }
        while ( v17 >= 2 );
        CurrentIrql = v24;
      }
      else
      {
        KiSrcuRequiresRebalance(v5);
      }
      v6[6] = 0LL;
    }
    KxReleaseSpinLock((PKSPIN_LOCK)v6 + 2);
    v18 = v6[1];
    v10 = v6 + 4;
    v6 = (__int64 *)*v6;
    v4 = 0;
    v7 = *(_QWORD *)(v18 + 8);
  }
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(CurrentIrql);
  }
  while ( (int)KiSrcuCompareGraceSequence(v2, *(_QWORD *)(v5 + 48)) > 0 )
  {
    if ( v21 == _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 48), v2, v21) )
    {
      return 1;
    }
  }
  return 0;
}
