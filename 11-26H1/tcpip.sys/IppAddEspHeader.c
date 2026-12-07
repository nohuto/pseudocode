/*
 * XREFs of IppAddEspHeader
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppEspProcessPacket
 *     IpSecEspCompleteOutbound
 *     IpSecEspInitOutbound
 *     IpSecEspLsoPacketProcessing
 *     NetioAdvanceNetBuffer
 */

__int64 __fastcall IppAddEspHeader(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  __int64 v5; // r13
  ULONG v7; // edi
  ULONG v8; // r10d
  ULONG v9; // r8d
  int v10; // ecx
  ULONG v11; // ebp
  ULONG v12; // r12d
  __int64 v13; // rsi
  ULONG v14; // r14d
  ULONG v15; // esi
  ULONG v16; // edx
  PVOID DataBuffer; // rax
  ULONG v18; // r15d
  __int64 result; // rax
  ULONG v20; // r15d
  ULONG v21; // ecx
  __int64 v22; // rcx
  ULONG v23; // edi
  _BYTE *v24; // rax
  __int64 v25; // rcx
  ULONG v26; // esi
  unsigned int v27; // eax
  ULONG v28; // ebp
  ULONG v29; // edi
  __int64 v30; // rax
  PVOID v31; // rax
  unsigned int v32; // eax
  int v33; // r9d
  ULONG v35; // [rsp+34h] [rbp-A4h] BYREF
  ULONG v36; // [rsp+38h] [rbp-A0h]
  int v37; // [rsp+3Ch] [rbp-9Ch]
  ULONG v38; // [rsp+40h] [rbp-98h]
  ULONG BytesNeeded; // [rsp+44h] [rbp-94h]
  UINT v40[2]; // [rsp+48h] [rbp-90h]
  __int64 v41; // [rsp+50h] [rbp-88h] BYREF
  __int128 Storage; // [rsp+58h] [rbp-80h] BYREF
  int v43; // [rsp+68h] [rbp-70h]
  _BYTE v44[40]; // [rsp+70h] [rbp-68h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  v7 = 0;
  v41 = 0LL;
  v8 = *(_DWORD *)(a5 + 8);
  v9 = *(_DWORD *)(a5 + 12);
  v10 = *(_DWORD *)(a3 + 24);
  v11 = *(unsigned __int8 *)(a5 + 32);
  v13 = *(_QWORD *)(v5 + 160);
  v12 = v10 - v8;
  v37 = *(_DWORD *)(a5 + 24);
  v36 = v37 + 8;
  v13 = (unsigned int)v13;
  BytesNeeded = v8;
  v14 = v10 - v8 - (v37 + 8);
  v38 = v9;
  *(_QWORD *)v40 = v13;
  if ( (_DWORD)v13 )
  {
    DataBuffer = 0LL;
    v35 = 8;
  }
  else
  {
    v15 = v10 - v8 - 8 - v11;
    v7 = v15 + 6;
    if ( v15 != -6 )
    {
      v16 = v15 + *(_DWORD *)(a3 + 16) + 6;
      if ( v16 >= *(_DWORD *)(*(_QWORD *)(a3 + 8) + 40LL) )
      {
        NdisAdvanceNetBufferDataStart((PNET_BUFFER)a3, v7, 0, 0LL);
      }
      else
      {
        *(_DWORD *)(a3 + 16) = v16;
        *(_DWORD *)(a3 + 40) += v15 + 6;
        *(_DWORD *)(a3 + 24) = v10 - v7;
      }
    }
    DataBuffer = NdisGetDataBuffer((PNET_BUFFER)a3, v11, 0LL, 1u, 0);
    v18 = v15 + 14;
    v13 = *(_QWORD *)v40;
    v35 = v18;
  }
  result = IpSecEspInitOutbound(v5, (__int64)v44, (__int64)DataBuffer, v7);
  if ( (int)result >= 0 )
  {
    v20 = v11;
    if ( v13 )
    {
      v28 = v36;
      NetioAdvanceNetBuffer((_NET_BUFFER *)a3, v36);
      v29 = v37 + v35;
    }
    else
    {
      if ( (_BYTE)v11 )
      {
        v21 = v11 + *(_DWORD *)(a3 + 16);
        if ( v21 >= *(_DWORD *)(*(_QWORD *)(a3 + 8) + 40LL) )
        {
          NdisAdvanceNetBufferDataStart((PNET_BUFFER)a3, v11, 0, 0LL);
        }
        else
        {
          *(_DWORD *)(a3 + 40) += v11;
          *(_DWORD *)(a3 + 24) -= v11;
          *(_DWORD *)(a3 + 16) = v21;
        }
      }
      v22 = *(_QWORD *)(a3 + 8);
      v23 = v11 + v7;
      if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
      {
        v24 = *(_BYTE **)(v22 + 24);
      }
      else
      {
        v24 = MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      v25 = *(unsigned int *)(a3 + 16);
      v26 = v14 - 2;
      v24[v25] = v11;
      v24[v25 + 1] = a4;
      v27 = *(_DWORD *)(a3 + 16);
      if ( v27 < v14 - 2 )
      {
        NdisRetreatNetBufferDataStart((PNET_BUFFER)a3, v26, 0, NetioAllocateMdl);
      }
      else
      {
        *(_DWORD *)(a3 + 40) -= v26;
        *(_DWORD *)(a3 + 16) = v27 - v26;
        *(_DWORD *)(a3 + 24) += v14 - 2;
      }
      v28 = v36;
      v29 = v23 - v26;
      v13 = *(_QWORD *)v40;
    }
    v35 = v29;
    v43 = 0;
    v30 = *(unsigned int *)(v5 + 160);
    Storage = 0LL;
    if ( v30 && !*(_DWORD *)(v5 + 320) && *(_DWORD *)(a3 + 24) >= 0x14u )
    {
      v33 = 4 * (*((unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)a3, 0x14u, &Storage, 1u, 0) + 12) >> 4);
      IpSecEspLsoPacketProcessing(
        v5,
        (v14 - v20 - v33 + (*(_DWORD *)(v5 + 160) & 0xFFFFF) - 3) / (*(_DWORD *)(v5 + 160) & 0xFFFFFu),
        *(_DWORD *)(v5 + 160) & 0xFFFFF,
        v33,
        v14 - v20 - 2);
    }
    result = IppEspProcessPacket(
               (__int64 (__fastcall *)(__int64, PVOID, PVOID, _QWORD, _DWORD))&IpSecEspProcessOutbound,
               v5,
               (_NET_BUFFER *)a3,
               v38,
               v14,
               &v35);
    if ( (int)result >= 0 )
    {
      v31 = v13 ? 0LL : NdisGetDataBuffer((PNET_BUFFER)a3, BytesNeeded, 0LL, 1u, 0);
      result = IpSecEspCompleteOutbound(v5, v31, v35);
      if ( (int)result >= 0 )
      {
        v32 = *(_DWORD *)(a3 + 16);
        if ( v32 < v12 )
        {
          NdisRetreatNetBufferDataStart((PNET_BUFFER)a3, v12, 0, NetioAllocateMdl);
        }
        else
        {
          *(_DWORD *)(a3 + 40) -= v12;
          *(_DWORD *)(a3 + 24) += v12;
          *(_DWORD *)(a3 + 16) = v32 - v12;
        }
        RtlCopyBufferToMdl((__int64)v44, *(_QWORD *)(a3 + 32), *(unsigned int *)(a3 + 40), v28, (__int64)&v41);
        return 0LL;
      }
    }
  }
  return result;
}
