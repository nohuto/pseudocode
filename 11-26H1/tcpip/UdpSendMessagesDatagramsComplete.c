/*
 * XREFs of UdpSendMessagesDatagramsComplete @ 0x140006E20
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x140007050 (NetioRestoreNetBuffer.c)
 *     UdpCleanupEndpoint @ 0x1400070E0 (UdpCleanupEndpoint.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     UdpEnqueueTimestamp @ 0x14016D870 (UdpEnqueueTimestamp.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UdpSendMessagesDatagramsComplete(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  unsigned __int8 v3; // r14
  _QWORD *v5; // rbp
  _QWORD *v6; // r12
  struct _NET_BUFFER *v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r13
  struct _NET_BUFFER *Alignment; // r14
  struct _MDL *Next; // rcx
  struct _MDL *v12; // r15
  int v13; // eax
  signed __int64 v14; // rax
  bool v15; // cc
  __int64 result; // rax
  signed __int64 v17; // rax
  __int64 v18; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  struct _MDL *MdlChain; // [rsp+98h] [rbp+20h]

  v3 = a3;
  do
  {
    v5 = a1;
    v6 = a1;
    a1 = (_QWORD *)*a1;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v7 = (struct _NET_BUFFER *)v5[1];
    v8 = *(_QWORD *)(v5[2] + *(unsigned __int16 *)(v5[2] + 10LL) + 16LL);
    v9 = *(_QWORD *)(v8 + 16);
    if ( v7 )
    {
      if ( *(_QWORD *)(v9 + 360) && (v5[16] & 0x10000) != 0 )
      {
        RtlAcquireWriteLock(*(_QWORD *)(v8 + 16), &LockHandle);
        v18 = *(_QWORD *)(v9 + 360);
        if ( v18 )
          UdpEnqueueTimestamp(v18, v5[44], *(unsigned int *)(v8 + 52));
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      do
      {
        Alignment = (struct _NET_BUFFER *)v7->Link.Alignment;
        NetioRestoreNetBuffer(v7);
        Next = v7->MdlChain->Next;
        if ( (HIDWORD(v7->ProtocolReserved[1]) & 0x40) != 0 )
        {
          v12 = Next->Next;
          Next->Next = 0LL;
          IoFreeMdl(v7->MdlChain->Next);
        }
        else
        {
          v12 = v7->MdlChain->Next;
        }
        v7->MdlChain->Next = 0LL;
        if ( (HIDWORD(v7->ProtocolReserved[1]) & 0x80u) != 0 )
        {
          if ( v12->Next )
          {
            do
            {
              MdlChain = v12;
              v12 = v12->Next;
            }
            while ( v12->Next );
          }
          else
          {
            MdlChain = v7->MdlChain;
          }
          NetioFreeMdl(v12);
          MdlChain->Next = 0LL;
        }
        if ( v7 != (struct _NET_BUFFER *)v5[1] )
          NetioFreeNetBuffer(v7, a3);
        v7 = Alignment;
      }
      while ( Alignment );
      v3 = a3;
    }
    v13 = *((_DWORD *)v5 + 35);
    if ( v13 < 0 )
      *(_DWORD *)(v8 + 48) = v13;
    if ( *(_QWORD **)(v8 + 32) != v6 )
      NetioFreeNetBufferList(v6, v3);
    v14 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 40), 0xFFFFFFFFFFFFFFFFuLL);
    v15 = v14 <= 1;
    result = v14 - 1;
    if ( v15 )
    {
      if ( result )
        goto LABEL_17;
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v8)(
        *(_QWORD *)(v8 + 8),
        *(unsigned int *)(v8 + 48),
        *(_QWORD *)(v8 + 24));
      NetioFreeNetBufferList(*(_QWORD *)(v8 + 32), v3);
      v17 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 16), 0xFFFFFFFFFFFFFFFFuLL);
      v15 = v17 <= 1;
      result = v17 - 1;
      if ( v15 )
      {
        if ( result )
LABEL_17:
          __fastfail(0xEu);
        result = UdpCleanupEndpoint(v9);
      }
    }
  }
  while ( a1 );
  return result;
}
