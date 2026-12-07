/*
 * XREFs of IppProtocolNeighborRundown
 * Callers:
 *     TcpipEtwCallback
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppDereferenceInterface
 *     IppDereferenceNeighbor
 *     IppGetNextInterface
 *     IppGetNextNeighbor
 *     IppGetNextNeighborOnInterface
 *     McTemplateK0qqqbr2qbr4qqqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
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
  sockaddr a[8]; // [rsp+80h] [rbp-C8h] BYREF

  NextNeighborOnInterface = 0LL;
  v2 = a1;
  v3 = 0LL;
  while ( 1 )
  {
    NextInterface = IppGetNextInterface(a1, v3);
    v5 = NextInterface;
    if ( !NextInterface )
    {
      break;
    }
    v15 = NextInterface[2];
    NextNeighborOnInterface = IppGetNextNeighborOnInterface((__int64)NextInterface, 0LL, 0LL);
    IppDereferenceInterface(v5);
    if ( NextNeighborOnInterface )
    {
      break;
    }
    v3 = &v15;
    a1 = v2;
  }
  memset(a, 0, sizeof(a));
  if ( NextNeighborOnInterface )
  {
    do
    {
      INETADDR_SETSOCKADDR(
        *(_WORD *)(v2 + 28),
        a,
        (const void *)(NextNeighborOnInterface + 168),
        scopeid_unspecified,
        0);
      if ( (unk_14023682F & 1) != 0 )
      {
        v6 = *(_DWORD *)(NextNeighborOnInterface + 28);
        v7 = *(_QWORD *)(NextNeighborOnInterface + 8);
        v8 = *(_BYTE *)(NextNeighborOnInterface + 80);
        v9 = SOCKADDR_SIZE(*(_WORD *)(v2 + 28));
        McTemplateK0qqqbr2qbr4qqqq_EtwWriteTransfer(
          (__int64)a,
          v10,
          v9,
          *(_DWORD *)(v7 + 8),
          **(_DWORD **)v7,
          v9,
          (__int64)a,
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
                       (const void *)(*(_QWORD *)(NextNeighborOnInterface + 16) + 16LL),
                       (const void *)(NextNeighborOnInterface + 168));
      IppDereferenceNeighbor((volatile signed __int64 *)NextNeighborOnInterface);
      NextNeighborOnInterface = NextNeighbor;
    }
    while ( NextNeighbor );
  }
}
