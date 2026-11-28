/*
 * XREFs of IppFindSubInterfaceByLuid @ 0x140060E98
 * Callers:
 *     IpGetAllSubInterfaceParameters @ 0x140089380 (IpGetAllSubInterfaceParameters.c)
 *     IpGetAllNeighborParameters @ 0x14008A000 (IpGetAllNeighborParameters.c)
 *     Ipv4SetAllRouteParameters @ 0x140099FD0 (Ipv4SetAllRouteParameters.c)
 *     IpSetAllNeighborParameters @ 0x1400FE630 (IpSetAllNeighborParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x140122A90 (Ipv6SetAllRouteParameters.c)
 *     IppValidateSetAllSubInterfaceParameters @ 0x14018A4F8 (IppValidateSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByLuid @ 0x140060DA0 (IppFindInterfaceByLuid.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 */

volatile signed __int32 *__fastcall IppFindSubInterfaceByLuid(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  volatile signed __int32 *result; // rax
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *i; // rdx

  result = (volatile signed __int32 *)IppFindInterfaceByLuid(a1, a2);
  v5 = result;
  if ( result )
  {
    v6 = 0LL;
    RtlAcquireReadLock((PKSPIN_LOCK)result + 37);
    for ( i = (volatile signed __int32 *)*((_QWORD *)v5 + 44); i != v5 + 88; i = *(volatile signed __int32 **)i )
    {
      if ( *((_QWORD *)i - 7) == *a3 )
      {
        v6 = i - 18;
        if ( _InterlockedIncrement64((volatile signed __int64 *)i - 1) <= 1 )
          __fastfail(0xEu);
        break;
      }
    }
    _InterlockedDecrement(v5 + 76);
    KeLowerIrql(0);
    IppDereferenceInterface((PVOID)v5);
    return v6;
  }
  return result;
}
