/*
 * XREFs of UdpPortPoolReferenceFunction @ 0x1400CA690
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IN6_IS_ADDR_TEREDO @ 0x1400CAB44 (IN6_IS_ADDR_TEREDO.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x140155250 (McTemplateK0d_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

char __fastcall UdpPortPoolReferenceFunction(volatile signed __int32 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rax
  KSPIN_LOCK *v11; // rcx
  __int64 (__fastcall *v12)(); // rax
  int v13; // eax
  unsigned int v14; // ebp
  __int64 i; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(a1 - 28);
  if ( !KeTestSpinLock((PKSPIN_LOCK)a1 - 15) )
  {
    _InterlockedDecrement(a1 - 28);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1 - 15, &LockHandle);
    _InterlockedIncrement(a1 - 28);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (*(a1 - 24) & 4) == 0 )
    goto LABEL_17;
  if ( a4 )
  {
    v8 = *((_QWORD *)a1 - 10);
    if ( v8 == a3 )
    {
      v9 = *((_QWORD *)a1 + 14);
    }
    else if ( a3 == *((_QWORD *)a1 + 17) )
    {
      v9 = *((_QWORD *)a1 + 16);
    }
    else
    {
      v9 = 0LL;
    }
    v10 = *(_QWORD *)(v8 + 48);
    v11 = (KSPIN_LOCK *)*((_QWORD *)a1 - 2);
    LockHandle.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)v9;
    LockHandle.LockQueue.Lock = v11;
    *(_QWORD *)&LockHandle.OldIrql = a4;
    v12 = *(__int64 (__fastcall **)())(v10 + 56);
    if ( v12 == IpNlpFilterIndicationBySessionInformation )
    {
      if ( (unsigned int)(*(_DWORD *)(a4 + 24) - 3) <= 1 && v11 && v11[1] != *(_QWORD *)(a4 + 8) )
      {
        v13 = 0;
        goto LABEL_16;
      }
      if ( !v9 )
        goto LABEL_15;
      if ( v11 || !*(_QWORD *)v9 )
      {
LABEL_14:
        if ( *(_BYTE *)(v9 + 48) != 10 && (unsigned __int8)IN6_IS_ADDR_TEREDO(**(_QWORD **)(a4 + 16)) )
        {
          v13 = 0;
          goto LABEL_16;
        }
LABEL_15:
        v13 = 2;
        goto LABEL_16;
      }
      v14 = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v9 + 112));
      for ( i = 0LL; (_DWORD)i != **(_DWORD **)v9; i = (unsigned int)(i + 1) )
      {
        if ( *(_DWORD *)(*(_QWORD *)v9 + 4 * i + 4) == v14 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v9 + 120));
          goto LABEL_14;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 120));
      if ( (byte_14023682F & 0x20) != 0 )
        McTemplateK0d_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_INDICATION_FILTERED_FOR_IFLIST,
          &MICROSOFT_TCPIP_PROVIDER,
          v14);
      v13 = 0;
    }
    else
    {
      v13 = ((__int64 (__fastcall *)(struct _KLOCK_QUEUE_HANDLE *))v12)(&LockHandle);
    }
LABEL_16:
    if ( v13 )
      goto LABEL_5;
LABEL_17:
    _InterlockedDecrement(a1 - 28);
    return 0;
  }
LABEL_5:
  if ( _InterlockedIncrement64((volatile signed __int64 *)a1 - 13) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement(a1 - 28);
  return 1;
}
