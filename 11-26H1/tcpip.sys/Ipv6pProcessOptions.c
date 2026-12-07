/*
 * XREFs of Ipv6pProcessOptions
 * Callers:
 *     Ipv6pReceiveDestinationOptions
 *     Ipv6pValidateNetBuffer
 * Callees:
 *     __security_check_cookie
 *     IppDiscardReceivedPackets
 *     IppSendError
 *     NetioAdvanceNetBuffer
 */

__int64 __fastcall Ipv6pProcessOptions(__int64 a1)
{
  char v1; // r13
  char v3; // r14
  char v4; // r12
  __int64 v5; // rbp
  unsigned __int8 *DataBuffer; // rax
  unsigned int v7; // ecx
  unsigned __int8 *v8; // rdi
  int v9; // r15d
  int v10; // r13d
  unsigned int v11; // r14d
  unsigned int v12; // edx
  ULONG v13; // edx
  unsigned __int8 *v14; // rax
  int v15; // r8d
  __int64 v16; // rdx
  ULONG v17; // ebx
  char v19; // al
  unsigned int v20; // ebx
  int v21; // edi
  unsigned int v22; // ebp
  unsigned __int32 v23; // edx
  unsigned __int32 v24; // r8d
  unsigned __int32 v25; // ecx
  unsigned int v26; // r15d
  char v27; // [rsp+41h] [rbp-67h]
  __int16 Storage; // [rsp+44h] [rbp-64h] BYREF
  __int16 v29[2]; // [rsp+48h] [rbp-60h] BYREF
  int v30; // [rsp+4Ch] [rbp-5Ch] BYREF
  __int16 v31; // [rsp+50h] [rbp-58h]

  v1 = 1;
  v27 = 0;
  v3 = 0;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  Storage = 0;
  v29[0] = 0;
  v30 = 0;
  v31 = 0;
  if ( *(_DWORD *)(v5 + 24) < 2u )
  {
    v20 = 5;
    v21 = -536854254;
    v22 = 4;
    goto LABEL_29;
  }
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, 2u, &Storage, 1u, 0);
  v7 = *(_DWORD *)(v5 + 24);
  v8 = DataBuffer;
  v9 = 8 * DataBuffer[1];
  v10 = v9 + 8;
  if ( v7 < v9 + 8 )
  {
    v1 = 1;
    v20 = 5;
    v21 = -536854253;
    v22 = 4;
    goto LABEL_29;
  }
  v11 = v9 | 6;
  v12 = *(_DWORD *)(v5 + 16) + 2;
  if ( v12 >= *(_DWORD *)(*(_QWORD *)(v5 + 8) + 40LL) )
  {
    NdisAdvanceNetBufferDataStart((PNET_BUFFER)v5, 2u, 0, 0LL);
  }
  else
  {
    *(_DWORD *)(v5 + 40) += 2;
    *(_DWORD *)(v5 + 24) = v7 - 2;
    *(_DWORD *)(v5 + 16) = v12;
  }
  while ( 1 )
  {
    if ( !v11 )
    {
      *(_DWORD *)(a1 + 48) += v9 + 8;
      *(_DWORD *)(a1 + 44) = *v8;
      return 127LL;
    }
    v13 = v11;
    if ( v11 > 2 )
    {
      v13 = 2;
    }
    v14 = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, v13, v29, 1u, 0);
    v15 = *v14;
    if ( (_BYTE)v15 )
    {
      if ( v11 < 2 || (v16 = v14[1], v11 < (unsigned __int64)(v16 + 2)) )
      {
        v21 = -536854252;
        goto LABEL_57;
      }
      v17 = v16 + 2;
    }
    else
    {
      v17 = 1;
    }
    if ( !(_BYTE)v15 || v15 == 1 )
    {
      goto LABEL_14;
    }
    if ( v15 == 5 )
    {
      if ( *(_DWORD *)(a1 + 44) )
      {
        v20 = 286;
        v21 = -536854245;
        goto LABEL_39;
      }
      if ( v17 != 4 )
      {
        v21 = -536854244;
LABEL_57:
        v20 = 5;
        goto LABEL_58;
      }
      v19 = *(_BYTE *)(a1 + 185);
      if ( (v19 & 2) != 0 )
      {
        v20 = 286;
        v21 = -536854243;
        goto LABEL_39;
      }
      *(_BYTE *)(a1 + 185) = v19 | 2;
      goto LABEL_14;
    }
    if ( v15 == 194 )
    {
      if ( *(_DWORD *)(a1 + 44) )
      {
        v20 = 286;
        v21 = -536854251;
        goto LABEL_39;
      }
      if ( v17 != 6 )
      {
        v21 = -536854250;
        goto LABEL_57;
      }
      if ( (*(_BYTE *)(a1 + 185) & 4) != 0 )
      {
        v20 = 286;
        v21 = -536854249;
        goto LABEL_39;
      }
      if ( *(_WORD *)(*(_QWORD *)(a1 + 280) + 4LL) )
      {
        v20 = 286;
        v21 = -536854248;
        goto LABEL_39;
      }
      v23 = _byteswap_ulong(*(_DWORD *)((char *)NdisGetDataBuffer((PNET_BUFFER)v5, 6u, &v30, 1u, 0) + 2));
      if ( v23 <= 0xFFFF )
      {
        v20 = 286;
        v21 = -536854247;
LABEL_56:
        NetioAdvanceNetBuffer((_NET_BUFFER *)v5, 1u);
        --v11;
LABEL_58:
        NetioAdvanceNetBuffer((_NET_BUFFER *)v5, 1u);
        --v11;
        goto LABEL_39;
      }
      *(_BYTE *)(a1 + 185) |= 4u;
      v24 = *(_DWORD *)(v5 + 24);
      v25 = v23 - (v10 - v11);
      if ( v24 < v25 )
      {
        v20 = 5;
        v21 = -536854246;
        goto LABEL_56;
      }
      *(_DWORD *)(v5 + 24) = v25;
      *(_DWORD *)(v5 + 88) += v24 + v10 - v11 - v23;
      goto LABEL_14;
    }
    if ( (v15 & 0xC0) == 0x40 )
    {
      break;
    }
    if ( (v15 & 0xC0) == 0x80 )
    {
      v27 = 1;
LABEL_43:
      v4 = 2;
      v20 = 286;
      v21 = -536854241;
LABEL_39:
      v1 = 1;
      goto LABEL_40;
    }
    if ( (v15 & 0xC0) == 0xC0 )
    {
      goto LABEL_43;
    }
LABEL_14:
    NetioAdvanceNetBuffer((_NET_BUFFER *)v5, v17);
    v11 -= v17;
  }
  v1 = 0;
  v4 = 2;
  v20 = 286;
  v21 = -536854242;
LABEL_40:
  v26 = v9 - v11;
  v3 = v27;
  *(_DWORD *)(a1 + 48) += v26 + 8;
  v22 = *(_DWORD *)(a1 + 48);
LABEL_29:
  *(_DWORD *)(a1 + 44) = 59;
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
  if ( !(unsigned int)IppDiscardReceivedPackets((__int64)&Ipv6Global, v20, a1, 0LL, 0LL, 0, v21) )
  {
    if ( v1 )
    {
      IppSendError(1, (__int64)&Ipv6Global, a1, 4, v4, _byteswap_ulong(v22), v3);
    }
  }
  return v20;
}
