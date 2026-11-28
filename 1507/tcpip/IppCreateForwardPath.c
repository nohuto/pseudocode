/*
 * XREFs of IppCreateForwardPath @ 0x1C015BED4
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0012910 (IppDispatchReceivePacketHelper.c)
 *     IpIpsProviderFindNextHop @ 0x1C0166280 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C015D110 (IppPathSetStartOrContinueTimer.c)
 */

_RTL_DYNAMIC_HASH_TABLE_ENTRY *__fastcall IppCreateForwardPath(__int64 a1, const void *a2, int a3, int a4, __int64 a5)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *result; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v9; // rsi
  unsigned int v10; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  result = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)FsbAllocate(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 18072LL));
  v9 = result;
  if ( result )
  {
    memset(result, 0, 0x48uLL);
    memmove(&v9[3], a2, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) + 6LL));
    LODWORD(v9[1].Linkage.Flink) = 1885761609;
    HIDWORD(v9[1].Linkage.Flink) = a3;
    v9[1].Linkage.Blink = &v9[3].Linkage;
    LODWORD(v9[1].Signature) = a4;
    HIDWORD(v9[1].Signature) = 1;
    LODWORD(v9[2].Linkage.Flink) = *(_DWORD *)(a1 + 4);
    v9[2].Linkage.Blink = (_LIST_ENTRY *)a5;
    if ( *(_DWORD *)a5 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a5 + 32), 1);
    }
    else if ( *(_DWORD *)a5 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a5 + 4), 1u);
    }
    v10 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            v9[1].Linkage.Blink,
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) + 6LL));
    RtlAcquireScalableWriteLockAtDpcLevel(a1 + 1216, &LockHandle);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), v9, v10 | 0x80000000LL, 0LL);
    LOBYTE(v9[2].Signature) |= 1u;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)IppPathSetStartOrContinueTimer(
                                              a1 + 1216,
                                              MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
                                              1LL);
  }
  return result;
}
