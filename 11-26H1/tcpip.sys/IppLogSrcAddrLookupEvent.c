/*
 * XREFs of IppLogSrcAddrLookupEvent
 * Callers:
 *     IppFindNextHopAndSource
 *     IppFindSourceAtDpcHelper
 *     IppGetAllBestRouteParameters
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qbr0br0qqqbr0_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppLogSrcAddrLookupEvent(
        __int64 a1,
        const void *a2,
        __int128 *a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  ADDRESS_FAMILY v11; // r15
  __int128 *v12; // r8
  __int128 *v13; // r8
  UCHAR v14; // al
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int128 v18; // [rsp+50h] [rbp-B0h] BYREF
  sockaddr v19[8]; // [rsp+60h] [rbp-A0h] BYREF
  sockaddr v20[8]; // [rsp+E0h] [rbp-20h] BYREF
  sockaddr a[8]; // [rsp+160h] [rbp+60h] BYREF

  memset(v20, 0, sizeof(v20));
  memset(v19, 0, sizeof(v19));
  memset(a, 0, sizeof(a));
  v11 = 2;
  if ( *(int **)(a1 + 40) != &Ipv4Global )
  {
    v11 = 23;
  }
  v18 = 0LL;
  INETADDR_SETSOCKADDR(v11, a, a2, scopeid_unspecified, 0);
  v12 = &v18;
  if ( a3 )
  {
    v12 = a3;
  }
  INETADDR_SETSOCKADDR(v11, v20, v12, scopeid_unspecified, 0);
  v13 = &v18;
  if ( a4 )
  {
    v13 = a4;
  }
  INETADDR_SETSOCKADDR(v11, v19, v13, scopeid_unspecified, 0);
  if ( (unk_140236825 & 0x20) != 0 )
  {
    v14 = SOCKADDR_SIZE(v11);
    McTemplateK0qbr0br0qqqbr0_EtwWriteTransfer(v16, v15, v17, v14, (__int64)a, (__int64)v20, v15, v17, a7, (__int64)v19);
  }
}
