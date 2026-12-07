/*
 * XREFs of MiComputeFlushRange
 * Callers:
 *     MmTrimSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiComputeDataFlushRange
 *     MiDoesControlAreaHaveUserWritableReferences
 */

__int64 __fastcall MiComputeFlushRange(__int64 *a1, unsigned __int64 *a2, __int64 a3, int a4, __int64 a5)
{
  KIRQL v9; // al
  __int64 v10; // rbx
  KIRQL v11; // di
  signed __int32 v12; // eax
  signed __int32 i; // ecx
  signed __int32 v14; // ett
  int v15; // eax
  LONG *v17; // rcx
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  while ( 1 )
  {
    v9 = ExAcquireSpinLockExclusive(&dword_140E2CB80);
    v10 = *a1;
    v11 = v9;
    if ( !*a1 )
    {
      v17 = &dword_140E2CB80;
      if ( v9 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
        return 0LL;
      }
LABEL_14:
      ExReleaseSpinLockExclusive(v17, v11);
      return 0LL;
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v12 = 0;
      for ( i = 0x80000000; ; i |= 0x40000000u )
      {
        while ( 1 )
        {
          v14 = v12;
          v12 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 72), i, v12);
          if ( v14 == v12 )
          {
            v15 = 1;
            goto LABEL_6;
          }
          if ( v12 )
          {
            break;
          }
          i &= ~0x40000000u;
        }
        if ( v12 != 0x40000000 )
        {
          break;
        }
      }
      v15 = 0;
    }
    else
    {
      v15 = ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented((volatile signed __int32 *)(v10 + 72));
    }
LABEL_6:
    if ( v15 )
    {
      break;
    }
    if ( v11 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E2CB80, v11);
    }
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    dword_140E2CB80 = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E2CB80, retaddr);
  }
  if ( (!a4 || MiDoesControlAreaHaveUserWritableReferences(v10))
    && (*(_DWORD *)(v10 + 56) & 3) == 0
    && *(_QWORD *)(v10 + 32) )
  {
    return MiComputeDataFlushRange(v10, v11, a2, a3, 0, a5);
  }
  v17 = (LONG *)(v10 + 72);
  if ( v11 != 17 )
  {
    goto LABEL_14;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v17);
  return 0LL;
}
