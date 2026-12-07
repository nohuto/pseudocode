/*
 * XREFs of MiUnmapReturnSystemCommit
 * Callers:
 *     MiDecommitPagedPool
 * Callees:
 *     MiReturnCommit
 */

void __fastcall MiUnmapReturnSystemCommit(__int64 a1, __int64 a2)
{
  MiReturnCommit(a1, *(_QWORD *)(a2 + 24) - *(_QWORD *)(a2 + 8), 0);
}
