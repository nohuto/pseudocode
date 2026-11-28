/*
 * XREFs of IppLogSrcAddrLookupEvent @ 0x140116278
 * Callers:
 *     IppFindSourceAtDpcHelper @ 0x14003A530 (IppFindSourceAtDpcHelper.c)
 *     IppFindNextHopAndSource @ 0x14003B4E0 (IppFindNextHopAndSource.c)
 *     IppGetAllBestRouteParameters @ 0x14005E680 (IppGetAllBestRouteParameters.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     McTemplateK0qbr0br0qqqbr0_EtwWriteTransfer @ 0x140116400 (McTemplateK0qbr0br0qqqbr0_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppLogSrcAddrLookupEvent(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int16 v11; // r15
  __int128 *v12; // r8
  __int128 *v13; // r8
  __int64 result; // rax
  UCHAR v15; // al
  int v16; // edx
  int v17; // ecx
  int v18; // r8d
  __int128 v19; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v20[128]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[128]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v22[128]; // [rsp+160h] [rbp+60h] BYREF

  memset(v21, 0, sizeof(v21));
  memset(v20, 0, sizeof(v20));
  memset(v22, 0, sizeof(v22));
  v11 = 2;
  if ( *(int **)(a1 + 40) != &Ipv4Global )
    v11 = 23;
  v19 = 0LL;
  INETADDR_SETSOCKADDR(v11, (__int64)v22, a2, scopeid_unspecified.Value, 0);
  v12 = &v19;
  if ( a3 )
    v12 = a3;
  INETADDR_SETSOCKADDR(v11, (__int64)v21, v12, scopeid_unspecified.Value, 0);
  v13 = &v19;
  if ( a4 )
    v13 = a4;
  result = INETADDR_SETSOCKADDR(v11, (__int64)v20, v13, scopeid_unspecified.Value, 0);
  if ( (byte_140236825 & 0x20) != 0 )
  {
    v15 = SOCKADDR_SIZE(v11);
    return McTemplateK0qbr0br0qqqbr0_EtwWriteTransfer(
             v17,
             v16,
             v18,
             v15,
             (__int64)v22,
             (__int64)v21,
             v16,
             v18,
             a7,
             (__int64)v20);
  }
  return result;
}
