/*
 * XREFs of MiUnlinkUnusedControlArea
 * Callers:
 *     MiCheckForControlAreaDeletion
 *     MiMakeUnusedSegmentDeleteOnClose
 *     MiProcessDeleteOnClose
 *     MiPruneUnusedList
 *     MiRemoveUnusedSegment
 * Callees:
 *     KeCancelTimer
 *     MiComputePagedPoolSegmentBytes
 *     MiRemoveEntryNotifySentinel
 */

__int64 __fastcall MiUnlinkUnusedControlArea(__int64 a1)
{
  unsigned __int64 *v1; // rsi
  int v2; // r14d
  __int64 v4; // rbx
  __int64 v5; // rbp
  __int64 result; // rax

  v1 = (unsigned __int64 *)(a1 + 8);
  v2 = *(_DWORD *)(a1 + 56);
  v4 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(a1 + 60) & 0x3FF));
  v5 = MiComputePagedPoolSegmentBytes(a1);
  if ( (v2 & 0x40000) != 0 && (*(_DWORD *)(v4 + 2116))-- == 1 )
  {
    KeCancelTimer((PKTIMER)(v4 + 2360));
    *(_BYTE *)(v4 + 2424) = 0;
  }
  MiRemoveEntryNotifySentinel((__int64 *)(v4 + 2352), v1);
  *(_DWORD *)(a1 + 56) = v2 & 0xBFFFFFFF;
  *(_QWORD *)(a1 + 16) = v1;
  *v1 = (unsigned __int64)v1;
  result = *(_QWORD *)(v4 + 2440) - v5;
  *(_QWORD *)(v4 + 2440) = result;
  _InterlockedAdd64(&qword_140E2CB98, -v5);
  return result;
}
