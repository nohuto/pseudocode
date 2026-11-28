/*
 * XREFs of IpNlpReferenceCompartment @ 0x1C0068380
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 */

__int64 __fastcall IpNlpReferenceCompartment(__int64 **a1)
{
  __int64 *v1; // r14
  __int64 v3; // rbx
  __int64 v4; // rsi
  int ThreadObjectCompartmentId; // ebp
  KIRQL v6; // r15
  _QWORD **v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rax
  unsigned __int64 v10; // rdx
  signed __int32 v11; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v1 = *a1;
  v3 = (__int64)a1[1];
  v4 = **a1;
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 16));
  }
  else
  {
    ThreadObjectCompartmentId = *((_DWORD *)a1 + 4);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v6 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 17936));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 17928)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 17936));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 17928), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 17936));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v7 = (_QWORD **)(*(_QWORD *)(v4 + 17920)
                   + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v4 + 17916) - 1)));
    v8 = *v7;
    if ( *v7 == v7 )
    {
LABEL_18:
      v3 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v3 = (__int64)(v8 - 3);
        if ( *((_DWORD *)v8 - 6) == ThreadObjectCompartmentId )
          break;
        v8 = (_QWORD *)*v8;
        if ( v8 == v7 )
          goto LABEL_18;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 16));
    }
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 17936));
    KeLowerIrql(v6);
  }
  if ( v3 )
  {
    v9 = v1[5];
    if ( a1[1] )
    {
      _InterlockedExchangeAdd(
        (volatile signed __int32 *)(*v1 + ((unsigned __int64)*(unsigned __int16 *)(v9 + 4) << 6) + 540),
        2u);
      return 0LL;
    }
    v10 = *v1 + ((unsigned __int64)*(unsigned __int16 *)(v9 + 4) << 6);
    while ( 1 )
    {
      v11 = *(_DWORD *)(v10 + 540);
      if ( (v11 & 1) != 0 )
        break;
      if ( v11 == _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 540), v11 + 2, v11) )
      {
        a1[1] = (__int64 *)v3;
        return 0LL;
      }
    }
    IppDereferenceCompartment(v3);
  }
  return 3221226021LL;
}
