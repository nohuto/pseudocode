/*
 * XREFs of TcpPortPoolReferenceFunction @ 0x1400CA870
 * Callers:
 *     <none>
 * Callees:
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x1400CAA40 (IpNlpFilterIndicationBySessionInformation.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

char __fastcall TcpPortPoolReferenceFunction(volatile signed __int32 *a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  struct _KSPIN_LOCK_QUEUE *v9; // rax
  __int64 v10; // rax
  __int64 (__fastcall *v11)(struct _KLOCK_QUEUE_HANDLE *); // rax
  __int64 v13; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 == 2 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(a1 - 28);
    if ( !KeTestSpinLock((PKSPIN_LOCK)a1 - 15) )
    {
      _InterlockedDecrement(a1 - 28);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1 - 15, &LockHandle);
      _InterlockedIncrement(a1 - 28);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( (*(a1 - 24) & 2) == 0 )
      goto LABEL_14;
    if ( a4 )
    {
      v8 = *((_QWORD *)a1 - 10);
      if ( v8 == a3 )
        v9 = (struct _KSPIN_LOCK_QUEUE *)*((_QWORD *)a1 + 19);
      else
        v9 = a3 == *((_QWORD *)a1 + 22) ? (struct _KSPIN_LOCK_QUEUE *)*((_QWORD *)a1 + 21) : 0LL;
      LockHandle.LockQueue.Next = v9;
      LockHandle.LockQueue.Lock = (volatile PKSPIN_LOCK)*((_QWORD *)a1 - 3);
      v10 = *(_QWORD *)(v8 + 48);
      *(_QWORD *)&LockHandle.OldIrql = a4;
      v11 = *(__int64 (__fastcall **)(struct _KLOCK_QUEUE_HANDLE *))(v10 + 56);
      if ( !((char *)v11 == (char *)IpNlpFilterIndicationBySessionInformation
           ? IpNlpFilterIndicationBySessionInformation(&LockHandle)
           : (unsigned int)v11(&LockHandle)) )
      {
LABEL_14:
        _InterlockedDecrement(a1 - 28);
        return 0;
      }
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)a1 - 13) <= 1 )
      __fastfail(0xEu);
    _InterlockedDecrement(a1 - 28);
    return 1;
  }
  if ( a2 != 1 )
  {
    if ( a2 != 3 )
      return 0;
    if ( _InterlockedIncrement64((volatile signed __int64 *)a1 - 102) <= 1 )
      __fastfail(0xEu);
    return 1;
  }
  v13 = _InterlockedIncrement64((volatile signed __int64 *)a1 - 14);
  if ( v13 <= 1 )
    KeBugCheck(0x1Cu);
  if ( !EndpointReferenceHistory )
    return 1;
  RhAppendHistory((int *)EndpointReferenceHistory, v13, (__int64)(a1 - 30));
  return 1;
}
