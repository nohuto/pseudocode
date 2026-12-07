/*
 * XREFs of Ipv6pSkipNetworkLayerHeaders
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NetioAdvanceNetBuffer
 */

__int64 __fastcall Ipv6pSkipNetworkLayerHeaders(
        PNET_BUFFER NetBuffer,
        char a2,
        unsigned __int8 a3,
        char a4,
        _OWORD *a5,
        _OWORD *a6,
        _OWORD *a7,
        unsigned __int8 *a8,
        _DWORD *a9,
        _OWORD *a10,
        unsigned int a11)
{
  _OWORD *DataBuffer; // rdx
  BOOL v14; // r8d
  _OWORD *v15; // rax
  char v16; // r13
  unsigned __int8 v17; // si
  ULONG v18; // ecx
  __int16 v19; // bp
  _OWORD *v20; // r15
  __int64 v21; // rcx
  __int64 v23; // xmm0_8
  ULONG DataLength; // eax
  unsigned __int8 *v25; // rdx
  int v26; // r12d
  ULONG v27; // r12d
  __int64 v28; // rcx
  __int64 DataOffset; // rdx
  __int64 v30; // r8
  MDL *MdlChain; // rcx
  int v32; // eax
  int v33; // eax
  __int64 v34; // rcx
  _WORD v35[2]; // [rsp+30h] [rbp-78h] BYREF
  BOOL v36; // [rsp+34h] [rbp-74h]
  int v37; // [rsp+38h] [rbp-70h]
  _OWORD *v38; // [rsp+40h] [rbp-68h] BYREF
  __int64 v39; // [rsp+48h] [rbp-60h] BYREF
  _OWORD Storage[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v41; // [rsp+70h] [rbp-38h]

  v38 = a10;
  v41 = 0LL;
  v39 = 0LL;
  v35[0] = 0;
  memset(Storage, 0, sizeof(Storage));
  if ( a2 )
  {
    v37 = 0xFFFF;
  }
  else
  {
    v37 = a3;
  }
  *a9 = 0;
  if ( NetBuffer->DataLength < 0x28 )
  {
    return 3221226011LL;
  }
  DataBuffer = NdisGetDataBuffer(NetBuffer, 0x28u, Storage, 4u, 0);
  if ( !DataBuffer )
  {
    return 3221225626LL;
  }
  v15 = v38;
  LOBYTE(v14) = 0;
  v16 = 0;
  v36 = v14;
  if ( v38 )
  {
    if ( a11 < 0x28 )
    {
      v16 = 1;
    }
    else
    {
      *v38 = *DataBuffer;
      v15[1] = DataBuffer[1];
      v23 = *((_QWORD *)DataBuffer + 4);
      DataBuffer = v15;
      *((_QWORD *)v15 + 4) = v23;
    }
  }
  if ( a4 == 1 )
  {
    HIDWORD(NetBuffer->ProtocolReserved[1]) ^= ((unsigned __int8)HIDWORD(NetBuffer->ProtocolReserved[1]) ^ (unsigned __int8)(*(_DWORD *)DataBuffer >> 12)) & 3;
  }
  if ( a5 )
  {
    *a5 = *(_OWORD *)((char *)DataBuffer + 8);
  }
  if ( a6 )
  {
    *a6 = *(_OWORD *)((char *)DataBuffer + 24);
  }
  if ( a7 )
  {
    *a7 = *(_OWORD *)((char *)DataBuffer + 24);
  }
  v17 = *((_BYTE *)DataBuffer + 6);
  v18 = NetBuffer->CurrentMdlOffset + 40;
  if ( v18 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(NetBuffer, 0x28u, 0, 0LL);
    LOBYTE(v14) = v36;
  }
  else
  {
    NetBuffer->DataOffset += 40;
    NetBuffer->DataLength -= 40;
    NetBuffer->CurrentMdlOffset = v18;
  }
  v19 = v37;
  v20 = v38;
  *a9 = 40;
  while ( 1 )
  {
    v21 = 0x1008180000000001LL;
    if ( v14 || v17 > 0x3Cu || !_bittest64(&v21, v17) )
    {
      break;
    }
    DataLength = NetBuffer->DataLength;
    v36 = (unsigned __int16)v17 == v19;
    if ( v17 == 44 )
    {
      if ( DataLength < 8 )
      {
        return 3221226011LL;
      }
      v27 = 8;
      v25 = (unsigned __int8 *)NdisGetDataBuffer(NetBuffer, 8u, &v39, 1u, 0);
      if ( v20 )
      {
        v34 = (unsigned int)*a9;
        if ( (int)v34 + 8 <= a11 )
        {
          *(_QWORD *)((char *)v20 + v34) = *(_QWORD *)v25;
          v25 = (unsigned __int8 *)v20 + (unsigned int)*a9;
          goto LABEL_33;
        }
LABEL_48:
        v16 = 1;
      }
    }
    else
    {
      if ( DataLength < 2 )
      {
        return 3221226011LL;
      }
      v25 = (unsigned __int8 *)NdisGetDataBuffer(NetBuffer, 2u, v35, 1u, 0);
      v26 = v25[1];
      v27 = v17 == 51 ? 4 * v26 + 8 : 8 * v26 + 8;
      if ( NetBuffer->DataLength < v27 )
      {
        return 3221226011LL;
      }
      if ( v20 )
      {
        v28 = (unsigned int)*a9;
        if ( (unsigned int)v28 + v27 > a11 )
        {
          goto LABEL_48;
        }
        DataOffset = NetBuffer->DataOffset;
        v30 = (__int64)v20 + v28;
        MdlChain = NetBuffer->MdlChain;
        v38 = 0LL;
        RtlCopyMdlToBuffer((__int64)MdlChain, DataOffset, v30, v27, (__int64)&v38);
        v25 = (unsigned __int8 *)v20 + (unsigned int)*a9;
        v32 = v25[1];
        if ( v17 == 51 )
        {
          v33 = 4 * v32 + 8;
        }
        else
        {
          v33 = 8 * v32 + 8;
        }
        if ( v27 != v33 )
        {
          return 3221226011LL;
        }
      }
    }
LABEL_33:
    v17 = *v25;
    NetioAdvanceNetBuffer(NetBuffer, v27);
    *a9 += v27;
    LOBYTE(v14) = v36;
  }
  if ( a8 )
  {
    *a8 = v17;
  }
  return v16 != 0 ? 0x80000005 : 0;
}
