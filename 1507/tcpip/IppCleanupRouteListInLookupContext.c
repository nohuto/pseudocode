/*
 * XREFs of IppCleanupRouteListInLookupContext @ 0x1C00541F0
 * Callers:
 *     IppFindOrCreatePath @ 0x1C004CC60 (IppFindOrCreatePath.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C004EAEC (IppFindNextHopAndSourceAtDpc.c)
 *     IppEvaluateSortInformationEx @ 0x1C005305C (IppEvaluateSortInformationEx.c)
 *     IppCleanupRouteInspectionContext @ 0x1C015BA9C (IppCleanupRouteInspectionContext.c)
 *     IppFreeRouteLookupContext @ 0x1C015C6D0 (IppFreeRouteLookupContext.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C008BDEC (IppDereferenceRoute.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

char __fastcall IppCleanupRouteListInLookupContext(__int64 a1)
{
  __int64 v2; // rbx
  __int64 *v3; // rdi
  void *v4; // rcx
  char result; // al
  __int64 v6; // rax
  __int64 v7; // rcx
  _DWORD *v8; // rcx

  v2 = a1 + 24;
  while ( 1 )
  {
    v3 = *(__int64 **)v2;
    if ( *(_QWORD *)v2 == v2 )
      break;
    v6 = *v3;
    if ( v3[1] != v2 || *(__int64 **)(v6 + 8) != v3 )
      __fastfail(3u);
    *(_QWORD *)v2 = v6;
    *(_QWORD *)(v6 + 8) = v2;
    v7 = v3[2];
    if ( v7 )
      IppDereferenceRoute(v7);
    v8 = (_DWORD *)v3[3];
    if ( *v8 == 1634496585 )
    {
      IppDereferenceLocalAddress(v8);
    }
    else if ( *v8 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v8);
    }
    if ( (v3[5] & 1) != 0 )
      ExFreePoolWithTag(v3, 0);
    else
      memset(v3, 0, 0x78uLL);
  }
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(v2 + 8) = v2;
  *(_QWORD *)v2 = v2;
  v4 = *(void **)(a1 + 8);
  if ( v4 )
  {
    IppDereferenceInterface(v4);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  result = *(_BYTE *)(a1 + 20) & 0xF3 | 4;
  *(_BYTE *)(a1 + 20) = result;
  return result;
}
