/*
 * XREFs of IppFillIpHeaderForFastSend_scrap
 * Callers:
 *     IpNlpFastContinueSendDatagrams
 *     IpNlpFastContinueSendLoopbackDatagrams
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall IppFillIpHeaderForFastSend_scrap(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        volatile signed __int32 *a4,
        char a5,
        __int16 a6,
        __int16 a7,
        char a8,
        char a9,
        unsigned int a10,
        char a11,
        char a12,
        unsigned int a13,
        int a14,
        __int64 a15,
        __int64 a16)
{
  unsigned int v16; // r10d
  __int16 v17; // ax
  unsigned __int8 v18; // r8
  char v19; // r8
  char v20; // cl
  volatile signed __int32 *v21; // r8
  char v22; // cl
  unsigned __int64 result; // rax
  __int16 v24; // cx
  __int16 v25; // ax
  unsigned __int8 v26; // al
  char v27; // al
  unsigned int v28; // eax

  v16 = 0;
  if ( (int *)a1 == &Ipv4Global )
  {
    if ( a14 >= 2 )
    {
      v17 = 0;
    }
    else
    {
      v17 = __ROR2__(a7 + a6, 8);
    }
    *(_BYTE *)(a16 + 1) &= 3u;
    *(_WORD *)(a16 + 2) = v17;
    *(_BYTE *)(a16 + 8) = a8;
    *(_BYTE *)a16 = 69;
    *(_WORD *)(a16 + 6) = ((a5 & 2) != 0) << 6;
    if ( a3 && ((a3[45] & 8) != 0 || (a3[46] & 0x30) != 0) )
    {
      *(_WORD *)(a16 + 6) = ((a3[44] & 4) != 0) << 6;
    }
    if ( (a4[10] & 0x10) != 0 )
    {
      *(_WORD *)(a16 + 6) &= ~0x40u;
    }
    *(_WORD *)(a16 + 10) = 0;
    v18 = *(_BYTE *)(a2 + 395);
    if ( (v18 & 0x60) != 0 )
    {
      if ( (v18 & 0x60) == 0x60 || a11 )
      {
        v19 = a11;
      }
      else if ( a12 )
      {
        v19 = 0;
      }
      else
      {
        v19 = v18 >> 5;
      }
    }
    else
    {
      v19 = 0;
    }
    v20 = v19 ^ *(_BYTE *)(a16 + 1);
    v21 = a4 + 32;
    v22 = *(_BYTE *)(a16 + 1) ^ v20 & 3;
    *(_BYTE *)(a16 + 9) = a9;
    *(_BYTE *)(a16 + 1) = v22;
    *(_DWORD *)(a16 + 12) = ***(_DWORD ***)(*(_QWORD *)a4 + 16LL);
    if ( !a4 )
    {
      v21 = (volatile signed __int32 *)(a2 + 1000);
    }
    *(_DWORD *)(a16 + 16) = **((_DWORD **)a4 + 2);
    do
    {
      result = (unsigned int)_InterlockedExchangeAdd(v21, a13);
      v24 = result;
      if ( a14 >= 3 )
      {
        break;
      }
      result = (unsigned __int16)result + a13 - 1;
    }
    while ( (unsigned int)result > 0xFFFF );
    *(_WORD *)(a16 + 4) = __ROR2__(v24, 8);
  }
  else
  {
    if ( a14 >= 2 )
    {
      v25 = 0;
    }
    else
    {
      v25 = __ROR2__(a6, 8);
    }
    *(_WORD *)(a16 + 4) = v25;
    if ( *(_BYTE *)(a1 + 19722) )
    {
      if ( TcpipGlobalDisableRandomFlowLabel )
      {
        v16 = *(_DWORD *)(a15 + 208);
      }
      else
      {
        v16 = a10;
      }
    }
    v26 = *(_BYTE *)(a2 + 395);
    if ( (v26 & 0x60) != 0 )
    {
      if ( (v26 & 0x60) == 0x60 || a11 )
      {
        v27 = a11;
      }
      else if ( a12 )
      {
        v27 = 0;
      }
      else
      {
        v27 = v26 >> 5;
      }
    }
    else
    {
      v27 = 0;
    }
    v28 = v16 & 0xFFFFF | ((v27 & 3 | 0x600) << 20);
    if ( v16 && (v28 & 0xFFFFF) == 0 )
    {
      v28 = (v16 >> 12) | v28 & 0xFFF00000;
    }
    *(_DWORD *)a16 = _byteswap_ulong(v28);
    *(_BYTE *)(a16 + 6) = a9;
    *(_BYTE *)(a16 + 7) = a8;
    *(_OWORD *)(a16 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)a4 + 16LL);
    result = *((_QWORD *)a4 + 2);
    *(_OWORD *)(a16 + 24) = *(_OWORD *)result;
  }
  return result;
}
