/*
 * XREFs of MiEntireSubsectionIsPurged
 * Callers:
 *     MiDeleteCachedSubsection
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiDecrementModifiedWriteCount
 *     MiDeleteFileExtentList
 *     MiDestroySection
 *     MiFreeProtoPool
 *     MiMarkControlAreaDeleted
 *     MiReleaseControlAreaWaiters
 *     MiRemoveUnusedSegment
 *     MiTranslateSubsectionState
 *     MiUpdateSystemProtoPtesTree
 */

__int64 __fastcall MiEntireSubsectionIsPurged(__int64 a1, KIRQL a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  __int64 v6; // rcx
  _DWORD *v7; // rsi
  void *v8; // r15
  __int64 v9; // r12
  int v10; // r14d
  __int64 *v11; // rdi
  LONG *v12; // rcx

  v2 = *(_QWORD *)a1;
  result = MiTranslateSubsectionState((__int64 *)a1, 0);
  if ( (int)result >= 0 )
  {
    MiUpdateSystemProtoPtesTree((_QWORD *)(v6 + 120), 2);
    v7 = 0LL;
    v8 = *(void **)(a1 + 8);
    v9 = 8LL * *(unsigned int *)(a1 + 44);
    if ( *(_QWORD *)(v2 + 64) && (*(_DWORD *)(v2 + 56) & 0x30000000) == 0x20000000 )
    {
      v7 = *(_DWORD **)(a1 + 112);
      *(_QWORD *)(a1 + 112) = 0LL;
    }
    *(_QWORD *)(a1 + 8) = 0LL;
    v10 = 0;
    *(_QWORD *)(a1 + 80) = 0LL;
    v11 = MiDecrementModifiedWriteCount(v2, 1);
    if ( !(*(_QWORD *)(v2 + 24) | *(_QWORD *)(v2 + 32) | *(_QWORD *)(v2 + 40)) && !*(_DWORD *)(v2 + 76) )
    {
      MiRemoveUnusedSegment(v2);
      MiMarkControlAreaDeleted(v2, a2);
      v10 = 1;
    }
    v12 = (LONG *)(v2 + 72);
    if ( a2 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v12);
    }
    else
    {
      ExReleaseSpinLockExclusive(v12, a2);
    }
    if ( v10 )
    {
      MiDestroySection(v2);
    }
    if ( v11 )
    {
      MiReleaseControlAreaWaiters(v11);
    }
    MiFreeProtoPool(v8, v9);
    if ( v7 )
    {
      MiDeleteFileExtentList(v7);
    }
    return 0LL;
  }
  return result;
}
