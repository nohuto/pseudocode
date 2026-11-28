/*
 * XREFs of FlSetDependentBlockStatus @ 0x1C01632AC
 * Callers:
 *     IpNlpInitiatePathOffload @ 0x1C01625A0 (IpNlpInitiatePathOffload.c)
 *     IppProcessPendingPathOffloadRequests @ 0x1C01631F4 (IppProcessPendingPathOffloadRequests.c)
 *     FlSetDependentBlockStatus @ 0x1C01632AC (FlSetDependentBlockStatus.c)
 *     IppTerminatePathOffloadComplete @ 0x1C01632E0 (IppTerminatePathOffloadComplete.c)
 *     IppInitiateNeighborOffload @ 0x1C016D950 (IppInitiateNeighborOffload.c)
 *     IppInitiateNeighborOffloadHelper @ 0x1C016DAD0 (IppInitiateNeighborOffloadHelper.c)
 *     IppProcessPendingNeighborOffloadRequests @ 0x1C016DDD8 (IppProcessPendingNeighborOffloadRequests.c)
 *     FlSetBlockTreeStatus @ 0x1C017F9A8 (FlSetBlockTreeStatus.c)
 * Callees:
 *     FlSetDependentBlockStatus @ 0x1C01632AC (FlSetDependentBlockStatus.c)
 */

__int64 __fastcall FlSetDependentBlockStatus(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 24) = a2;
  while ( v2 )
  {
    result = FlSetDependentBlockStatus(v2, a2);
    v2 = *(_QWORD *)(v2 + 8);
  }
  return result;
}
