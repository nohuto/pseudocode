/*
 * XREFs of IppFindNextHopInForwardPathSet @ 0x1C015C294
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0012910 (IppDispatchReceivePacketHelper.c)
 *     IpIpsProviderFindNextHop @ 0x1C0166280 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C0058E68 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0058F30 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     IppDereferenceForwardPath @ 0x1C015C048 (IppDereferenceForwardPath.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C015C810 (IppGetNextHopFromForwardPathUnderLock.c)
 *     IppValidateForwardPathUnderLock @ 0x1C015D7AC (IppValidateForwardPathUnderLock.c)
 */

__int64 __fastcall IppFindNextHopInForwardPathSet(__int64 a1, const void *a2, int a3, int a4)
{
  __int64 v4; // r14
  __int64 v8; // rdi
  __int64 NextHopFromForwardPathUnderLock; // rbp
  unsigned int v10; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rbx
  char v13; // al
  unsigned int v15; // [rsp+20h] [rbp-78h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+28h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF
  KIRQL v18; // [rsp+A0h] [rbp+8h] BYREF
  int v19; // [rsp+B0h] [rbp+18h]

  v19 = a3;
  v4 = a1 + 1216;
  v8 = 0LL;
  NextHopFromForwardPathUnderLock = 0LL;
  v10 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          a2,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) + 6LL));
  RtlAcquireScalableReadLock((PKSPIN_LOCK)v4, &v15, &v18);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 400), v10 | 0x80000000LL, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 400), &Context) )
  {
    v12 = i;
    if ( !i )
      break;
    if ( !memcmp(i[1].Linkage.Blink, a2, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) + 6LL))
      && ((v19 ^ HIDWORD(v12[1].Linkage.Flink)) & 0xFFFFFFF) == 0
      && a4 == LODWORD(v12[1].Signature) )
    {
      if ( *(_DWORD *)(a1 + 4) == LODWORD(v12[2].Linkage.Flink) )
      {
        NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v12);
      }
      else
      {
        HIDWORD(v12[2].Signature) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        _InterlockedIncrement((volatile signed __int32 *)&v12[1].Signature + 1);
        v8 = (__int64)v12;
      }
      break;
    }
  }
  RtlReleaseScalableReadLock(v4, v15, v18);
  if ( v8 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(v4, &LockHandle);
    if ( *(_DWORD *)(a1 + 4) == *(_DWORD *)(v8 + 48) || (unsigned __int8)IppValidateForwardPathUnderLock(a1, v8) )
    {
      NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v8);
    }
    else
    {
      v13 = *(_BYTE *)(v8 + 64);
      if ( (v13 & 1) != 0 )
      {
        *(_BYTE *)(v8 + 64) = v13 & 0xFE;
        RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 400), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v8, 0LL);
        IppDereferenceForwardPath(v8);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    IppDereferenceForwardPath(v8);
  }
  return NextHopFromForwardPathUnderLock;
}
