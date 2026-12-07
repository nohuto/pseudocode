/*
 * XREFs of IppLogRouteLookupEvent
 * Callers:
 *     IpFlcReceivePreValidatedPackets
 *     IpIpsProviderFindNextHop
 *     IppFindNextHopAtDpcForForwarding
 *     IppFindNextHopAtDpcHelper
 *     IppFindNextHopInFwdCacheOrRouteTable
 *     IppFindOrCreatePath
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppAddressFromNextHop
 *     McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppLogRouteLookupEvent(
        __int64 a1,
        const char *a2,
        const void *a3,
        __int128 *a4,
        __int64 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        char a9,
        char a10)
{
  ADDRESS_FAMILY v14; // di
  __int128 *v15; // r8
  __int128 *Hop; // r8
  UCHAR v17; // al
  __int64 v18; // rdx
  __int64 v19; // rcx
  char v20; // r9
  char v21; // r10
  __int128 v22; // [rsp+70h] [rbp-1D8h] BYREF
  sockaddr v23[8]; // [rsp+80h] [rbp-1C8h] BYREF
  sockaddr v24[8]; // [rsp+100h] [rbp-148h] BYREF
  sockaddr a[8]; // [rsp+180h] [rbp-C8h] BYREF

  memset(v24, 0, sizeof(v24));
  memset(a, 0, sizeof(a));
  memset(v23, 0, sizeof(v23));
  v14 = 2;
  if ( *(int **)(a1 + 40) != &Ipv4Global )
  {
    v14 = 23;
  }
  v22 = 0LL;
  INETADDR_SETSOCKADDR(v14, a, a3, scopeid_unspecified, 0);
  v15 = &v22;
  if ( a4 )
  {
    v15 = a4;
  }
  INETADDR_SETSOCKADDR(v14, v24, v15, scopeid_unspecified, 0);
  if ( a7 )
  {
    Hop = (__int128 *)IppAddressFromNextHop(a7);
  }
  else
  {
    Hop = &v22;
  }
  INETADDR_SETSOCKADDR(v14, v23, Hop, scopeid_unspecified, 0);
  if ( (unk_140236825 & 0x20) != 0 )
  {
    v17 = SOCKADDR_SIZE(v14);
    McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer(
      v19,
      v18,
      v17,
      a2,
      v17,
      (__int64)a,
      (__int64)v24,
      v20,
      a6,
      v18,
      a9,
      v21,
      (__int64)v23,
      a10);
  }
}
