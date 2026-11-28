/*
 * XREFs of WfpDestroyNextHopCtxt @ 0x1400D7B2C
 * Callers:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1400D7950 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1401708DC (IppInspectQueryRealNextHopInterfaceComplete.c)
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x140002960 (WfpAleDereferenceEndpoint.c)
 *     IpNlpDereferenceNextHop @ 0x1400398D0 (IpNlpDereferenceNextHop.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall WfpDestroyNextHopCtxt(int a1, volatile signed __int64 ***a2)
{
  volatile signed __int64 **v2; // rbx
  volatile signed __int64 *v5; // rax

  v2 = *a2;
  IpNlpDereferenceNextHop(**a2);
  if ( *((_DWORD *)v2 + 21) )
  {
    WfpAleDereferenceEndpoint((__int64)v2[11], 12);
  }
  else
  {
    IppDereferenceInterface((PVOID)v2[17]);
    IppDereferenceInterface((PVOID)v2[19]);
  }
  v5 = v2[9];
  if ( v5 )
  {
    *((_DWORD *)v5 + 35) = a1;
    NetioDereferenceNetBufferList(v2[9], 0LL);
  }
  return WfpPoolFree((void **)a2);
}
