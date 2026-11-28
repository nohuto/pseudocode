/*
 * XREFs of IppProtocolNeighborRundown @ 0x14018ABD4
 * Callers:
 *     TcpipEtwCallback @ 0x14015B270 (TcpipEtwCallback.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1400D06A0 (IppGetNextInterface.c)
 *     IppGetNextNeighbor @ 0x1400D0824 (IppGetNextNeighbor.c)
 *     IppGetNextNeighborOnInterface @ 0x1400D08BC (IppGetNextNeighborOnInterface.c)
 *     McTemplateK0qqqbr2qbr4qqqq_EtwWriteTransfer @ 0x14012E764 (McTemplateK0qqqbr2qbr4qqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppProtocolNeighborRundown(__int64 a1)
{
  __int64 NextNeighborOnInterface; // rbp
  __int64 v2; // r14
  __int64 *v3; // rdx
  _QWORD *NextInterface; // rax
  void *v5; // rbx
  int v6; // edi
  __int64 v7; // rsi
  char v8; // bl
  UCHAR v9; // al
  __int64 v10; // rdx
  __int64 v11; // r9
  char v12; // r10
  char v13; // r11
  __int64 NextNeighbor; // rbx
  __int64 v15; // [rsp+70h] [rbp-D8h] BYREF
  _BYTE v16[128]; // [rsp+80h] [rbp-C8h] BYREF

  NextNeighborOnInterface = 0LL;
  v2 = a1;
  v3 = 0LL;
  while ( 1 )
  {
    NextInterface = IppGetNextInterface(a1, v3);
    v5 = NextInterface;
    if ( !NextInterface )
      break;
    v15 = NextInterface[2];
    NextNeighborOnInterface = IppGetNextNeighborOnInterface((__int64)NextInterface, 0LL, 0LL);
    IppDereferenceInterface(v5);
    if ( NextNeighborOnInterface )
      break;
    v3 = &v15;
    a1 = v2;
  }
  memset(v16, 0, sizeof(v16));
  if ( NextNeighborOnInterface )
  {
    do
    {
      INETADDR_SETSOCKADDR(
        *(_WORD *)(v2 + 28),
        (__int64)v16,
        (__int128 *)(NextNeighborOnInterface + 168),
        scopeid_unspecified.Value,
        0);
      if ( (byte_14023682F & 1) != 0 )
      {
        v6 = *(_DWORD *)(NextNeighborOnInterface + 28);
        v7 = *(_QWORD *)(NextNeighborOnInterface + 8);
        v8 = *(_BYTE *)(NextNeighborOnInterface + 80);
        v9 = SOCKADDR_SIZE(*(_WORD *)(v2 + 28));
        McTemplateK0qqqbr2qbr4qqqq_EtwWriteTransfer(
          (__int64)v16,
          v10,
          v9,
          *(_DWORD *)(v7 + 8),
          **(_DWORD **)v7,
          v9,
          (__int64)v16,
          v10,
          v11,
          v6,
          v12,
          v8,
          v13);
      }
      NextNeighbor = IppGetNextNeighbor(
                       v2,
                       (__int64 *)(*(_QWORD *)(NextNeighborOnInterface + 8) + 16LL),
                       *(_QWORD *)(NextNeighborOnInterface + 16) + 16LL,
                       NextNeighborOnInterface + 168);
      IppDereferenceNeighbor((volatile signed __int64 *)NextNeighborOnInterface);
      NextNeighborOnInterface = NextNeighbor;
    }
    while ( NextNeighbor );
  }
}
