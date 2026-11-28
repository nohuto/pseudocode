/*
 * XREFs of Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00A3CE0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0083D9C (IppFindOrCreateLocalAddress.c)
 *     ConvertLengthToIpv4Mask @ 0x1C00A3DEC (ConvertLengthToIpv4Mask.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     WPP_SF_D_IPV4_ @ 0x1C016207C (WPP_SF_D_IPV4_.c)
 */

NTSTATUS __fastcall Ipv4pAddLinkLayerSuffixAddresses(__int64 a1)
{
  ULONG v1; // edi
  __int64 v3; // rax
  unsigned int v4; // ecx
  NTSTATUS result; // eax
  __int64 v6; // rax
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // [rsp+80h] [rbp+10h] BYREF
  ULONG Mask; // [rsp+88h] [rbp+18h] BYREF

  v1 = MaskLength;
  Mask = 0;
  *(_WORD *)((char *)&v9 + 1) = 0;
  BYTE3(v9) = 0;
  v3 = *(_QWORD *)(a1 + 40);
  LOBYTE(v9) = 0;
  if ( *(_DWORD *)(v3 + 20) == 24 )
    return 0;
  v4 = *(unsigned __int8 *)(v3 + 11) >> 3;
  if ( v4 > 4 )
    v4 = 4;
  memmove(&v9, (const void *)((*(unsigned __int8 *)(v3 + 11) >> 3) + a1 + 520 - v4), v4);
  result = ConvertLengthToIpv4Mask(v1, &Mask);
  if ( result >= 0 )
  {
    v6 = *(_QWORD *)a1;
    Mask = ~Mask & v9 | Mask & dword_1C01BD754;
    v7 = IppFindOrCreateLocalAddress(*(_QWORD **)(v6 + 120), (char *)&Mask, 1, a1, 36, -1, -1, v1, 1, 0LL, 0, 0LL, &v9);
    if ( v7 >= 0 )
    {
      v8 = v9;
      *(_DWORD *)(a1 + 540) = Mask;
      IppDereferenceLocalAddress(v8);
      return 0;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV4_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        14,
        (unsigned int)&WPP_f2d8fe29635ea08341306cca444b7e08_Traceguids,
        *(_DWORD *)(a1 + 8),
        (__int64)&Mask);
    }
    return v7;
  }
  return result;
}
