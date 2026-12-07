/*
 * XREFs of IppReceiveAuthenticationHeader
 * Callers:
 *     IppReceiveAhList
 * Callees:
 *     __security_check_cookie
 *     IppAhProcessPacket
 *     IpSecAhCompleteInbound
 *     IpSecAhInitInbound
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

__int64 __fastcall IppReceiveAuthenticationHeader(__int64 a1)
{
  __int64 v1; // r15
  _NET_BUFFER *v3; // r14
  ULONG DataLength; // ebx
  __int64 v5; // r13
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v7; // r12
  __int16 v8; // si
  unsigned int v9; // edx
  int inited; // eax
  ULONG v11; // edx
  PVOID v12; // r13
  ULONG v13; // eax
  ULONG v14; // r9d
  __int64 v15; // rcx
  ULONG DataOffset; // ebx
  int v17; // eax
  __int64 result; // rax
  ULONG BytesNeeded; // [rsp+50h] [rbp-59h] BYREF
  ULONG v20; // [rsp+54h] [rbp-55h] BYREF
  __int64 v21; // [rsp+58h] [rbp-51h]
  _OWORD v22[2]; // [rsp+60h] [rbp-49h] BYREF
  _OWORD Storage[3]; // [rsp+80h] [rbp-29h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  memset(v22, 0, sizeof(v22));
  BytesNeeded = 0;
  v20 = 0;
  memset(Storage, 0, 44);
  v3 = *(_NET_BUFFER **)(v1 + 8);
  DataLength = v3->DataLength;
  if ( DataLength < 0xC )
  {
    goto LABEL_12;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 40LL);
  v21 = v5;
  if ( DataLength > 0x2C )
  {
    DataLength = 44;
  }
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v3, DataLength, Storage, 1u, 0);
  v7 = DataBuffer;
  if ( !DataBuffer )
  {
    goto LABEL_12;
  }
  *(_WORD *)(a1 + 290) = *(_WORD *)(a1 + 48);
  v8 = 4 * DataBuffer[1];
  if ( (unsigned __int16)(v8 + 8) < 0xCu )
  {
    goto LABEL_12;
  }
  v9 = v3->DataLength;
  if ( (unsigned __int16)(v8 + 8) > v9 )
  {
    goto LABEL_12;
  }
  inited = IpSecAhInitInbound(
             v1,
             *(_DWORD *)(v5 + 24),
             (__int64)DataBuffer,
             DataLength,
             v9,
             *(unsigned int **)(a1 + 264),
             *(unsigned int **)(a1 + 248),
             (_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 16LL),
             &BytesNeeded,
             &v20);
  if ( inited < 0 )
  {
LABEL_13:
    *(_DWORD *)(v1 + 140) = inited;
    result = 59LL;
    goto LABEL_14;
  }
  NetioAdvanceNetBuffer(v3, 0xCu);
  v11 = BytesNeeded;
  *(_DWORD *)(a1 + 48) += 12;
  v12 = NdisGetDataBuffer(v3, v11, v22, 1u, 0);
  if ( !v12 )
  {
    goto LABEL_12;
  }
  NetioRetreatNetBuffer(v3, *(_DWORD *)(a1 + 48), 0);
  v13 = v20;
  v14 = BytesNeeded;
  v15 = v21;
  *(_DWORD *)(a1 + 48) = 0;
  DataOffset = v3->DataOffset;
  v17 = IppAhProcessPacket(v15, a1, v3, v14, v13);
  *(_DWORD *)(a1 + 48) = v3->DataOffset - DataOffset;
  if ( v17 < 0 )
  {
LABEL_12:
    inited = -1073741285;
    goto LABEL_13;
  }
  inited = IpSecAhCompleteInbound(v1, (__int64)v12);
  if ( inited < 0 )
  {
    goto LABEL_13;
  }
  *(_BYTE *)(a1 + 16) |= 4u;
  *(_WORD *)(a1 + 288) += v8 + 8;
  result = *v7;
LABEL_14:
  *(_DWORD *)(a1 + 44) = result;
  return result;
}
