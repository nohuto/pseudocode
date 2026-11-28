/*
 * XREFs of IppCreateSubInterfaceSplitList @ 0x140138378
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x14006B7A0 (IppDispatchSendPacketHelper.c)
 * Callees:
 *     IppCreateClonePacket @ 0x140069350 (IppCreateClonePacket.c)
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x14008C660 (IppFindOrCreateNeighborUnderLock.c)
 */

__int64 *__fastcall IppCreateSubInterfaceSplitList(__int64 a1, _QWORD *a2)
{
  char v2; // r13
  __int64 v3; // rbp
  __int64 v6; // rbx
  __int64 **v7; // r12
  __int64 *i; // rbx
  __int64 ClonePacket; // rsi
  _LIST_ENTRY **NeighborUnderLock; // rax
  char v11; // al
  __int64 *result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v14; // [rsp+88h] [rbp+10h]

  v2 = *(_BYTE *)(a1 + 184);
  v3 = *(_QWORD *)(a1 + 216);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = *(_QWORD *)(v3 + 8);
  *(_QWORD *)(a1 + 216) = 0LL;
  v14 = (_QWORD *)v6;
  *(_BYTE *)(a1 + 184) = v2 & 0x7F;
  *a2 = 0LL;
  a2[1] = a2;
  v7 = (__int64 **)(v6 + 352);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 296), &LockHandle);
  while ( *(_DWORD *)(v6 + 304) )
    ;
  for ( i = *v7; i != (__int64 *)v7; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 6) == 1 && i - 9 != *(__int64 **)(v3 + 16) )
    {
      ClonePacket = IppCreateClonePacket(a1);
      if ( ClonePacket )
      {
        NeighborUnderLock = IppFindOrCreateNeighborUnderLock(
                              v14,
                              (_LIST_ENTRY *)(i - 9),
                              (const void *)(v3 + 168),
                              *(_DWORD *)(v3 + 24));
        *(_QWORD *)(ClonePacket + 216) = NeighborUnderLock;
        if ( NeighborUnderLock )
        {
          *(_BYTE *)(ClonePacket + 184) |= 0x80u;
          *(_QWORD *)a2[1] = ClonePacket;
          a2[1] = ClonePacket;
        }
        else
        {
          IppCompleteAndFreePacketList((_QWORD *)ClonePacket, 1u);
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v11 = *(_BYTE *)(a1 + 184) ^ v2;
  *(_QWORD *)(a1 + 216) = v3;
  *(_BYTE *)(a1 + 184) = v2 ^ v11 & 0x7F;
  result = (__int64 *)a2[1];
  *result = a1;
  a2[1] = a1;
  return result;
}
