/*
 * XREFs of MiPrepareToFlushSubsection
 * Callers:
 *     MiDeleteCachedSubsection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlReleaseFileForCcFlush
 *     MiDecrementModifiedWriteCount
 *     MiDeleteControlArea
 *     MiReleaseControlAreaWaiters
 *     MiTranslateSubsectionState
 *     ObFastReferenceObjectLocked
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall MiPrepareToFlushSubsection(__int64 *a1, KIRQL a2, __int64 a3, struct _FILE_OBJECT **a4)
{
  __int64 v4; // rdi
  struct _FILE_OBJECT *v9; // rsi
  __int64 *v10; // rbp
  LONG *v11; // rcx
  int v12; // ebp
  KIRQL v13; // al
  LONG *v14; // rcx
  unsigned int v15; // ebx
  __int64 result; // rax
  KIRQL v17; // r9
  LONG *v18; // rcx

  v4 = *a1;
  *(_QWORD *)(a3 + 72) = *a1;
  *a4 = 0LL;
  _InterlockedIncrement64((volatile signed __int64 *)(v4 + 112));
  v9 = (struct _FILE_OBJECT *)ObFastReferenceObjectLocked((_QWORD *)(v4 + 64), 0x63536D4Du);
  v10 = MiDecrementModifiedWriteCount(v4, 1);
  v11 = (LONG *)(v4 + 72);
  if ( a2 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v11);
  }
  else
  {
    ExReleaseSpinLockExclusive(v11, a2);
  }
  if ( v10 )
  {
    MiReleaseControlAreaWaiters(v10);
  }
  v12 = FsRtlAcquireFileForCcFlushEx(v9);
  v13 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 72));
  *(_QWORD *)(a3 + 72) = 0LL;
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 112), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    v14 = (LONG *)(v4 + 72);
    if ( v13 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v14);
    }
    else
    {
      ExReleaseSpinLockExclusive(v14, v13);
    }
    if ( v12 >= 0 )
    {
      FsRtlReleaseFileForCcFlush(v9);
    }
    a1[10] = 0LL;
    MiDeleteControlArea((_DWORD *)v4);
    v15 = -1073741797;
    goto LABEL_11;
  }
  ++*(_DWORD *)(v4 + 76);
  if ( v12 < 0 )
  {
    v15 = -1073740748;
LABEL_11:
    ObfDereferenceObjectWithTag(v9, 'cSmM');
    return v15;
  }
  *a4 = v9;
  result = MiTranslateSubsectionState(a1, 0);
  if ( (int)result >= 0 )
  {
    v18 = (LONG *)(v4 + 72);
    if ( v17 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v18);
    }
    else
    {
      ExReleaseSpinLockExclusive(v18, v17);
    }
    return 0LL;
  }
  return result;
}
