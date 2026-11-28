/*
 * XREFs of WfpAleReferenceEndpoint_0 @ 0x140014E7C
 * Callers:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpInspectReceiveControlShimV4 @ 0x140015200 (WfpInspectReceiveControlShimV4.c)
 *     WfpAleInsertEndpoint @ 0x140035780 (WfpAleInsertEndpoint.c)
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1400E7320 (WfpAleAcquireEndpointContextFromHandle.c)
 *     WfpAleAcquireEndpoint @ 0x1400F6260 (WfpAleAcquireEndpoint.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAleReferenceEndpoint_0(__int64 a1)
{
  char v1; // r9
  char v2; // r10
  unsigned __int32 v3; // r8d
  __int64 v5; // rax
  volatile signed __int32 *v6; // [rsp+8h] [rbp+8h]

  v1 = 1;
  if ( gAleDebugEnabled )
  {
    v5 = *(_QWORD *)(a1 + 152);
    if ( v5 != 0xBADBADFABADBADFAuLL )
      _InterlockedAdd((volatile signed __int32 *)(v5 + 60), 1u);
  }
  v6 = (volatile signed __int32 *)(a1 + 128);
  v2 = *(_BYTE *)(a1 + 133);
  while ( 1 )
  {
    v3 = *v6;
    if ( (*v6 & 2) != 0 || (v3 & 1) == 0 && (v2 || v3 < 4) )
      break;
    if ( v3 == _InterlockedCompareExchange(v6, (v3 + 4) ^ ((unsigned __int8)v3 ^ (unsigned __int8)(v3 + 4)) & 3, v3) )
      return v1;
  }
  return 0;
}
