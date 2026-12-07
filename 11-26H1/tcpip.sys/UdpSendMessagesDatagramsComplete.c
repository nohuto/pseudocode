/*
 * XREFs of UdpSendMessagesDatagramsComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     NetioRestoreNetBuffer
 *     RtlAcquireWriteLock
 *     UdpCleanupEndpoint
 *     UdpEnqueueTimestamp
 */

void __fastcall UdpSendMessagesDatagramsComplete(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  unsigned __int8 v3; // r14
  _QWORD *v5; // rbp
  __int64 v6; // r12
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r13
  __int64 v10; // r14
  _QWORD **v11; // rcx
  _QWORD *v12; // r15
  int v13; // eax
  signed __int64 v14; // rax
  bool v15; // cc
  signed __int64 v16; // rax
  signed __int64 v17; // rax
  signed __int64 v18; // rax
  __int64 v19; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v22; // [rsp+98h] [rbp+20h]

  v3 = a3;
  do
  {
    v5 = a1;
    v6 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v7 = v5[1];
    v8 = *(_QWORD *)(v5[2] + *(unsigned __int16 *)(v5[2] + 10LL) + 16LL);
    v9 = *(_QWORD *)(v8 + 16);
    if ( v7 )
    {
      if ( *(_QWORD *)(v9 + 360) && (v5[16] & 0x10000) != 0 )
      {
        RtlAcquireWriteLock(*(_QWORD *)(v8 + 16), &LockHandle);
        v19 = *(_QWORD *)(v9 + 360);
        if ( v19 )
        {
          UdpEnqueueTimestamp(v19, v5[44], *(_DWORD *)(v8 + 52));
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      do
      {
        v10 = *(_QWORD *)v7;
        NetioRestoreNetBuffer((PNET_BUFFER)v7);
        v11 = **(_QWORD ****)(v7 + 32);
        if ( (*(_DWORD *)(v7 + 92) & 0x40) != 0 )
        {
          v12 = *v11;
          *v11 = 0LL;
          IoFreeMdl(**(PMDL **)(v7 + 32));
        }
        else
        {
          v12 = **(_QWORD ***)(v7 + 32);
        }
        **(_QWORD **)(v7 + 32) = 0LL;
        if ( (*(_DWORD *)(v7 + 92) & 0x80u) != 0 )
        {
          if ( *v12 )
          {
            do
            {
              v22 = v12;
              v12 = (_QWORD *)*v12;
            }
            while ( *v12 );
          }
          else
          {
            v22 = *(_QWORD **)(v7 + 32);
          }
          NetioFreeMdl(v12);
          *v22 = 0LL;
        }
        if ( v7 != v5[1] )
        {
          NetioFreeNetBuffer(v7, a3);
        }
        v7 = v10;
      }
      while ( v10 );
      v3 = a3;
    }
    v13 = *((_DWORD *)v5 + 35);
    if ( v13 < 0 )
    {
      *(_DWORD *)(v8 + 48) = v13;
    }
    if ( *(_QWORD *)(v8 + 32) != v6 )
    {
      NetioFreeNetBufferList(v6, v3);
    }
    v14 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 40), 0xFFFFFFFFFFFFFFFFuLL);
    v15 = v14 <= 1;
    v16 = v14 - 1;
    if ( v15 )
    {
      if ( v16 )
      {
        goto LABEL_17;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v8)(
        *(_QWORD *)(v8 + 8),
        *(unsigned int *)(v8 + 48),
        *(_QWORD *)(v8 + 24));
      NetioFreeNetBufferList(*(_QWORD *)(v8 + 32), v3);
      v17 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 16), 0xFFFFFFFFFFFFFFFFuLL);
      v15 = v17 <= 1;
      v18 = v17 - 1;
      if ( v15 )
      {
        if ( v18 )
        {
LABEL_17:
          __fastfail(0xEu);
        }
        UdpCleanupEndpoint(v9);
      }
    }
  }
  while ( a1 );
}
