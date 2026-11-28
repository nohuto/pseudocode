/*
 * XREFs of IppProcessRawData @ 0x14008CDC0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x14008D0F0 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppProcessHeaderIncludeHeader @ 0x14008D4B0 (IppProcessHeaderIncludeHeader.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppProcessRawData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  struct _NET_BUFFER *v7; // rdi
  unsigned int v8; // ebp
  char v9; // al
  __int64 result; // rax
  _WORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  char v14; // al
  _WORD *DataBuffer; // rax
  unsigned int v16; // eax
  _BYTE *v17; // rax
  _QWORD *v18; // rdx
  char v19; // al
  bool v20; // cl
  _BYTE v21[8]; // [rsp+40h] [rbp-98h] BYREF
  __int64 Storage; // [rsp+48h] [rbp-90h] BYREF
  __int64 v23; // [rsp+50h] [rbp-88h] BYREF
  __int128 Src; // [rsp+58h] [rbp-80h] BYREF
  __int128 v25; // [rsp+68h] [rbp-70h] BYREF
  int v26; // [rsp+78h] [rbp-60h]
  __int128 v27; // [rsp+80h] [rbp-58h] BYREF
  __int128 v28; // [rsp+90h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a2 + 24);
  v7 = *(struct _NET_BUFFER **)(*(_QWORD *)(a3 + 8) + 8LL);
  v8 = 0;
  v9 = *(_BYTE *)(a2 + 56);
  v21[0] = v9;
  v26 = 0;
  Storage = 0LL;
  v23 = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  Src = 0LL;
  v25 = 0LL;
  if ( v4 && (*(_BYTE *)(v4 + 44) & 1) != 0 )
  {
    result = IppAllocateAndCopyHeaderIncludeHeader(
               a1,
               a3,
               (unsigned int)&v28,
               (unsigned int)&v27,
               (__int64)&Src,
               (__int64)v21,
               a3 + 64,
               a3 + 44);
    v8 = result;
    if ( (int)result < 0 )
      return result;
    v9 = v21[0];
  }
  if ( v9 != 17 )
  {
    if ( v9 != 1 )
    {
      if ( v9 == 6 )
      {
        if ( v7->DataLength >= 0x14 )
        {
          DataBuffer = NdisGetDataBuffer(v7, 0x14u, &v25, 1u, 0);
          if ( DataBuffer )
          {
            *(_WORD *)(a3 + 188) = *DataBuffer;
            *(_WORD *)(a3 + 190) = DataBuffer[1];
            v16 = 4 * (*((unsigned __int8 *)DataBuffer + 12) >> 4);
            *(_DWORD *)(a3 + 196) = v16;
            if ( v7->DataLength >= v16 )
              goto LABEL_10;
          }
        }
        return 3221226011LL;
      }
      if ( v9 != 58 )
        goto LABEL_10;
    }
    if ( v7->DataLength >= 8 )
    {
      v17 = NdisGetDataBuffer(v7, 8u, &v23, 4u, 0);
      v18 = v17;
      if ( v17 )
      {
        v19 = *v17;
        if ( v21[0] == 1 )
          v20 = (unsigned __int8)(v19 - 3) <= 2u || (unsigned __int8)(v19 - 11) <= 1u;
        else
          v20 = v19 >= 0;
        *(_BYTE *)(a3 + 184) = v20 | *(_BYTE *)(a3 + 184) & 0xFE;
        *(_QWORD *)(a3 + 188) = *v18;
        goto LABEL_9;
      }
    }
    return 3221226011LL;
  }
  if ( v7->DataLength < 8 )
    return 3221226011LL;
  v11 = NdisGetDataBuffer(v7, 8u, &Storage, 2u, 0);
  if ( !v11 )
    return 3221226011LL;
  *(_WORD *)(a3 + 188) = *v11;
  *(_WORD *)(a3 + 190) = v11[1];
LABEL_9:
  *(_DWORD *)(a3 + 196) = 8;
LABEL_10:
  v12 = *(unsigned int *)(a3 + 44);
  if ( (_DWORD)v12 )
  {
    NetioRetreatNetBufferList(*(_QWORD *)(a3 + 8), v12, 0LL);
    *(_BYTE *)(a3 + 184) |= 2u;
    memmove((void *)(a3 + 232), &Src, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
    *(_QWORD *)(a2 + 144) = a3 + 232;
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_QWORD *)(a2 + 112) = 0LL;
    v13 = *(_QWORD *)(a3 + 64);
    if ( (int *)a1 == &Ipv4Global )
    {
      *(_WORD *)(v13 + 10) = 0;
      *(_QWORD *)(a2 + 128) = v13 + 12;
      *(_QWORD *)(a3 + 248) = v13 + 16;
      v14 = ((*(_BYTE *)(v13 + 6) & 0x40) != 0 ? 4 : 0) | *(_BYTE *)(a3 + 88) & 0xFB;
      *(_BYTE *)(a3 + 89) |= 8u;
      *(_BYTE *)(a3 + 88) = v14;
    }
    else
    {
      *(_QWORD *)(a2 + 128) = v13 + 8;
      *(_QWORD *)(a3 + 248) = v13 + 24;
    }
    *(_WORD *)(a2 + 56) = v21[0];
    *(_QWORD *)(a2 + 40) = 0LL;
    return (unsigned int)IppProcessHeaderIncludeHeader(a1, a2, a3);
  }
  return v8;
}
