/*
 * XREFs of Ipv6pGenerateLinkLayerSuffixAddress @ 0x140127E04
 * Callers:
 *     Ipv6pCreatePublicAddress @ 0x140127C50 (Ipv6pCreatePublicAddress.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x140127D60 (Ipv6pAddLinkLayerSuffixAddresses.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall Ipv6pGenerateLinkLayerSuffixAddress(
        __int64 a1,
        const void *a2,
        unsigned __int8 a3,
        int a4,
        _OWORD *a5)
{
  unsigned __int64 v6; // r14
  __int64 v9; // rsi
  __int64 v10; // rdx
  int v11; // esi
  __int64 v12; // rax
  _BYTE *v13; // rsi
  unsigned __int8 v14; // bl
  __int64 v16; // [rsp+20h] [rbp-A8h]
  _OWORD v17[3]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE Src[32]; // [rsp+70h] [rbp-58h] BYREF

  v6 = a3;
  v9 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  memset(v17, 0, 44);
  *a5 = 0LL;
  if ( *(_DWORD *)(v9 + 19764) != 2
    || !*(_BYTE *)(v9 + 19760)
    || (v10 = *(_QWORD *)(a1 + 48), (*(_DWORD *)(v10 + 28) & 0x80u) == 0) )
  {
    v12 = *(_QWORD *)(a1 + 48);
    v13 = (_BYTE *)(a1 + 520);
    goto LABEL_7;
  }
  memmove(v17, (const void *)(v10 + 64), (unsigned __int64)*(unsigned __int8 *)(v10 + 3) >> 3);
  memmove((char *)v17 + 8, a2, (unsigned __int64)(unsigned int)v6 >> 3);
  DWORD2(v17[1]) = a4;
  *(_OWORD *)((char *)&v17[1] + 12) = *(_OWORD *)(v9 + 19772);
  v11 = BCryptHash(IppSha256ProviderHandle, 0LL, 0LL, v17, 44, Src, 32);
  if ( v11 >= 0 )
  {
    v12 = *(_QWORD *)(a1 + 48);
    v13 = Src;
LABEL_7:
    v14 = *(_BYTE *)(v12 + 3);
    memmove(a5, a2, v6 >> 3);
    memmove((char *)a5 - ((unsigned __int64)v14 >> 3) + 16, v13, (unsigned __int64)v14 >> 3);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    LODWORD(v16) = v11;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_5579039579733298c40bb709f3185804_Traceguids,
      *(_DWORD *)(a1 + 8),
      v16);
  }
  return (unsigned int)v11;
}
