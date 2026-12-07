/*
 * XREFs of Ipv6pEnumRoutesAndAddPrefixBasedAddresses
 * Callers:
 *     IpFlcUpdateInterface
 *     Ipv6pStartAdvertising
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceRoute
 *     IppGetNextRoute
 *     IppGetRouteKey
 *     Ipv6pMakeRouteKey
 *     Ipv6pUpdatePrefixBasedAddress
 *     memset
 */

__int64 __fastcall Ipv6pEnumRoutesAndAddPrefixBasedAddresses(__int64 *a1, int a2)
{
  __int64 v2; // rax
  char v3; // si
  __int64 result; // rax
  int v6; // r14d
  int *v7; // rsi
  int *v8; // r15
  int *Buf1; // r12
  __int64 v10; // rbx
  _WORD v11[2]; // [rsp+30h] [rbp-79h] BYREF
  int v12; // [rsp+34h] [rbp-75h]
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
    {
      break;
    }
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
      {
        Ipv6pUpdatePrefixBasedAddress(v10, (__int64)v14, v3);
      }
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
