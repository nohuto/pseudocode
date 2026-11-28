/*
 * XREFs of Ipv4pSkipNetworkLayerHeaders @ 0x1400258D0
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 *     Ipv4ProcessOptionsHelper @ 0x140110DAC (Ipv4ProcessOptionsHelper.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv4pSkipNetworkLayerHeaders(
        PNET_BUFFER NetBuffer,
        char a2,
        char a3,
        char a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _BYTE *a8,
        ULONG *a9,
        _BYTE *a10,
        unsigned int a11)
{
  bool v12; // cf
  _BYTE *DataBuffer; // rax
  _BYTE *v14; // rdi
  unsigned __int8 v15; // si
  ULONG DataLength; // ecx
  ULONG v17; // ebp
  char v18; // r12
  __int64 DataOffset; // rdx
  PMDL MdlChain; // rcx
  char v21; // si
  ULONG v22; // ecx
  bool v23; // zf
  _BYTE *v24; // rdi
  char *v26; // rsi
  int v27; // ebp
  unsigned int v28; // r13d
  ULONG v29; // edx
  int v30; // r12d
  __int64 v31; // rax
  __int64 v32; // rdx
  PMDL v33; // rcx
  __int16 v34; // cx
  char v35; // [rsp+30h] [rbp-A8h] BYREF
  char v36; // [rsp+31h] [rbp-A7h] BYREF
  char v37; // [rsp+32h] [rbp-A6h]
  char v38; // [rsp+33h] [rbp-A5h]
  char v39; // [rsp+34h] [rbp-A4h]
  __int64 v40; // [rsp+38h] [rbp-A0h] BYREF
  _BYTE *v41; // [rsp+40h] [rbp-98h]
  _DWORD *v42; // [rsp+48h] [rbp-90h] BYREF
  _DWORD *v43; // [rsp+50h] [rbp-88h]
  __int64 v44; // [rsp+58h] [rbp-80h] BYREF
  int v45; // [rsp+60h] [rbp-78h]
  __int128 Storage; // [rsp+68h] [rbp-70h] BYREF
  int v47; // [rsp+78h] [rbp-60h]

  v41 = a10;
  v43 = a6;
  v42 = a7;
  *a9 = 0;
  v12 = NetBuffer->DataLength < 0x14;
  v37 = a4;
  v39 = a3;
  v38 = a2;
  Storage = 0LL;
  v47 = 0;
  v44 = 0LL;
  v45 = 0;
  LODWORD(v40) = 0;
  v36 = 0;
  v35 = 0;
  if ( v12 )
    return 3221226011LL;
  DataBuffer = NdisGetDataBuffer(NetBuffer, 0x14u, &Storage, 4u, 0);
  v14 = DataBuffer;
  if ( !DataBuffer )
    return 3221225626LL;
  v15 = 4 * (*DataBuffer & 0xF);
  if ( v15 < 0x14u )
    return 3221226011LL;
  DataLength = NetBuffer->DataLength;
  v17 = v15;
  if ( DataLength < v15 )
    return 3221226011LL;
  if ( v15 != 20 )
  {
    v29 = NetBuffer->CurrentMdlOffset + 20;
    if ( v29 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(NetBuffer, 0x14u, 0, 0LL);
    }
    else
    {
      NetBuffer->DataOffset += 20;
      NetBuffer->DataLength = DataLength - 20;
      NetBuffer->CurrentMdlOffset = v29;
    }
    v30 = Ipv4ProcessOptionsHelper(
            (_DWORD)NetBuffer,
            (unsigned int)v15 - 20,
            0,
            (unsigned int)&v40,
            (__int64)&v36,
            (__int64)&v35);
    NetioRetreatNetBuffer(NetBuffer, 20LL, 0LL);
    if ( v30 < 0 )
      return (unsigned int)v30;
  }
  v18 = 0;
  if ( !v41 )
    goto LABEL_10;
  if ( v15 > a11 )
  {
    v18 = 1;
    goto LABEL_10;
  }
  DataOffset = NetBuffer->DataOffset;
  MdlChain = NetBuffer->MdlChain;
  v40 = 0LL;
  RtlCopyMdlToBuffer(MdlChain, DataOffset, v41, v15, &v40);
  if ( v15 != 4 * (*v41 & 0xF) )
    return 3221226011LL;
  v14 = v41;
LABEL_10:
  if ( v37 == 1 )
    HIDWORD(NetBuffer->ProtocolReserved[1]) ^= ((unsigned __int8)HIDWORD(NetBuffer->ProtocolReserved[1]) ^ v14[1]) & 3;
  v21 = v14[9];
  if ( a5 )
    *a5 = *((_DWORD *)v14 + 3);
  if ( v43 )
    *v43 = *((_DWORD *)v14 + 4);
  if ( v42 )
    *v42 = *((_DWORD *)v14 + 4);
  v22 = v17 + NetBuffer->CurrentMdlOffset;
  if ( v22 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(NetBuffer, v17, 0, 0LL);
  }
  else
  {
    NetBuffer->DataOffset += v17;
    NetBuffer->DataLength -= v17;
    NetBuffer->CurrentMdlOffset = v22;
  }
  v23 = v38 == 0;
  *a9 = v17;
  if ( !v23 || v39 != 44 || (v34 = *((_WORD *)v14 + 3), !(8 * __ROR2__(v34 & 0xFF1F, 8))) && (v34 & 0x20) == 0 )
  {
    v24 = v41;
    while ( v21 == 51 )
    {
      if ( NetBuffer->DataLength < 0xC )
        return 3221226011LL;
      v26 = (char *)NdisGetDataBuffer(NetBuffer, 0xCu, &v44, 1u, 0);
      v27 = 4 * (unsigned __int8)v26[1];
      v28 = v27 + 8;
      if ( NetBuffer->DataLength < v27 + 8 )
        return 3221226011LL;
      if ( v24 )
      {
        v31 = *a9;
        if ( v27 + (int)v31 + 8 > a11 )
        {
          v18 = 1;
        }
        else
        {
          v32 = NetBuffer->DataOffset;
          v33 = NetBuffer->MdlChain;
          v42 = 0LL;
          RtlCopyMdlToBuffer(v33, v32, &v24[v31], v28, &v42);
          v26 = &v24[*a9];
          if ( v27 != 4 * (unsigned __int8)v26[1] )
            return 3221226011LL;
        }
      }
      v21 = *v26;
      NetioAdvanceNetBuffer(NetBuffer, v28);
      *a9 += v27 + 8;
    }
  }
  if ( a8 )
    *a8 = v21;
  return v18 != 0 ? 0x80000005 : 0;
}
