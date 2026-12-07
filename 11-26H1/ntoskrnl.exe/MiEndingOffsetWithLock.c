/*
 * XREFs of MiEndingOffsetWithLock
 * Callers:
 *     MiPfAllocateMdls
 *     MiPfConvertFileOffsetToProto
 *     MiPfPrepareSequentialReadList
 *     MiReadyFlushMdlToWrite
 *     MiViewMayContainPage
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

unsigned __int64 __fastcall MiEndingOffsetWithLock(_DWORD *a1)
{
  _DWORD *v2; // rsi
  unsigned __int8 CurrentIrql; // di
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rbx

  v2 = (_DWORD *)(*(_QWORD *)a1 + 72LL);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v2);
    v4 = *v2 & 0x7FFFFFFF;
    while ( 1 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        break;
      }
      if ( v4 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire(v2, CurrentIrql);
        break;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v2, CurrentIrql);
  }
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 56LL) & 0x20) != 0 )
  {
    v6 = ((unsigned int)a1[9] + (unsigned __int64)(unsigned int)a1[10]) << 9;
  }
  else
  {
    v6 = ((unsigned int)a1[10] + ((unsigned int)a1[9] | ((unsigned __int64)(a1[8] & 0xFFC0) << 26))) << 12;
  }
  v7 = v6 + ((unsigned __int64)(unsigned int)a1[8] >> 20);
  if ( CurrentIrql == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockShared(v2, CurrentIrql);
  }
  return v7;
}
