/*
 * XREFs of Ipv4pProcessOptionsPostForwarding @ 0x1401A2FD8
 * Callers:
 *     IppForwardPacketsPostInspection @ 0x14008F680 (IppForwardPacketsPostInspection.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     NetioGetDataBufferIfSafe @ 0x1400DD2C0 (NetioGetDataBufferIfSafe.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1400FB168 (IppFindBestSourceAddressOnInterface.c)
 *     tcpxsum @ 0x1401C5AB0 (tcpxsum.c)
 */

char __fastcall Ipv4pProcessOptionsPostForwarding(__int64 a1)
{
  unsigned int v2; // ebp
  char *DataBufferIfSafe; // rax
  char *v4; // rdi
  char *v5; // rbx
  unsigned int v6; // r13d
  unsigned int i; // edx
  unsigned int v8; // ecx
  __int64 v9; // r12
  __int64 v10; // r15
  _QWORD *j; // rsi
  char *v12; // rax

  v2 = 20;
  DataBufferIfSafe = NetioGetDataBufferIfSafe(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL), 0x14u, 1);
  v4 = DataBufferIfSafe;
  if ( DataBufferIfSafe )
  {
    v5 = DataBufferIfSafe + 20;
    v6 = (unsigned __int8)(4 * (*DataBufferIfSafe & 0xF));
    for ( i = v6 - 20; ; i -= v8 )
    {
      if ( !i )
        return (char)DataBufferIfSafe;
      LOBYTE(DataBufferIfSafe) = *v5;
      v8 = (unsigned __int8)*v5 < 2u ? 1 : (unsigned __int8)v5[1];
      if ( (_BYTE)DataBufferIfSafe == 7 )
        break;
      LOBYTE(DataBufferIfSafe) = v8;
      v2 += v8;
      v5 += v8;
    }
    if ( v2 )
    {
      v9 = (unsigned __int8)v5[2];
      if ( v8 - (unsigned int)v9 + 1 >= 4 )
      {
        DataBufferIfSafe = (char *)IppFindBestSourceAddressOnInterface(
                                     *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
                                     *(__int128 **)(a1 + 248),
                                     *(_QWORD *)(a1 + 216),
                                     0);
        v10 = (__int64)DataBufferIfSafe;
        if ( DataBufferIfSafe )
        {
          for ( j = *(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL); ; j = (_QWORD *)*j )
          {
            if ( !j )
            {
              LOBYTE(DataBufferIfSafe) = IppDereferenceLocalAddress(v10);
              return (char)DataBufferIfSafe;
            }
            if ( j != *(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) )
            {
              v12 = NetioGetDataBufferIfSafe((__int64)j, v6, 1);
              v4 = v12;
              if ( !v12 )
                continue;
              v5 = &v12[v2];
            }
            *(_DWORD *)&v5[v9 - 1] = ***(_DWORD ***)(v10 + 16);
            v5[2] += 4;
            if ( (*(_BYTE *)(a1 + 184) & 0x10) == 0 )
            {
              *((_WORD *)v4 + 5) = 0;
              *((_WORD *)v4 + 5) = ~(unsigned __int16)tcpxsum(0LL, v4, v6);
            }
          }
        }
      }
    }
  }
  return (char)DataBufferIfSafe;
}
