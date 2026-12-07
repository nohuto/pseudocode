/*
 * XREFs of PcGetChannelAdapter
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char *__fastcall PcGetChannelAdapter(__int64 a1)
{
  __int16 v1; // dx
  __int64 v3; // r9
  char *v4; // r8
  int v5; // r10d
  unsigned __int8 v6; // cl
  __int64 v7; // rdx
  char v8; // dl
  char *result; // rax

  v1 = 0;
  v3 = 3LL * *(unsigned int *)(a1 + 16);
  v4 = (char *)&PcDmaChannelState + 24 * *(unsigned int *)(a1 + 16);
  *(_OWORD *)v4 = 0LL;
  *((_QWORD *)v4 + 2) = 0LL;
  v5 = *(unsigned __int8 *)(a1 + 16);
  v4[16] = v5;
  if ( !(_BYTE)v5 )
  {
    *((_QWORD *)&PcDmaChannelState + v3 + 1) = 7LL;
    goto LABEL_16;
  }
  switch ( v5 )
  {
    case 1:
      *((_QWORD *)&PcDmaChannelState + v3 + 1) = 3LL;
      goto LABEL_16;
    case 2:
      *((_QWORD *)&PcDmaChannelState + v3 + 1) = 1LL;
      goto LABEL_16;
    case 3:
      *((_QWORD *)&PcDmaChannelState + v3 + 1) = 2LL;
LABEL_16:
      *(_QWORD *)v4 = 0LL;
      goto LABEL_17;
    case 5:
      *((_QWORD *)&PcDmaChannelState + v3 + 1) = 11LL;
      break;
    case 6:
      *((_QWORD *)&PcDmaChannelState + v3 + 1) = 9LL;
      break;
    case 7:
      *((_QWORD *)&PcDmaChannelState + v3 + 1) = 10LL;
      break;
    default:
      goto LABEL_17;
  }
  *(_QWORD *)v4 = 192LL;
  v1 = 192;
LABEL_17:
  v6 = v5 & 3;
  if ( *(_BYTE *)(a1 + 4) )
  {
    v6 |= 0xC0u;
    if ( (unsigned __int8)v5 >= 4u )
    {
      __outbyte(v1 | 0x16, v6);
      v7 = *(_QWORD *)v4 + 20LL;
    }
    else
    {
      __outbyte(v1 | 0xB, v6);
      v7 = *(_QWORD *)v4 + 10LL;
    }
    __outbyte(v7, v5);
  }
  else
  {
    LOBYTE(v5) = v5 | 4;
    if ( !*(_BYTE *)(a1 + 6) )
    {
      v6 |= 0x40u;
    }
  }
  v8 = v6 | 0x10;
  if ( !*(_BYTE *)(a1 + 7) )
  {
    v8 = v6;
  }
  *((_BYTE *)&PcDmaChannelState + 8 * v3 + 18) = 0;
  *((_BYTE *)&PcDmaChannelState + 8 * v3 + 17) = v8;
  result = v4;
  *((_BYTE *)&PcDmaChannelState + 8 * v3 + 19) = v5;
  *((_BYTE *)&PcDmaChannelState + 8 * v3 + 20) = 1;
  *((_BYTE *)&PcDmaChannelState + 8 * v3 + 21) = *(_DWORD *)(a1 + 24) == 1;
  return result;
}
