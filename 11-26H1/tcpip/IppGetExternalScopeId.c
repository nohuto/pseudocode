/*
 * XREFs of IppGetExternalScopeId @ 0x140026170
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1400236D0 (IppHandleNeighborAdvertisement.c)
 *     Icmpv4pHandleError @ 0x140025CB0 (Icmpv4pHandleError.c)
 *     IppHandleNeighborSolicitation @ 0x14008B760 (IppHandleNeighborSolicitation.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x14009B110 (IppParseAncillaryDataForSourceAndInterface.c)
 *     Icmpv6pHandleError @ 0x1400B2980 (Icmpv6pHandleError.c)
 *     IppFillMulticastAddressRod @ 0x140127BE0 (IppFillMulticastAddressRod.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppGetExternalScopeId(_DWORD *a1, _WORD *a2)
{
  __int64 v4; // rsi
  int v5; // eax
  bool v7; // cl
  _DWORD *v8; // rax

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v5 = (*(__int64 (__fastcall **)(_WORD *))(v4 + 168))(a2);
  if ( v5 == 14 )
    return 0LL;
  if ( *(_WORD *)(v4 + 28) == 23 )
    v7 = !*a2 && !a2[1] && !a2[2] && !a2[3] && !a2[4] && !a2[5] && !a2[6] && a2[7] == 256;
  else
    v7 = *(_BYTE *)a2 == 127;
  if ( v7 )
    return 0LL;
  if ( v5 <= 1 )
  {
    v8 = a1 + 2;
  }
  else if ( v5 >= 14 )
  {
    v8 = *(_DWORD **)a1;
  }
  else
  {
    v8 = &a1[v5 + 192];
  }
  return *v8 & 0xFFFFFFF;
}
