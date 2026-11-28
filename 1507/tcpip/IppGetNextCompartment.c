/*
 * XREFs of IppGetNextCompartment @ 0x1C0058F50
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C005DC40 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0067BD0 (Ipv4EnumerateAllPaths.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C00865C8 (IppProcessPhysicalInterfaceRequest.c)
 *     IpGetAllCompartmentParameters @ 0x1C0092EF0 (IpGetAllCompartmentParameters.c)
 *     IpGetAllSitePrefixParameters @ 0x1C015B510 (IpGetAllSitePrefixParameters.c)
 *     IpEnumerateAllNeighbors @ 0x1C015DFD0 (IpEnumerateAllNeighbors.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 */

volatile signed __int32 *__fastcall IppGetNextCompartment(__int64 a1, volatile signed __int32 a2)
{
  volatile signed __int32 *v4; // rbx
  KIRQL v5; // bp
  unsigned int v6; // r10d
  unsigned int v7; // r8d
  _QWORD **v8; // rcx
  _QWORD *i; // rdx
  volatile signed __int32 v10; // r9d

  v4 = 0LL;
  v5 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 17928));
  v6 = *(_DWORD *)(a1 + 17916);
  v7 = 0;
  if ( v6 )
  {
    do
    {
      v8 = (_QWORD **)(*(_QWORD *)(a1 + 17920) + 16LL * v7);
      for ( i = *v8; i != v8; i = (_QWORD *)*i )
      {
        v10 = *((_DWORD *)i - 6);
        if ( v10 > a2 && (!v4 || v10 < *v4) )
        {
          v4 = (volatile signed __int32 *)(i - 3);
          if ( v10 == a2 + 1 )
            goto LABEL_9;
        }
      }
      ++v7;
    }
    while ( v7 < v6 );
LABEL_9:
    if ( v4 )
      _InterlockedIncrement(v4 + 4);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17936));
  KeLowerIrql(v5);
  return v4;
}
