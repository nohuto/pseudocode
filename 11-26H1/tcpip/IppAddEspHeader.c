/*
 * XREFs of IppAddEspHeader @ 0x140026250
 * Callers:
 *     <none>
 * Callees:
 *     IppEspProcessPacket @ 0x140026EE0 (IppEspProcessPacket.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IpSecEspLsoPacketProcessing @ 0x14026DA8C (IpSecEspLsoPacketProcessing.c)
 *     IpSecEspCompleteOutbound @ 0x140276338 (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x140279FA0 (IpSecEspInitOutbound.c)
 */

__int64 __fastcall IppAddEspHeader(__int64 a1, __int64 a2, struct _NET_BUFFER *a3, char a4, __int64 a5)
{
  __int64 v5; // r13
  ULONG v7; // edi
  ULONG v8; // r10d
  unsigned int v9; // r8d
  ULONG DataLength; // ecx
  ULONG v11; // ebp
  ULONG v12; // r12d
  __int64 v13; // rsi
  int v14; // r14d
  ULONG v15; // esi
  ULONG v16; // edx
  PVOID DataBuffer; // rax
  unsigned int v18; // r15d
  __int64 result; // rax
  ULONG v20; // r15d
  ULONG v21; // ecx
  PMDL CurrentMdl; // rcx
  ULONG v23; // edi
  _BYTE *MappedSystemVa; // rax
  __int64 CurrentMdlOffset; // rcx
  ULONG v26; // esi
  unsigned int v27; // eax
  unsigned int v28; // ebp
  unsigned int v29; // edi
  __int64 v30; // rax
  PVOID v31; // rax
  ULONG v32; // eax
  int v33; // r9d
  unsigned int v35; // [rsp+34h] [rbp-A4h] BYREF
  unsigned int v36; // [rsp+38h] [rbp-A0h]
  int v37; // [rsp+3Ch] [rbp-9Ch]
  unsigned int v38; // [rsp+40h] [rbp-98h]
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
  DataLength = a3->DataLength;
  v11 = *(unsigned __int8 *)(a5 + 32);
  v13 = *(_QWORD *)(v5 + 160);
  v12 = DataLength - v8;
  v37 = *(_DWORD *)(a5 + 24);
  v36 = v37 + 8;
  v13 = (unsigned int)v13;
  BytesNeeded = v8;
  v14 = DataLength - v8 - (v37 + 8);
  v38 = v9;
  *(_QWORD *)v40 = v13;
  if ( (_DWORD)v13 )
  {
    DataBuffer = 0LL;
    v35 = 8;
  }
  else
  {
    v15 = DataLength - v8 - 8 - v11;
    v7 = v15 + 6;
    if ( v15 != -6 )
    {
      v16 = v15 + a3->CurrentMdlOffset + 6;
      if ( v16 >= *(_DWORD *)(a3->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(a3, v7, 0, 0LL);
      }
      else
      {
        a3->CurrentMdlOffset = v16;
        a3->DataOffset += v15 + 6;
        a3->DataLength = DataLength - v7;
      }
    }
    DataBuffer = NdisGetDataBuffer(a3, v11, 0LL, 1u, 0);
    v18 = v15 + 14;
    v13 = *(_QWORD *)v40;
    v35 = v18;
  }
  result = IpSecEspInitOutbound(v5, v44, DataBuffer, v7);
  if ( (int)result >= 0 )
  {
    v20 = v11;
    if ( v13 )
    {
      v28 = v36;
      NetioAdvanceNetBuffer(a3, v36);
      v29 = v37 + v35;
    }
    else
    {
      if ( (_BYTE)v11 )
      {
        v21 = v11 + a3->CurrentMdlOffset;
        if ( v21 >= *(_DWORD *)(a3->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(a3, v11, 0, 0LL);
        }
        else
        {
          a3->DataOffset += v11;
          a3->DataLength -= v11;
          a3->CurrentMdlOffset = v21;
        }
      }
      CurrentMdl = a3->CurrentMdl;
      v23 = v11 + v7;
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
        MappedSystemVa = CurrentMdl->MappedSystemVa;
      else
        MappedSystemVa = MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      CurrentMdlOffset = a3->CurrentMdlOffset;
      v26 = v14 - 2;
      MappedSystemVa[CurrentMdlOffset] = v11;
      MappedSystemVa[CurrentMdlOffset + 1] = a4;
      v27 = a3->CurrentMdlOffset;
      if ( v27 < v14 - 2 )
      {
        NdisRetreatNetBufferDataStart(a3, v26, 0, NetioAllocateMdl);
      }
      else
      {
        a3->DataOffset -= v26;
        a3->CurrentMdlOffset = v27 - v26;
        a3->DataLength += v14 - 2;
      }
      v28 = v36;
      v29 = v23 - v26;
      v13 = *(_QWORD *)v40;
    }
    v35 = v29;
    v43 = 0;
    v30 = *(unsigned int *)(v5 + 160);
    Storage = 0LL;
    if ( v30 && !*(_DWORD *)(v5 + 320) && a3->DataLength >= 0x14 )
    {
      v33 = 4 * (*((unsigned __int8 *)NdisGetDataBuffer(a3, 0x14u, &Storage, 1u, 0) + 12) >> 4);
      IpSecEspLsoPacketProcessing(
        v5,
        (v14 - v20 - v33 + (*(_DWORD *)(v5 + 160) & 0xFFFFF) - 3) / (*(_DWORD *)(v5 + 160) & 0xFFFFFu),
        *(_DWORD *)(v5 + 160) & 0xFFFFF,
        v33,
        v14 - v20 - 2);
    }
    result = IppEspProcessPacket(&IpSecEspProcessOutbound, v5, a3, v38, v14, &v35);
    if ( (int)result >= 0 )
    {
      v31 = v13 ? 0LL : NdisGetDataBuffer(a3, BytesNeeded, 0LL, 1u, 0);
      result = IpSecEspCompleteOutbound(v5, v31, v35);
      if ( (int)result >= 0 )
      {
        v32 = a3->CurrentMdlOffset;
        if ( v32 < v12 )
        {
          NdisRetreatNetBufferDataStart(a3, v12, 0, NetioAllocateMdl);
        }
        else
        {
          a3->DataOffset -= v12;
          a3->DataLength += v12;
          a3->CurrentMdlOffset = v32 - v12;
        }
        RtlCopyBufferToMdl(v44, a3->MdlChain, a3->DataOffset, v28, &v41);
        return 0LL;
      }
    }
  }
  return result;
}
