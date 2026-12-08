/*
 * XREFs of IppReceiveEspNbl
 * Callers:
 *     IppReceiveEsp
 *     IPsecReceiveSecureNbl
 * Callees:
 *     __security_check_cookie
 *     IppEspProcessPacket
 *     IpSecEspAuthCompleteInbound
 *     IpSecEspAuthInbound
 *     IpSecEspDecryptCompleteInbound
 *     IpSecEspInitInbound
 *     IPsecGetEspTrailerFromNblInfo
 *     IPSecNsProcessInboundSecurePacket
 *     memset
 *     NetioAdvanceNetBuffer
 */

int __fastcall IppReceiveEspNbl(
        PNET_BUFFER_LIST a1,
        __int16 a2,
        int a3,
        __int64 a4,
        unsigned int *a5,
        _QWORD *a6,
        _WORD *a7,
        _WORD *a8,
        __int64 a9)
{
  NET_BUFFER *FirstNetBuffer; // rbx
  ULONG DataLength; // edi
  unsigned int *DataBuffer; // rax
  ULONG v15; // esi
  ULONG v16; // ecx
  ULONG v17; // edi
  ULONG v18; // edx
  ULONG CurrentMdlOffset; // ecx
  unsigned int *v20; // r15
  MDL *CurrentMdl; // r14
  unsigned int v22; // esi
  __int64 v23; // r13
  UCHAR *v24; // rdx
  ULONG ByteCount; // edi
  ULONG v26; // r13d
  ULONG v27; // edi
  ULONG v28; // ecx
  char v29; // r15
  ULONG DataOffset; // r14d
  ULONG v31; // edx
  unsigned int v32; // eax
  ULONG v33; // r9d
  unsigned __int8 *v34; // rdi
  ULONG v35; // edx
  ULONG v36; // eax
  ULONG v37; // edx
  PVOID v38; // rax
  ULONG v39; // eax
  ULONG v40; // edx
  int v41; // eax
  unsigned int *v42; // r8
  _DWORD *v43; // rcx
  ULONG v45; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v46[2]; // [rsp+64h] [rbp-9Ch] BYREF
  ULONG v47; // [rsp+68h] [rbp-98h] BYREF
  __int16 v48; // [rsp+6Ch] [rbp-94h]
  ULONG BytesNeeded; // [rsp+70h] [rbp-90h] BYREF
  ULONG v50; // [rsp+74h] [rbp-8Ch] BYREF
  _WORD *v51; // [rsp+78h] [rbp-88h]
  _WORD *v52; // [rsp+80h] [rbp-80h]
  __int64 v53; // [rsp+88h] [rbp-78h]
  _BYTE v54[1024]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD Storage[2]; // [rsp+490h] [rbp+390h] BYREF
  __int64 v56; // [rsp+4B0h] [rbp+3B0h]
  char v57[32]; // [rsp+4B8h] [rbp+3B8h] BYREF

  FirstNetBuffer = a1->FirstNetBuffer;
  v51 = a7;
  v52 = a8;
  v53 = a9;
  v48 = a2;
  LOWORD(v45) = 0;
  v50 = 0;
  v47 = 0;
  v46[0] = 0;
  BytesNeeded = 0;
  v56 = 0LL;
  memset(Storage, 0, sizeof(Storage));
  memset(v54, 0, sizeof(v54));
  DataLength = FirstNetBuffer->DataLength;
  if ( DataLength > 0x28 )
  {
    DataLength = 40;
  }
  DataBuffer = (unsigned int *)NdisGetDataBuffer(FirstNetBuffer, DataLength, Storage, 1u, 0);
  if ( !DataBuffer )
  {
    goto LABEL_56;
  }
  LODWORD(DataBuffer) = IpSecEspInitInbound(
                          (__int64)a1,
                          a3,
                          DataBuffer,
                          DataLength,
                          FirstNetBuffer->DataLength,
                          a4,
                          a5,
                          a6,
                          &BytesNeeded,
                          &v45,
                          &v50,
                          &v47);
  if ( (int)DataBuffer < 0 )
  {
    goto LABEL_50;
  }
  v15 = BytesNeeded;
  if ( BytesNeeded )
  {
    v16 = FirstNetBuffer->DataLength;
    v17 = v16 - BytesNeeded;
    if ( v16 != BytesNeeded )
    {
      v18 = v17 + FirstNetBuffer->CurrentMdlOffset;
      if ( v18 >= *(_DWORD *)(FirstNetBuffer->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(FirstNetBuffer, v17, 0, 0LL);
      }
      else
      {
        FirstNetBuffer->DataOffset += v17;
        FirstNetBuffer->CurrentMdlOffset = v18;
        FirstNetBuffer->DataLength = v16 - v17;
      }
    }
    DataBuffer = (unsigned int *)NdisGetDataBuffer(FirstNetBuffer, v15, v57, 1u, 0);
    CurrentMdlOffset = FirstNetBuffer->CurrentMdlOffset;
    v20 = DataBuffer;
    if ( CurrentMdlOffset < v17 )
    {
      LODWORD(DataBuffer) = NdisRetreatNetBufferDataStart(FirstNetBuffer, v17, 0, NetioAllocateMdl);
    }
    else
    {
      FirstNetBuffer->DataOffset -= v17;
      FirstNetBuffer->DataLength += v17;
      FirstNetBuffer->CurrentMdlOffset = CurrentMdlOffset - v17;
    }
    FirstNetBuffer->DataLength -= v15;
    LODWORD(FirstNetBuffer->ProtocolReserved[1]) += v15;
  }
  else
  {
    v20 = 0LL;
  }
  if ( (_BYTE)v45 )
  {
    CurrentMdl = FirstNetBuffer->CurrentMdl;
    if ( !CurrentMdl )
    {
LABEL_56:
      a1->Status = -1073741285;
      return (int)DataBuffer;
    }
    v22 = FirstNetBuffer->DataLength;
    v23 = FirstNetBuffer->CurrentMdlOffset;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
    {
      DataBuffer = (unsigned int *)CurrentMdl->MappedSystemVa;
    }
    else
    {
      DataBuffer = (unsigned int *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    if ( !DataBuffer )
    {
LABEL_57:
      a1->Status = -1073741670;
      return (int)DataBuffer;
    }
    v24 = (UCHAR *)DataBuffer + v23;
    ByteCount = v22;
    if ( v22 >= CurrentMdl->ByteCount - (int)v23 )
    {
      ByteCount = CurrentMdl->ByteCount - v23;
    }
    while ( 1 )
    {
      IpSecEspAuthInbound((__int64)a1, v24, ByteCount);
      v22 -= ByteCount;
      if ( !v22 )
      {
        break;
      }
      CurrentMdl = CurrentMdl->Next;
      ByteCount = v22;
      if ( v22 >= CurrentMdl->ByteCount )
      {
        ByteCount = CurrentMdl->ByteCount;
      }
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
      {
        DataBuffer = (unsigned int *)CurrentMdl->MappedSystemVa;
      }
      else
      {
        DataBuffer = (unsigned int *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      if ( !DataBuffer )
      {
        goto LABEL_57;
      }
      v24 = (UCHAR *)DataBuffer;
    }
    LODWORD(DataBuffer) = IpSecEspAuthCompleteInbound((__int64)a1, v20);
    if ( (int)DataBuffer < 0 )
    {
      goto LABEL_50;
    }
  }
  v26 = v47;
  v27 = v47 + 8;
  if ( v47 != -8 )
  {
    v28 = v27 + FirstNetBuffer->CurrentMdlOffset;
    if ( v28 >= *(_DWORD *)(FirstNetBuffer->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(FirstNetBuffer, v27, 0, 0LL);
    }
    else
    {
      FirstNetBuffer->DataOffset += v27;
      FirstNetBuffer->DataLength -= v27;
      FirstNetBuffer->CurrentMdlOffset = v28;
    }
  }
  v29 = BYTE1(v45);
  DataOffset = FirstNetBuffer->DataOffset;
  v31 = FirstNetBuffer->DataLength;
  v47 = v27;
  if ( !BYTE1(v45) )
  {
    NetioAdvanceNetBuffer(FirstNetBuffer, v31 - 2);
    v33 = v27 + FirstNetBuffer->DataLength - 2;
    goto LABEL_29;
  }
  LODWORD(DataBuffer) = IppEspProcessPacket(
                          (__int64 (__fastcall *)(__int64, PVOID, PVOID, _QWORD, _DWORD))IpSecEspDecryptInbound,
                          (__int64)a1,
                          FirstNetBuffer,
                          v50,
                          v31,
                          &v47);
  if ( (int)DataBuffer < 0 )
  {
LABEL_50:
    a1->Status = (int)DataBuffer;
    return (int)DataBuffer;
  }
  v32 = FirstNetBuffer->CurrentMdlOffset;
  if ( v32 < 2 )
  {
    NdisRetreatNetBufferDataStart(FirstNetBuffer, 2u, 0, NetioAllocateMdl);
  }
  else
  {
    FirstNetBuffer->DataOffset -= 2;
    FirstNetBuffer->DataLength += 2;
    FirstNetBuffer->CurrentMdlOffset = v32 - 2;
  }
  v33 = v47 - 2;
LABEL_29:
  v45 = v33;
  if ( IPsecGetEspTrailerFromNblInfo((__int64)a1, v46) )
  {
    v34 = (unsigned __int8 *)v46;
  }
  else
  {
    v34 = (unsigned __int8 *)NdisGetDataBuffer(FirstNetBuffer, 2u, v46, 1u, 0);
  }
  LODWORD(DataBuffer) = FirstNetBuffer->DataOffset;
  if ( *v34 > (unsigned int)DataBuffer - DataOffset )
  {
    goto LABEL_56;
  }
  *v52 = (_WORD)DataBuffer + 9 + *v51 - DataOffset;
  v35 = *v34;
  v36 = FirstNetBuffer->CurrentMdlOffset;
  if ( v36 < v35 )
  {
    NdisRetreatNetBufferDataStart(FirstNetBuffer, v35, 0, NetioAllocateMdl);
  }
  else
  {
    FirstNetBuffer->DataOffset -= v35;
    FirstNetBuffer->DataLength += v35;
    FirstNetBuffer->CurrentMdlOffset = v36 - v35;
  }
  v37 = *v34;
  v45 -= v37;
  if ( v29 )
  {
    v38 = NdisGetDataBuffer(FirstNetBuffer, v37, v54, 1u, 0);
    LODWORD(DataBuffer) = IpSecEspDecryptCompleteInbound((__int64)a1, (__int64)v38, *v34, v45);
    if ( (int)DataBuffer < 0 )
    {
      goto LABEL_50;
    }
  }
  v39 = FirstNetBuffer->CurrentMdlOffset;
  v40 = FirstNetBuffer->DataOffset - DataOffset;
  if ( v39 < v40 )
  {
    NdisRetreatNetBufferDataStart(FirstNetBuffer, v40, 0, NetioAllocateMdl);
  }
  else
  {
    FirstNetBuffer->DataOffset = DataOffset;
    FirstNetBuffer->DataLength += v40;
    FirstNetBuffer->CurrentMdlOffset = v39 - v40;
  }
  v41 = *v34;
  v42 = (unsigned int *)v53;
  FirstNetBuffer->DataLength += -2 - v41;
  LODWORD(FirstNetBuffer->ProtocolReserved[1]) += v41 + 2;
  v43 = v51;
  *v42 = v34[1];
  *v43 += v26 + 8;
  LODWORD(DataBuffer) = 2;
  if ( v48 == 2 )
  {
    DataBuffer = (unsigned int *)IPSecNsProcessInboundSecurePacket(*v42, (__int64)a1);
    if ( DataBuffer )
    {
      a1->Status = -1073741823;
    }
  }
  return (int)DataBuffer;
}
