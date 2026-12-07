/*
 * XREFs of MiTransientCombineAddress
 * Callers:
 *     MiRaisedIrqlFault
 *     MiSystemFault
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

_BOOL8 __fastcall MiTransientCombineAddress(unsigned __int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v3; // rbp
  unsigned __int8 CurrentIrql; // si
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  _QWORD *v8; // rbx

  v3 = a2;
  if ( !dword_140E2EE04 )
  {
    return 0LL;
  }
  if ( a3 )
  {
    CurrentIrql = 17;
    ExAcquireSpinLockSharedAtDpcLevel(&dword_140E2EE00);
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
      _m_prefetchw(&dword_140E2EE00);
      v6 = dword_140E2EE00 & 0x7FFFFFFF;
      while ( 1 )
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange(&dword_140E2EE00, v6 + 1, v6);
        if ( v7 == v6 )
        {
          break;
        }
        if ( v6 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(&dword_140E2EE00, CurrentIrql);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(&dword_140E2EE00, CurrentIrql);
    }
  }
  v8 = (_QWORD *)qword_140E2EE08;
  if ( qword_140E2EE08 )
  {
    do
    {
      if ( a1 > v8[3] )
      {
        v8 = (_QWORD *)v8[1];
      }
      else
      {
        if ( a1 >= v8[3] )
        {
          break;
        }
        v8 = (_QWORD *)*v8;
      }
    }
    while ( v8 );
    if ( v8 && v8[5] != ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
    {
      v8 = 0LL;
    }
  }
  ExReleaseSpinLockSharedFromDpcLevel(&dword_140E2EE00);
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v8 != 0LL;
}
