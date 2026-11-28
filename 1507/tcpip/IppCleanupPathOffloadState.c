/*
 * XREFs of IppCleanupPathOffloadState @ 0x1C0162CFC
 * Callers:
 *     IppInitiatePathOffloadComplete @ 0x1C0162E0C (IppInitiatePathOffloadComplete.c)
 *     IppProcessPendingPathOffloadRequests @ 0x1C01631F4 (IppProcessPendingPathOffloadRequests.c)
 *     IppTerminatePathOffloadComplete @ 0x1C01632E0 (IppTerminatePathOffloadComplete.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppDereferenceNlClient @ 0x1C005C078 (IppDereferenceNlClient.c)
 */

PSLIST_ENTRY __fastcall IppCleanupPathOffloadState(_SLIST_HEADER *a1)
{
  __int64 v2; // rcx
  _SLIST_HEADER *v3; // rdi
  _SLIST_ENTRY *v4; // rbx
  PSLIST_ENTRY result; // rax

  v2 = _InterlockedExchange64((volatile __int64 *)&a1[6].Region, 0LL);
  if ( v2 )
    IppDereferenceNeighbor(v2);
  v3 = a1 + 4;
  while ( 1 )
  {
    result = ExpInterlockedPopEntrySList(v3);
    if ( !result )
      break;
    v4 = result - 2;
    IppDereferenceNlClient((PIO_WORKITEM *)result[2].Next);
    ExFreePoolWithTag(v4, 0);
  }
  return result;
}
