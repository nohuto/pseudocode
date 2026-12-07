/*
 * XREFs of MmIsFileObjectAPagingFile
 * Callers:
 *     FsRtlIsSystemPagingFile
 *     IoAsynchronousPageWrite
 *     IoPageReadEx
 *     IoSynchronousPageWriteEx
 *     MiIssueSynchronousFlush
 *     MiSynchronousPageWrite
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

_BOOL8 __fastcall MmIsFileObjectAPagingFile(unsigned __int64 a1)
{
  unsigned __int8 CurrentIrql; // di
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  _QWORD *v5; // rcx
  BOOL v6; // ebx

  if ( KeGetCurrentIrql() == 2 )
  {
    CurrentIrql = 17;
    ExAcquireSpinLockSharedAtDpcLevel(&dword_140E36308);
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
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(&dword_140E36308);
      v3 = dword_140E36308 & 0x7FFFFFFF;
      while ( 1 )
      {
        v4 = v3;
        v3 = _InterlockedCompareExchange(&dword_140E36308, v3 + 1, v3);
        if ( v4 == v3 )
        {
          break;
        }
        if ( v3 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(&dword_140E36308, CurrentIrql);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(&dword_140E36308, CurrentIrql);
    }
  }
  v5 = (_QWORD *)qword_140E36300;
  if ( qword_140E36300 )
  {
    do
    {
      if ( a1 < *(v5 - 26) )
      {
        v5 = (_QWORD *)*v5;
      }
      else
      {
        if ( a1 <= *(v5 - 26) )
        {
          break;
        }
        v5 = (_QWORD *)v5[1];
      }
    }
    while ( v5 );
  }
  v6 = v5 != 0LL;
  ExReleaseSpinLockSharedFromDpcLevel(&dword_140E36308);
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v6;
}
