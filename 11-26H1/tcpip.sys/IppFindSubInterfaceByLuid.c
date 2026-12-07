/*
 * XREFs of IppFindSubInterfaceByLuid
 * Callers:
 *     IpGetAllNeighborParameters
 *     IpGetAllSubInterfaceParameters
 *     IppValidateSetAllSubInterfaceParameters
 *     IpSetAllNeighborParameters
 *     Ipv4SetAllRouteParameters
 *     Ipv6SetAllRouteParameters
 * Callees:
 *     IppDereferenceInterface
 *     IppFindInterfaceByLuid
 *     RtlAcquireReadLock
 */

volatile signed __int32 *__fastcall IppFindSubInterfaceByLuid(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *i; // rdx
  KIRQL v8; // cl
  KIRQL NewIrql; // [rsp+48h] [rbp+20h] BYREF

  NewIrql = 0;
  result = (volatile signed __int32 *)IppFindInterfaceByLuid(a1, a2);
  v5 = result;
  if ( result )
  {
    v6 = 0LL;
    RtlAcquireReadLock(result + 74, &NewIrql);
    for ( i = (volatile signed __int32 *)*((_QWORD *)v5 + 44); i != v5 + 88; i = *(volatile signed __int32 **)i )
    {
      if ( *((_QWORD *)i - 7) == *a3 )
      {
        v6 = i - 18;
        if ( _InterlockedIncrement64((volatile signed __int64 *)i - 1) <= 1 )
        {
          __fastfail(0xEu);
        }
        break;
      }
    }
    v8 = NewIrql;
    _InterlockedDecrement(v5 + 76);
    KeLowerIrql(v8);
    IppDereferenceInterface((PVOID)v5);
    return v6;
  }
  return result;
}
