/*
 * XREFs of InetFindAndReferenceLocalAddressAf @ 0x1400B52F8
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpInspectListenerRedirect @ 0x1400A2280 (TcpInspectListenerRedirect.c)
 *     TcpGetConnectionObject @ 0x1400A6BF0 (TcpGetConnectionObject.c)
 * Callees:
 *     IpNlpReferenceLocalAddress @ 0x1400B5C90 (IpNlpReferenceLocalAddress.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetFindAndReferenceLocalAddressAf(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v5; // rax
  __int64 (__fastcall *v6)(__int64 *); // rax
  int v7; // eax
  int v8; // edx
  __int64 result; // rax
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+40h] [rbp-18h]
  int v14; // [rsp+44h] [rbp-14h]
  __int64 v15; // [rsp+48h] [rbp-10h]

  v10 = *(_QWORD *)(a1 + 40);
  v12 = 0LL;
  v14 = 0;
  v11 = 0LL;
  if ( a2 )
    *(_QWORD *)&v11 = a2;
  else
    DWORD2(v11) = a3;
  v13 = a5;
  v5 = *(_QWORD *)(a1 + 48);
  v15 = a4;
  v6 = *(__int64 (__fastcall **)(__int64 *))(v5 + 144);
  if ( (char *)v6 == (char *)IpNlpReferenceLocalAddress )
    v7 = IpNlpReferenceLocalAddress(&v10, a2, a3, a4);
  else
    v7 = v6(&v10);
  v8 = v7;
  result = v12;
  if ( v8 < 0 )
    return 0LL;
  return result;
}
