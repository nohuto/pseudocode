/*
 * XREFs of MiDeleteSubsectionPages
 * Callers:
 *     MiDeleteExtendSubsections
 *     MiDeleteSegmentPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     MiDecrementSubsectionViewCount
 *     MiFreeProtoPool
 *     MiGetCommittedPages
 *     MiPurgeSubsection
 *     MiUpdateSystemProtoPtesTree
 */

__int64 __fastcall MiDeleteSubsectionPages(__int64 *BugCheckParameter2, int a2)
{
  __int64 v2; // rsi
  void *v4; // rdi
  LONG *v5; // rsi
  __int64 v6; // r14
  KIRQL v7; // bp
  __int64 v9[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v10; // [rsp+40h] [rbp-38h]
  __int64 v11; // [rsp+50h] [rbp-28h]
  _KSCHEDULING_GROUP_POLICY v12; // [rsp+80h] [rbp+8h] BYREF

  v2 = *BugCheckParameter2;
  v11 = 0LL;
  *(_OWORD *)v9 = 0LL;
  v10 = 0LL;
  if ( _bittest16((const signed __int16 *)(*(_QWORD *)v2 + 12LL), 0xAu) )
  {
    MiGetCommittedPages((_QWORD *)v2);
  }
  v4 = (void *)BugCheckParameter2[1];
  if ( v4 )
  {
    MiPurgeSubsection(
      (ULONG_PTR)BugCheckParameter2,
      BugCheckParameter2[1],
      (ULONG_PTR)v4 + 8 * *((unsigned int *)BugCheckParameter2 + 11),
      a2 | 2,
      (__int64)v9);
  }
  if ( (*(_DWORD *)(v2 + 56) & 0xA0) == 0x80 )
  {
    v5 = (LONG *)(v2 + 72);
    v6 = 0LL;
    v7 = ExAcquireSpinLockExclusive(v5);
    MiDecrementSubsectionViewCount((ULONG_PTR)BugCheckParameter2, 0);
    v12.Value = 0;
    while ( *((_DWORD *)BugCheckParameter2 + 26) )
    {
      if ( v7 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v5);
      }
      else
      {
        ExReleaseSpinLockExclusive(v5, v7);
      }
      KeYieldProcessorEx(&v12);
      ExAcquireSpinLockExclusive(v5);
    }
    if ( v4 )
    {
      MiUpdateSystemProtoPtesTree(BugCheckParameter2 + 15, 2);
      BugCheckParameter2[1] = 0LL;
      v6 = 8LL * *((unsigned int *)BugCheckParameter2 + 11);
    }
    if ( v7 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v5);
    }
    else
    {
      ExReleaseSpinLockExclusive(v5, v7);
    }
    if ( v4 )
    {
      MiFreeProtoPool(v4, v6);
    }
  }
  return v11;
}
