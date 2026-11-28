/*
 * XREFs of AlepSetAcceptRedirectLayerMetadata @ 0x1401753F4
 * Callers:
 *     AleInspectAcceptRequest @ 0x1400A2608 (AleInspectAcceptRequest.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 */

signed __int64 __fastcall AlepSetAcceptRedirectLayerMetadata(__int64 a1, int *a2)
{
  int v4; // ecx
  signed __int64 result; // rax

  v4 = *a2;
  *a2 |= 0x20u;
  *((_QWORD *)a2 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
  *a2 = v4 | 0x30;
  *((_QWORD *)a2 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
  if ( *(_DWORD *)(a1 + 680) == 1 )
    a2[1] |= 0x80000u;
  *a2 = v4 | 0x8030;
  result = WfpAleQueryOrInsertEndpointHandle(a1);
  *((_QWORD *)a2 + 14) = result;
  if ( *(_QWORD *)(a1 + 544) )
  {
    *a2 |= 0x4000000u;
    result = WfpAleQueryOrInsertEndpointHandle(*(_QWORD *)(a1 + 544));
    *((_QWORD *)a2 + 24) = result;
  }
  if ( *(_DWORD *)(a1 + 40) == 6 )
  {
    result = *(unsigned int *)(a1 + 48);
    if ( (result & 0x10) == 0 )
    {
      result = *(_QWORD *)(a1 + 352);
      *((_QWORD *)a2 + 63) = result;
    }
  }
  return result;
}
