/*
 * XREFs of Ipv4pAddLinkLayerSuffixAddresses
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppFindOrCreateLocalAddress
 *     memmove
 *     WPP_SF_D_IPV4_
 */

__int64 __fastcall Ipv4pAddLinkLayerSuffixAddresses(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v5; // rsi
  unsigned int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // rcx
  int LocalAddress; // esi
  __int64 v10; // r8
  __int64 v11; // rcx
  int v13; // [rsp+90h] [rbp+8h] BYREF
  int v14; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v13 = 0;
  v15 = 0LL;
  v14 = 0;
  if ( *(_DWORD *)(v2 + 12) == 24 )
  {
    return 0LL;
  }
  v5 = (unsigned int)dword_140222704;
  v6 = *(unsigned __int8 *)(v2 + 3) >> 3;
  v7 = v6;
  if ( v6 > 4 )
  {
    v6 = 4;
  }
  memmove(&v14, (const void *)(v7 - v6 + a1 + 520), v6);
  if ( (unsigned int)v5 >= 0x21 )
  {
    return 3221225485LL;
  }
  v8 = *(_QWORD *)a1;
  v13 = v14 & ~Ipv4Mask[v5] | Ipv4Mask[v5] & dword_1402226F4;
  LocalAddress = IppFindOrCreateLocalAddress(
                   *(_QWORD *)(v8 + 40),
                   (char *)&v13,
                   1,
                   a1,
                   36,
                   -1,
                   -1,
                   v5,
                   1,
                   0LL,
                   0,
                   0LL,
                   (__int64 **)&v15);
  if ( LocalAddress >= 0 )
  {
    v11 = v15;
    *(_DWORD *)(v15 + 168) = a2;
    *(_DWORD *)(a1 + 540) = v13;
    IppDereferenceLocalAddress(v11);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 3u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    WPP_SF_D_IPV4_(WPP_GLOBAL_Control->Logger, 0xAu, v10, *(_DWORD *)(a1 + 8), (__int64)&v13);
  }
  return (unsigned int)LocalAddress;
}
