/*
 * XREFs of Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1401A66C4
 * Callers:
 *     IpFlcUpdateInterface @ 0x1400CFA20 (IpFlcUpdateInterface.c)
 *     Ipv6pStartAdvertising @ 0x1401A7C40 (Ipv6pStartAdvertising.c)
 * Callees:
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppGetRouteKey @ 0x1400836C0 (IppGetRouteKey.c)
 *     IppGetNextRoute @ 0x1400C9B80 (IppGetNextRoute.c)
 *     Ipv6pMakeRouteKey @ 0x1400C9E20 (Ipv6pMakeRouteKey.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1401A7E00 (Ipv6pUpdatePrefixBasedAddress.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall Ipv6pEnumRoutesAndAddPrefixBasedAddresses(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rax
  unsigned int v3; // esi
  __int64 result; // rax
  int v6; // r14d
  int *v7; // rsi
  int *v8; // r15
  int *Buf1; // r12
  __int64 v10; // rbx
  _WORD v11[2]; // [rsp+30h] [rbp-79h] BYREF
  unsigned int v12; // [rsp+34h] [rbp-75h]
  int v13[2]; // [rsp+38h] [rbp-71h]
  int v14[20]; // [rsp+40h] [rbp-69h] BYREF
  int v15[8]; // [rsp+90h] [rbp-19h] BYREF

  v2 = *a1;
  v3 = a2;
  v12 = a2;
  *(_QWORD *)v13 = v2;
  result = IppGetNextRoute(v2, 0LL, 0, a1 + 2, 0LL);
  while ( 1 )
  {
    v10 = result;
    if ( !result )
      break;
    memset(v14, 0, 0x48uLL);
    v11[0] = 0;
    if ( (int)IppGetRouteKey(v10, (__int64)v14) < 0 )
    {
      v7 = 0LL;
      v8 = (int *)(a1 + 2);
      v6 = 0;
      Buf1 = 0LL;
    }
    else
    {
      if ( *(__int64 **)(v10 + 56) == a1 )
        Ipv6pUpdatePrefixBasedAddress(v10, v14, v3);
      Ipv6pMakeRouteKey(&v14[1], v14[5], 0LL, 0, (__int64)v15, v11);
      v6 = v11[0];
      v7 = v15;
      v8 = &v14[10];
      Buf1 = &v14[14];
    }
    IppDereferenceRoute((volatile signed __int64 *)v10);
    result = IppGetNextRoute(*(__int64 *)v13, (__int64)v7, v6, v8, Buf1);
    v3 = v12;
  }
  return result;
}
