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
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rcx
  __int64 v17; // rbp
  unsigned __int64 v18; // r12
  __int64 v19; // rax
  __int64 v20; // rdx
  signed __int64 v22; // r8
  __int64 v24; // [rsp+68h] [rbp+10h]
  unsigned __int8 v25; // [rsp+70h] [rbp+18h]

  v24 = a2;
  v2 = *(_QWORD *)(a1 + 24);
  v4 = 1;
  v5 = *(_QWORD *)(a1 + 56);
  v6 = *(__int64 **)(a1 + 40);
  v7 = **(_QWORD **)(a1 + 48);
  CurrentIrql = KeGetCurrentIrql();
  v25 = CurrentIrql;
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
        KiSrcuQueueGracePeriodReport(a1, v24);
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
    v11 = v6[5];
    if ( (v11 & v7) != 0 )
    {
      if ( v4 )
      {
        KiSrcuQueueGracePeriodReport(a1, v24);
      }
LABEL_31:
      KxReleaseSpinLock((PKSPIN_LOCK)v6 + 2);
LABEL_35:
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v20) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v20);
        }
        __writecr8(CurrentIrql);
      }
      return 0LL;
    }
    v12 = KiSrcuCompareGraceSequence(v2, v6[3], v11);
    if ( v12 < 0 )
    {
      goto LABEL_31;
    }
    if ( v13 )
    {
      if ( v12 > 0 )
      {
        v2 = v14;
        v6[6] |= v7 | v13;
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
    v15 = v6[6];
    if ( v15 )
    {
      if ( v4 )
      {
        _BitScanForward64(&v16, **(_QWORD **)(a1 + 48));
        v17 = a1 - (v16 << 6);
        do
        {
          v18 = v15;
          if ( (v15 & 1) != 0 )
          {
            if ( v17 == a1 )
            {
              KiSrcuQueueGracePeriodReport(a1, v24);
            }
            else
            {
              *(_QWORD *)(v17 + 32) = v2;
              KiSrcuNotifyGracePeriodStarted(v5, v17);
            }
          }
          v17 += 64LL;
          v15 >>= 1;
        }
        while ( v18 >= 2 );
        CurrentIrql = v25;
      }
      else
      {
        KiSrcuRequiresRebalance(v5);
      }
      v6[6] = 0LL;
    }
    KxReleaseSpinLock((PKSPIN_LOCK)v6 + 2);
    v19 = v6[1];
    v10 = v6 + 4;
    v6 = (__int64 *)*v6;
    v4 = 0;
    v7 = *(_QWORD *)(v19 + 8);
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
  while ( (int)KiSrcuCompareGraceSequence(v2, *(_QWORD *)(v5 + 48), *(_QWORD *)(v5 + 48)) > 0 )
  {
    if ( v22 == _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 48), v2, v22) )
    {
      return 1;
    }
  }
  return 0;
}
