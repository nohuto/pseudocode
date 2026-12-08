/*
 * XREFs of Ipv4pProcessOptionsPostForwarding
 * Callers:
 *     IppForwardPacketsPostInspection
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppFindBestSourceAddressOnInterface
 *     NetioGetDataBufferIfSafe
 *     tcpxsum
 */

void __fastcall Ipv4pProcessOptionsPostForwarding(__int64 a1)
{
  unsigned int v2; // ebp
  char *DataBufferIfSafe; // rax
  char *v4; // rdi
  char *v5; // rbx
  unsigned int v6; // r13d
  unsigned int i; // edx
  unsigned int v8; // ecx
  __int64 v9; // r12
  __int64 BestSourceAddressOnInterface; // r15
  _NET_BUFFER *j; // rsi
  char *v12; // rax

  v2 = 20;
  DataBufferIfSafe = NetioGetDataBufferIfSafe(*(PNET_BUFFER *)(*(_QWORD *)(a1 + 8) + 8LL), 0x14u, 1);
  v4 = DataBufferIfSafe;
  if ( DataBufferIfSafe )
  {
    v5 = DataBufferIfSafe + 20;
    v6 = (unsigned __int8)(4 * (*DataBufferIfSafe & 0xF));
    for ( i = v6 - 20; ; i -= v8 )
    {
      if ( !i )
      {
        return;
      }
      v8 = (unsigned __int8)*v5 < 2u ? 1 : (unsigned __int8)v5[1];
      if ( *v5 == 7 )
      {
        break;
      }
      v2 += v8;
      v5 += v8;
    }
    if ( v2 )
    {
      v9 = (unsigned __int8)v5[2];
      if ( v8 - (unsigned int)v9 + 1 >= 4 )
      {
        BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(
                                         *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
                                         *(unsigned __int8 **)(a1 + 248),
                                         *(_QWORD *)(a1 + 216),
                                         0);
        if ( BestSourceAddressOnInterface )
        {
          for ( j = *(_NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL); ; j = (_NET_BUFFER *)j->Link.Alignment )
          {
            if ( !j )
            {
              IppDereferenceLocalAddress(BestSourceAddressOnInterface);
              return;
            }
            if ( j != *(_NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL) )
            {
              v12 = NetioGetDataBufferIfSafe(j, v6, 1);
              v4 = v12;
              if ( !v12 )
              {
                continue;
              }
              v5 = &v12[v2];
            }
            *(_DWORD *)&v5[v9 - 1] = ***(_DWORD ***)(BestSourceAddressOnInterface + 16);
            v5[2] += 4;
            if ( (*(_BYTE *)(a1 + 184) & 0x10) == 0 )
            {
              *((_WORD *)v4 + 5) = 0;
              *((_WORD *)v4 + 5) = ~(unsigned __int16)tcpxsum(0, v4, v6);
            }
          }
        }
      }
    }
  }
}
