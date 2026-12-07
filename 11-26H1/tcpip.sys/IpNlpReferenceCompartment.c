/*
 * XREFs of IpNlpReferenceCompartment
 * Callers:
 *     _InetFindAndReferenceCompartmentAf
 *     _InetReferenceCompartmentAf
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpGetConnectionObject
 * Callees:
 *     IppDereferenceCompartment
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall IpNlpReferenceCompartment(__int64 a1)
{
  volatile signed __int64 *v1; // rbx
  __int64 *v3; // r14
  __int64 v4; // rbp
  int ThreadObjectCompartmentId; // esi
  KIRQL v6; // r15
  _QWORD **v7; // r8
  _QWORD *i; // rcx
  __int64 v9; // r8
  signed __int32 v10; // eax

  v1 = *(volatile signed __int64 **)(a1 + 8);
  v3 = *(__int64 **)a1;
  if ( v1 )
  {
    if ( _InterlockedIncrement64(v1 + 4) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  else
  {
    v4 = *v3;
    ThreadObjectCompartmentId = *(_DWORD *)(a1 + 16);
    if ( !ThreadObjectCompartmentId )
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
    v6 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v4 + 19880));
    v7 = (_QWORD **)(*(_QWORD *)(v4 + 19872)
                   + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v4 + 19868) - 1)));
    for ( i = *v7; ; i = (_QWORD *)*i )
    {
      if ( i == v7 )
      {
        v1 = 0LL;
        goto LABEL_10;
      }
      v1 = i - 6;
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        break;
      }
    }
    if ( _InterlockedIncrement64(i - 2) <= 1 )
    {
      __fastfail(0xEu);
    }
LABEL_10:
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 19888));
    KeLowerIrql(v6);
    if ( !v1 )
    {
      return 3221226021LL;
    }
  }
  v9 = *v3 + 72LL * *(unsigned __int16 *)(v3[5] + 4);
  if ( *(_QWORD *)(a1 + 8) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v9 + 556), 2u);
    return 0LL;
  }
  while ( 1 )
  {
    v10 = *(_DWORD *)(v9 + 556);
    if ( (v10 & 1) != 0 )
    {
      break;
    }
    if ( v10 == _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 556), v10 + 2, v10) )
    {
      *(_QWORD *)(a1 + 8) = v1;
      return 0LL;
    }
  }
  IppDereferenceCompartment((PVOID)v1);
  return 3221226021LL;
}
