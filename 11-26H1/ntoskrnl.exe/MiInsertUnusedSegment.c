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
  __int64 v4; // r8
  int v5; // ecx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  unsigned __int64 v8; // rbx
  _QWORD *v10; // rcx

  v1 = 0LL;
  if ( (*(_DWORD *)(a1 + 56) & 0x20) == 0 )
  {
    v1 = MiConvertStaticSubsections(a1);
  }
  v3 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(a1 + 60) & 0x3FF));
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v3 + 2112));
  if ( !v1 )
  {
    v1 = MiReleaseControlAreaCharges(a1, 1LL, v4);
  }
  v5 = *(_DWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 56) = v5 | 0x40000000;
  v6 = (_QWORD *)(a1 + 8);
  if ( (v5 & 0x40000) != 0 )
  {
    v10 = *(_QWORD **)(v3 + 2488);
    if ( *v10 != v3 + 2480 )
    {
LABEL_7:
      __fastfail(3u);
    }
    *v6 = v3 + 2480;
    *(_QWORD *)(a1 + 16) = v10;
    *v10 = v6;
    *(_QWORD *)(v3 + 2488) = v6;
    ++*(_DWORD *)(v3 + 2116);
    if ( !*(_BYTE *)(v3 + 2424) )
    {
      *(_BYTE *)(v3 + 2424) = 1;
      KiSetTimerEx(v3 + 2360, -100000LL, 0, 0, 0LL);
    }
  }
  else
  {
    v7 = *(_QWORD **)(v3 + 2472);
    if ( *v7 != v3 + 2464 )
    {
      goto LABEL_7;
    }
    *v6 = v3 + 2464;
    *(_QWORD *)(a1 + 16) = v7;
    *v7 = v6;
    *(_QWORD *)(v3 + 2472) = v6;
  }
  v8 = MiComputePagedPoolSegmentBytes(a1);
  *(_QWORD *)(v3 + 2440) += v8;
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v3 + 2112));
  _InterlockedAdd64(&qword_140E2CB98, v8);
  return v1;
}
