/*
 * XREFs of Ipv6pProcessOptions @ 0x14002841C
 * Callers:
 *     Ipv6pValidateNetBuffer @ 0x14014A420 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pReceiveDestinationOptions @ 0x1401A8BB0 (Ipv6pReceiveDestinationOptions.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     IppDiscardReceivedPackets @ 0x140068BA0 (IppDiscardReceivedPackets.c)
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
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
  __int64 v23; // rcx
  __int64 v24; // r9
  unsigned __int32 v25; // edx
  unsigned __int32 v26; // r8d
  unsigned __int32 v27; // ecx
  unsigned int v28; // r15d
  int AlignOffset; // [rsp+20h] [rbp-88h]
  int v30; // [rsp+30h] [rbp-78h]
  char v31; // [rsp+41h] [rbp-67h]
  __int16 Storage; // [rsp+44h] [rbp-64h] BYREF
  __int16 v33[2]; // [rsp+48h] [rbp-60h] BYREF
  int v34; // [rsp+4Ch] [rbp-5Ch] BYREF
  __int16 v35; // [rsp+50h] [rbp-58h]

  v1 = 1;
  v31 = 0;
  v3 = 0;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  Storage = 0;
  v33[0] = 0;
  v34 = 0;
  v35 = 0;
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
      v13 = 2;
    v14 = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v5, v13, v33, 1u, 0);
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
      goto LABEL_14;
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
      v25 = _byteswap_ulong(*(_DWORD *)((char *)NdisGetDataBuffer((PNET_BUFFER)v5, 6u, &v34, 1u, 0) + 2));
      if ( v25 <= 0xFFFF )
      {
        v20 = 286;
        v21 = -536854247;
LABEL_56:
        NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
        --v11;
LABEL_58:
        NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, 1u);
        --v11;
        goto LABEL_39;
      }
      *(_BYTE *)(a1 + 185) |= 4u;
      v26 = *(_DWORD *)(v5 + 24);
      v27 = v25 - (v10 - v11);
      if ( v26 < v27 )
      {
        v20 = 5;
        v21 = -536854246;
        goto LABEL_56;
      }
      *(_DWORD *)(v5 + 24) = v27;
      *(_DWORD *)(v5 + 88) += v26 + v10 - v11 - v25;
      goto LABEL_14;
    }
    if ( (v15 & 0xC0) == 0x40 )
      break;
    if ( (v15 & 0xC0) == 0x80 )
    {
      v31 = 1;
LABEL_43:
      v4 = 2;
      v20 = 286;
      v21 = -536854241;
LABEL_39:
      v1 = 1;
      goto LABEL_40;
    }
    if ( (v15 & 0xC0) == 0xC0 )
      goto LABEL_43;
LABEL_14:
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v5, v17);
    v11 -= v17;
  }
  v1 = 0;
  v4 = 2;
  v20 = 286;
  v21 = -536854242;
LABEL_40:
  v28 = v9 - v11;
  v3 = v31;
  *(_DWORD *)(a1 + 48) += v28 + 8;
  v22 = *(_DWORD *)(a1 + 48);
LABEL_29:
  *(_DWORD *)(a1 + 44) = 59;
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
  if ( !(unsigned int)IppDiscardReceivedPackets((unsigned int)&Ipv6Global, v20, a1, 0, 0LL, 0, v21) )
  {
    if ( v1 )
    {
      LOBYTE(v30) = v3;
      LOBYTE(v24) = 4;
      LOBYTE(AlignOffset) = v4;
      LOBYTE(v23) = 1;
      IppSendError(v23, &Ipv6Global, a1, v24, AlignOffset, _byteswap_ulong(v22), v30);
    }
  }
  return v20;
}
