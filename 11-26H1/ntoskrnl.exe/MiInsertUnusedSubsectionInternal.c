/*
 * XREFs of MiInsertUnusedSubsectionInternal
 * Callers:
 *     MiCreatePrototypePtes
 *     MiDecrementSubsection
 *     MiDecrementSubsections
 *     MiDeleteCachedSubsection
 *     MiDeleteTransitionPte
 *     MiDereferenceControlAreaPfnList
 *     MiFlushRelease
 *     MiFlushSection
 *     MiMarkSubsectionsDynamic
 *     MiRemoveViewsFromSection
 *     MiRemoveViewsFromSectionWithPfn
 *     MiRestoreTransitionPte
 *     MiUnmapViewSubsections
 *     MmPurgeSection
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     MiReleaseSubsectionCharges
 */

__int64 __fastcall MiInsertUnusedSubsectionInternal(__int64 a1, __int64 a2)
{
  int v2; // r14d
  __int64 v5; // r15
  unsigned __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rbx
  __int64 v10; // rax
  _QWORD *v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rax

  v2 = 0;
  v5 = *(unsigned int *)(a1 + 44);
  v6 = 8 * v5;
  v7 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(*(_QWORD *)a1 + 60LL) & 0x3FF));
  if ( (unsigned __int64)(8 * v5) <= 0xFE0 )
  {
    v8 = v6 + 31;
LABEL_3:
    v9 = v8 & 0xFFFFFFFFFFFFFFF0uLL;
    goto LABEL_4;
  }
  if ( v6 < 0x10000 && ((8 * (_WORD)v5) & 0xFFFu) <= 0xFC0 )
  {
    v8 = v6 + 15;
    goto LABEL_3;
  }
  v9 = (v6 + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_4:
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v7 + 2112));
  *(_DWORD *)(a1 + 32) |= 0x80000u;
  *(_QWORD *)(v7 + 2440) += v9;
  _InterlockedAdd64(&qword_140E2CB98, v9);
  v10 = MiReleaseSubsectionCharges(a1);
  v11 = (_QWORD *)(a1 + 88);
  v12 = v10;
  if ( *(_DWORD *)(a1 + 104) )
  {
    if ( a2 )
    {
      v13 = *(_QWORD *)(a2 + 24);
    }
    else
    {
      v13 = v7 + 2464;
    }
    v14 = *(_QWORD **)(v13 + 8);
    if ( *v14 != v13 )
    {
LABEL_8:
      __fastfail(3u);
    }
    *v11 = v13;
    *(_QWORD *)(a1 + 96) = v14;
    *v14 = v11;
    *(_QWORD *)(v13 + 8) = v11;
  }
  else
  {
    v15 = *(_QWORD **)(v7 + 2456);
    if ( *v15 != v7 + 2448 )
    {
      goto LABEL_8;
    }
    *v11 = v7 + 2448;
    *(_QWORD *)(a1 + 96) = v15;
    *v15 = v11;
    *(_QWORD *)(v7 + 2456) = v11;
    *(_QWORD *)(v7 + 2192) += v5;
    if ( *(_QWORD *)(v7 + 2192) >= 0x20000uLL )
    {
      v2 = 1;
    }
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v7 + 2112));
  if ( v2 )
  {
    KeSetEvent((PRKEVENT)(v7 + 2144), 0, 0);
  }
  return v12;
}
