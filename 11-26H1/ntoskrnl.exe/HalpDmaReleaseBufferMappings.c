/*
 * XREFs of HalpDmaReleaseBufferMappings
 * Callers:
 *     HalpDmaZeroMapBuffers
 * Callees:
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     MmUnmapLockedPages
 *     MmUnmapReservedMapping
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall HalpDmaReleaseBufferMappings(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  void *v7; // rcx
  __int64 v8; // rdx

  if ( *(_QWORD *)a4 )
  {
    v7 = *(void **)(a4 + 8);
    if ( *(_BYTE *)(a4 + 48) )
    {
      MmUnmapReservedMapping(v7, 'DlaH', *(PMDL *)a4);
      if ( !byte_140E3EEB8 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(a4 + 24));
        v8 = *(_QWORD *)(a4 + 16);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 24), 0xFFFFFFFF) == 1
          && !_InterlockedCompareExchange((volatile signed __int32 *)(v8 + 28), 1, 0) )
        {
          RtlpInterlockedPushEntrySList(&stru_140E3EEC0, (PSLIST_ENTRY)v8);
        }
      }
    }
    else
    {
      MmUnmapLockedPages(v7, *(PMDL *)a4);
    }
    for ( ; a3; --a3 )
    {
      if ( (*(_BYTE *)(a2 + 48) & 0x10) != 0 )
      {
        *(_QWORD *)(a2 + 48) = *(_DWORD *)(a2 + 48) & 0xFEF;
      }
      a2 = *(_QWORD *)(a2 + 8);
    }
  }
}
