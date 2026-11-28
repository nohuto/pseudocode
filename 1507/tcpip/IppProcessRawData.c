/*
 * XREFs of IppProcessRawData @ 0x1C006CD90
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C01570CC (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015894C (IppProcessHeaderIncludeHeader.c)
 */

__int64 __fastcall IppProcessRawData(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // r14d
  struct _NET_BUFFER *v7; // rbx
  __int64 v8; // rax
  unsigned __int8 v9; // cl
  int v10; // ecx
  _BYTE *v11; // rax
  _QWORD *v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  __int64 result; // rax
  int v16; // ecx
  int v17; // ecx
  _WORD *v18; // rax
  _WORD *DataBuffer; // rax
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r9
  char v23[8]; // [rsp+40h] [rbp-49h] BYREF
  __int16 v24; // [rsp+48h] [rbp-41h] BYREF
  int v25; // [rsp+4Ah] [rbp-3Fh]
  __int16 v26; // [rsp+4Eh] [rbp-3Bh]
  char Storage; // [rsp+50h] [rbp-39h] BYREF
  int v28; // [rsp+51h] [rbp-38h]
  __int16 v29; // [rsp+55h] [rbp-34h]
  char v30; // [rsp+57h] [rbp-32h]
  char Src; // [rsp+58h] [rbp-31h] BYREF
  __int64 v32; // [rsp+59h] [rbp-30h]
  int v33; // [rsp+61h] [rbp-28h]
  __int16 v34; // [rsp+65h] [rbp-24h]
  char v35; // [rsp+67h] [rbp-22h]
  __int16 v36; // [rsp+68h] [rbp-21h] BYREF
  __int64 v37; // [rsp+6Ah] [rbp-1Fh]
  __int64 v38; // [rsp+72h] [rbp-17h]
  __int16 v39; // [rsp+7Ah] [rbp-Fh]
  char v40; // [rsp+80h] [rbp-9h] BYREF
  char v41; // [rsp+90h] [rbp+7h] BYREF

  v6 = 0;
  v7 = *(struct _NET_BUFFER **)(*(_QWORD *)(a3 + 8) + 8LL);
  v8 = *(_QWORD *)(a2 + 24);
  v32 = 0LL;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v9 = *(_BYTE *)(a2 + 56);
  Src = 0;
  v23[0] = v9;
  v36 = 0;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  Storage = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  if ( v8 && (*(_BYTE *)(v8 + 44) & 1) != 0 )
  {
    result = IppAllocateAndCopyHeaderIncludeHeader(
               a1,
               a3,
               (unsigned int)&v40,
               (unsigned int)&v41,
               (__int64)&Src,
               (__int64)v23,
               a3 + 64,
               a3 + 44);
    v6 = result;
    if ( (int)result < 0 )
      return result;
    v9 = v23[0];
  }
  v10 = v9 - 1;
  if ( !v10 )
    goto LABEL_3;
  v16 = v10 - 5;
  if ( !v16 )
  {
    if ( v7->DataLength >= 0x14 )
    {
      DataBuffer = NdisGetDataBuffer(v7, 0x14u, &v36, 1u, 0);
      if ( DataBuffer )
      {
        *(_WORD *)(a3 + 180) = *DataBuffer;
        *(_WORD *)(a3 + 182) = DataBuffer[1];
        v20 = 4 * (*((unsigned __int8 *)DataBuffer + 12) >> 4);
        *(_DWORD *)(a3 + 188) = v20;
        if ( v7->DataLength >= v20 )
          goto LABEL_10;
      }
    }
    return 3221226011LL;
  }
  v17 = v16 - 11;
  if ( v17 )
  {
    if ( v17 != 41 )
      goto LABEL_10;
LABEL_3:
    if ( v7->DataLength >= 8 )
    {
      v11 = NdisGetDataBuffer(v7, 8u, &Storage, 4u, 0);
      v12 = v11;
      if ( v11 )
      {
        if ( v23[0] == 1 )
          LOBYTE(v13) = (unsigned __int8)(*v11 - 11) <= 1u || (unsigned __int8)(*v11 - 3) <= 2u;
        else
          v13 = (unsigned __int8)~*v11 >> 7;
        *(_BYTE *)(a3 + 176) ^= (*(_BYTE *)(a3 + 176) ^ v13) & 1;
        *(_QWORD *)(a3 + 180) = *v12;
        goto LABEL_9;
      }
    }
    return 3221226011LL;
  }
  if ( v7->DataLength < 8 )
    return 3221226011LL;
  v18 = NdisGetDataBuffer(v7, 8u, &v24, 2u, 0);
  if ( !v18 )
    return 3221226011LL;
  *(_WORD *)(a3 + 180) = *v18;
  *(_WORD *)(a3 + 182) = v18[1];
LABEL_9:
  *(_DWORD *)(a3 + 188) = 8;
LABEL_10:
  v14 = *(unsigned int *)(a3 + 44);
  if ( (_DWORD)v14 )
  {
    NetioRetreatNetBufferList(*(_QWORD *)(a3 + 8), v14, 0LL);
    *(_BYTE *)(a3 + 176) |= 2u;
    memmove((void *)(a3 + 224), &Src, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
    *(_QWORD *)(a2 + 152) = a3 + 224;
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_QWORD *)(a2 + 120) = 0LL;
    if ( (int *)a1 == &Ipv4Global )
    {
      v21 = *(_QWORD *)(a3 + 64);
      *(_WORD *)(v21 + 10) = 0;
      *(_QWORD *)(a2 + 136) = v21 + 12;
      *(_QWORD *)(a3 + 240) = v21 + 16;
      *(_BYTE *)(a3 + 88) ^= (*(_BYTE *)(a3 + 88) ^ (4 * ((*(_BYTE *)(v21 + 6) & 0x40) != 0))) & 4;
      *(_BYTE *)(a3 + 89) |= 8u;
    }
    else
    {
      v22 = *(_QWORD *)(a3 + 64);
      *(_QWORD *)(a2 + 136) = v22 + 8;
      *(_QWORD *)(a3 + 240) = v22 + 24;
    }
    *(_WORD *)(a2 + 56) = (unsigned __int8)v23[0];
    *(_QWORD *)(a2 + 40) = 0LL;
    return (unsigned int)IppProcessHeaderIncludeHeader(a1, a2, a3);
  }
  return v6;
}
