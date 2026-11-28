/*
 * XREFs of WfpDestroyNextHopCtxt @ 0x1C013A878
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0139EC8 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C013A8F8 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     WfpAleDecrementWaitRef @ 0x1C005D67C (WfpAleDecrementWaitRef.c)
 *     IpNlpDereferenceNextHop @ 0x1C0063D40 (IpNlpDereferenceNextHop.c)
 */

unsigned __int64 __fastcall WfpDestroyNextHopCtxt(int a1, __int64 **a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rbx
  __int64 v7; // rax

  v4 = *a2;
  IpNlpDereferenceNextHop(**a2, (__int64)a2, a3, a4);
  if ( *((_DWORD *)v4 + 21) )
  {
    WfpAleDecrementWaitRef(v4[11] + 104);
  }
  else
  {
    IppDereferenceInterface((PVOID)v4[17]);
    IppDereferenceInterface((PVOID)v4[19]);
  }
  v7 = v4[9];
  if ( v7 )
  {
    *(_DWORD *)(v7 + 140) = a1;
    NetioDereferenceNetBufferList(v4[9], 0LL);
  }
  return WfpPoolFree((void **)a2);
}
