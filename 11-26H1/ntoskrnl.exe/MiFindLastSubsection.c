/*
 * XREFs of MiFindLastSubsection
 * Callers:
 *     MiCanFileBeTruncatedInternal
 *     MiComputeDataFlushRange
 *     MmExtendSection
 *     MmFlushVirtualMemory
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockShared
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall MiFindLastSubsection(__int64 a1, int a2)
{
  unsigned __int8 CurrentIrql; // si
  __int64 v4; // rax
  __int64 v5; // rbx
  signed __int32 v7; // eax
  signed __int32 v8; // ett

  if ( a2 )
  {
    CurrentIrql = 17;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw((const void *)(a1 + 72));
      v7 = *(_DWORD *)(a1 + 72) & 0x7FFFFFFF;
      while ( 1 )
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 72), v7 + 1, v7);
        if ( v8 == v7 )
        {
          break;
        }
        if ( v7 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire((signed __int32 *)(a1 + 72), CurrentIrql);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented((_DWORD *)(a1 + 72), CurrentIrql);
    }
  }
  v4 = *(_QWORD *)(a1 + 288);
  if ( v4 )
  {
    do
    {
      v5 = v4;
      v4 = *(_QWORD *)(v4 + 8);
    }
    while ( v4 );
  }
  else
  {
    v5 = 0LL;
  }
  if ( CurrentIrql != 17 )
  {
    ExReleaseSpinLockShared((PEX_SPIN_LOCK)(a1 + 72), CurrentIrql);
  }
  return v5 - 56;
}
