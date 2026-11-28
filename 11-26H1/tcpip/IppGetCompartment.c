/*
 * XREFs of IppGetCompartment @ 0x1400B5B30
 * Callers:
 *     IppFindInterfaceByRequest @ 0x140006310 (IppFindInterfaceByRequest.c)
 *     Ipv4SetEchoRequestCreate @ 0x140028810 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x140029F78 (Ipv6SetEchoRequestCreate.c)
 *     IpNlpReferenceLocalAddress @ 0x1400B5C90 (IpNlpReferenceLocalAddress.c)
 *     IpNlpQuerySessionInfo @ 0x1400E2B90 (IpNlpQuerySessionInfo.c)
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppGetCompartment(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  int ThreadObjectCompartmentId; // edi
  KIRQL v5; // bp
  _QWORD **v6; // rdx
  _QWORD *i; // rax
  _QWORD *v8; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  result = *(_QWORD **)a2;
  if ( *(_QWORD *)a2 )
  {
    if ( _InterlockedIncrement64(result + 4) <= 1 )
      __fastfail(0xEu);
  }
  else
  {
    ThreadObjectCompartmentId = *(_DWORD *)(a2 + 8);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v5 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19880)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19880), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 19888));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v6 = (_QWORD **)(*(_QWORD *)(a1 + 19872)
                   + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 19868) - 1)));
    for ( i = *v6; ; i = (_QWORD *)*i )
    {
      if ( i == v6 )
      {
        v8 = 0LL;
        goto LABEL_12;
      }
      v8 = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
        break;
    }
    if ( _InterlockedIncrement64(i - 2) <= 1 )
      __fastfail(0xEu);
LABEL_12:
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
    KeLowerIrql(v5);
    return v8;
  }
  return result;
}
