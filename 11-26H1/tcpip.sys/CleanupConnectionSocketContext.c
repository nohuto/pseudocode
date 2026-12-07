/*
 * XREFs of CleanupConnectionSocketContext
 * Callers:
 *     CreatePartition
 * Callees:
 *     FseDereference
 */

void __fastcall CleanupConnectionSocketContext(__int64 a1)
{
  __int64 v2; // rcx

  ExDeleteTimer(*(PEX_TIMER *)(a1 + 200), 1u, 1u, 0LL);
  v2 = *(_QWORD *)(a1 + 160) + 88LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  FseDereference(v2);
  ExFreePoolWithTag((PVOID)(a1 - 8), 'cSsF');
}
