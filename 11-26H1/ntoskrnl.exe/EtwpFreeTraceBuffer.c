/*
 * XREFs of EtwpFreeTraceBuffer
 * Callers:
 *     EtwpAdjustSiloTraceBuffers
 *     EtwpCancelMemoryPreservation
 *     EtwpFreeTraceBufferPool
 *     EtwpPreserveLogger
 * Callees:
 *     EtwpFreePartitionMemory
 *     EtwpMdlInit
 *     ExFreePoolWithTag
 *     MiFreePagesFromMdl
 *     MmGetPhysicalAddress
 */

void __fastcall EtwpFreeTraceBuffer(__int64 a1, char *a2)
{
  char *v2; // rbx
  ULONG_PTR v3; // rbp
  __int64 v4; // r9
  unsigned __int64 *v5; // rdi
  int i; // esi
  PHYSICAL_ADDRESS PhysicalAddress; // rax

  v2 = a2;
  if ( *(_QWORD *)(a1 + 1600) )
  {
    EtwpFreePartitionMemory(a1, a2);
  }
  else if ( (*(_DWORD *)(a1 + 816) & 0x20000000) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 1608);
    EtwpMdlInit(v3, *(_DWORD *)(a1 + 4) >> 12, (__int64)a2);
    v5 = (unsigned __int64 *)(v3 + 48);
    for ( i = *(_DWORD *)(v4 + 4) >> 12; i; --i )
    {
      PhysicalAddress = MmGetPhysicalAddress(v2);
      v2 += 4096;
      *v5++ = (unsigned __int64)PhysicalAddress.QuadPart >> 12;
    }
    MiFreePagesFromMdl(v3, 0, 0, 0LL);
  }
  else
  {
    ExFreePoolWithTag(a2, 0);
  }
}
