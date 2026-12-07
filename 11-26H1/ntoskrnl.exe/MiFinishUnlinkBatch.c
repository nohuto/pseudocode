/*
 * XREFs of MiFinishUnlinkBatch
 * Callers:
 *     MiUnlinkProtoPages
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiUnlinkPageListUpdateCounts
 *     MiUnlinkPagesUpdateCounts
 *     MiUnlockAllBatchPages
 *     qsort
 */

__int64 __fastcall MiFinishUnlinkBatch(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rdi

  MiUnlinkPageListUpdateCounts((_QWORD *)a1);
  if ( (*(_DWORD *)v5 & 1) != 0 )
  {
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)(v5 + 48) + 32LL));
    *(_DWORD *)a1 &= ~1u;
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  MiUnlinkPagesUpdateCounts(a1);
  v6 = *(_QWORD *)(a1 + 120);
  if ( v6 )
  {
    if ( (*(_DWORD *)a1 & 0x40) != 0 && *(_WORD *)(a1 + 128) == 0xFFFF && (*(_DWORD *)a1 & 0x100) == 0 )
    {
      qsort((void *)(a1 + 648), *(_QWORD *)(a1 + 120), 8uLL, MiTbFlushSort);
      *(_DWORD *)a1 |= 0x80u;
    }
    v6 = guard_dispatch_icall_no_overrides(a1, a3, *(_QWORD *)(a1 + 120));
    *(_DWORD *)a1 &= 0xFFFFFE7F;
    *(_WORD *)(a1 + 128) = 0;
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  else
  {
    MiUnlockAllBatchPages(a1, 0LL);
  }
  *(_DWORD *)a1 &= ~4u;
  return v6;
}
