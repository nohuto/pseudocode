/*
 * XREFs of MiDeleteCachedSubsections
 * Callers:
 *     MiDeleteDeleteOnCloseSubsections
 *     MiProcessDeleteOnClose
 *     MiPruneUnusedList
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeDelayExecutionThread
 *     MiDeleteCachedSubsection
 *     MiDeleteFileExtentList
 *     MiDestroySection
 *     MiFreeProtoPool
 *     MiRemoveListSentinel
 *     MiSegmentDelete
 *     MiWakeCommitRequest
 */

unsigned __int64 __fastcall MiDeleteCachedSubsections(__int64 a1, KIRQL a2)
{
  LONG *v3; // rcx
  unsigned int v4; // ebp
  int v5; // r14d
  __int64 v6; // r15
  unsigned int i; // esi
  __int64 v8; // rdi
  int v9; // eax
  _DWORD *v10; // rcx
  unsigned __int64 v11; // rsi
  unsigned int j; // edi
  unsigned __int64 v13; // rax
  unsigned __int64 v15; // rcx
  int v16; // eax

  v3 = (LONG *)(*(_QWORD *)(a1 + 64) + 2112LL);
  if ( a2 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockExclusive(v3, a2);
  }
  v4 = *(_DWORD *)(a1 + 1504);
  v5 = 0;
  v6 = *(_QWORD *)(a1 + 64);
  for ( i = 0; i < v4; ++i )
  {
    v8 = 88LL * i;
    v9 = *(_DWORD *)(a1 + v8 + 104);
    if ( *(_BYTE *)(a1 + v8 + 108) )
    {
      v15 = *(_QWORD *)(a1 + v8 + 96);
      if ( v9 == 1 )
      {
        MiDestroySection(v15);
      }
      else
      {
        MiSegmentDelete(v15);
      }
    }
    else if ( v9 == 1 )
    {
      v16 = MiDeleteCachedSubsection(a1, (ULONG_PTR *)(v8 + a1 + 96));
      if ( v16 < 0 )
      {
        if ( v16 != -1073741792 && v16 != -1073741245 && v16 != -1073741688 && v16 != -1073741431 && !v5 )
        {
          v5 = 1;
        }
        continue;
      }
    }
    else
    {
      MiFreeProtoPool(*(PVOID *)(a1 + v8 + 160), *(_QWORD *)(a1 + v8 + 168));
      v10 = *(_DWORD **)(a1 + v8 + 176);
      if ( v10 )
      {
        MiDeleteFileExtentList(v10);
      }
    }
    if ( *(_DWORD *)(a1 + 56) == 2 )
    {
      MiWakeCommitRequest(v6, 1);
    }
  }
  *(_DWORD *)(a1 + 1504) = 0;
  if ( v5 )
  {
    ++*(_DWORD *)(a1 + 60);
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
  }
  v11 = 0LL;
  ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 2112));
  if ( v4 )
  {
    for ( j = 0; j < v4; ++j )
    {
      v13 = MiRemoveListSentinel((__int64 *)(v6 + 2352), (_QWORD *)(a1 + 88LL * j + 112));
      v11 = v13;
    }
  }
  return v11;
}
