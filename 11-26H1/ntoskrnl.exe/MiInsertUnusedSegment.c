/*
 * XREFs of MiInsertUnusedSegment
 * Callers:
 *     MiCheckControlArea
 *     MiCleanSection
 *     MiMakeUnusedSegmentDeleteOnClose
 *     MiSetDeleteOnClose
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiSetTimerEx
 *     MiComputePagedPoolSegmentBytes
 *     MiConvertStaticSubsections
 *     MiReleaseControlAreaCharges
 */

__int64 __fastcall MiInsertUnusedSegment(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  int v4; // ecx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  unsigned __int64 v7; // rbx
  _QWORD *v9; // rcx

  v1 = 0LL;
  if ( (*(_DWORD *)(a1 + 56) & 0x20) == 0 )
  {
    v1 = MiConvertStaticSubsections(a1);
  }
  v3 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(a1 + 60) & 0x3FF));
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v3 + 2112));
  if ( !v1 )
  {
    v1 = MiReleaseControlAreaCharges(a1, 1LL);
  }
  v4 = *(_DWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 56) = v4 | 0x40000000;
  v5 = (_QWORD *)(a1 + 8);
  if ( (v4 & 0x40000) != 0 )
  {
    v9 = *(_QWORD **)(v3 + 2488);
    if ( *v9 != v3 + 2480 )
    {
LABEL_7:
      __fastfail(3u);
    }
    *v5 = v3 + 2480;
    *(_QWORD *)(a1 + 16) = v9;
    *v9 = v5;
    *(_QWORD *)(v3 + 2488) = v5;
    ++*(_DWORD *)(v3 + 2116);
    if ( !*(_BYTE *)(v3 + 2424) )
    {
      *(_BYTE *)(v3 + 2424) = 1;
      KiSetTimerEx(v3 + 2360, -100000LL, 0, 0, 0LL);
    }
  }
  else
  {
    v6 = *(_QWORD **)(v3 + 2472);
    if ( *v6 != v3 + 2464 )
    {
      goto LABEL_7;
    }
    *v5 = v3 + 2464;
    *(_QWORD *)(a1 + 16) = v6;
    *v6 = v5;
    *(_QWORD *)(v3 + 2472) = v5;
  }
  v7 = MiComputePagedPoolSegmentBytes(a1);
  *(_QWORD *)(v3 + 2440) += v7;
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v3 + 2112));
  _InterlockedAdd64(&qword_140E2CB98, v7);
  return v1;
}
