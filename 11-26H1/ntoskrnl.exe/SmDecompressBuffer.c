/*
 * XREFs of SmDecompressBuffer
 * Callers:
 *     PfSnGetPrefetchInstructions
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     crc32
 *     memmove
 *     RtlDecompressBufferEx
 */

__int64 __fastcall SmDecompressBuffer(__int64 a1, unsigned int a2, UCHAR **a3, _DWORD *a4, _DWORD *a5)
{
  void *WorkSpace; // rbp
  int v7; // ecx
  unsigned int CompressedBufferSize; // r15d
  __int64 v9; // rbx
  size_t v10; // rdi
  UCHAR *v11; // rax
  UCHAR *v12; // r14
  void *v13; // r13
  USHORT v14; // si
  int v15; // ebx
  unsigned int v17; // eax
  unsigned int v18; // eax
  __m128i v19[5]; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v20; // [rsp+A0h] [rbp+8h] BYREF
  ULONG FinalUncompressedSize; // [rsp+A8h] [rbp+10h] BYREF
  UCHAR **v22; // [rsp+B0h] [rbp+18h]
  _DWORD *v23; // [rsp+B8h] [rbp+20h]

  v23 = a4;
  v22 = a3;
  WorkSpace = 0LL;
  FinalUncompressedSize = 0;
  v20 = 0;
  v19[0].m128i_i32[1] = 0;
  if ( a2 < 8 )
  {
    return (unsigned int)-1073741246;
  }
  v7 = *(_DWORD *)a1;
  if ( (v7 & 0xFFFFFF) != 0x4D414D )
  {
    return (unsigned int)-1073741672;
  }
  CompressedBufferSize = a2 - 8;
  if ( v7 < 0 )
  {
    if ( CompressedBufferSize >= 4 )
    {
      CompressedBufferSize = a2 - 12;
      v19[0].m128i_i32[0] = 0;
      v17 = crc32(0, (const __m128i *)a1, 8u);
      v18 = crc32(v17, v19, 4u);
      if ( (unsigned int)crc32(v18, (const __m128i *)(a1 + 12), CompressedBufferSize) == *(_DWORD *)(a1 + 8) )
      {
        v9 = 12LL;
        goto LABEL_5;
      }
    }
    return (unsigned int)-1073741246;
  }
  v9 = 8LL;
LABEL_5:
  v10 = *(unsigned int *)(a1 + 4);
  if ( a5 && (unsigned int)v10 > *a5 )
  {
    return (unsigned int)-1073739516;
  }
  v11 = (UCHAR *)guard_dispatch_icall_no_overrides((unsigned int)v10);
  v12 = v11;
  if ( !v11 )
  {
    return (unsigned int)-1073741670;
  }
  v13 = (void *)(v9 + a1);
  v14 = HIBYTE(*(_DWORD *)a1) & 0x7F;
  if ( !v14 )
  {
    if ( CompressedBufferSize == (_DWORD)v10 )
    {
      memmove(v11, v13, v10);
      FinalUncompressedSize = v10;
      goto LABEL_19;
    }
LABEL_24:
    v15 = -1073741246;
    goto LABEL_14;
  }
  if ( v14 == 1 )
  {
    v15 = -1073741811;
    goto LABEL_14;
  }
  if ( v14 > 8u )
  {
    v15 = -1073741217;
    goto LABEL_14;
  }
  v15 = guard_dispatch_icall_no_overrides(0LL, (char *)v19[0].m128i_i64 + 4, &v20);
  if ( v15 < 0 )
  {
    goto LABEL_14;
  }
  if ( v20 )
  {
    WorkSpace = (void *)guard_dispatch_icall_no_overrides(v20);
    if ( !WorkSpace )
    {
      v15 = -1073741670;
      goto LABEL_14;
    }
  }
  v15 = RtlDecompressBufferEx(v14, v12, v10, (PUCHAR)v13, CompressedBufferSize, &FinalUncompressedSize, WorkSpace);
  if ( v15 < 0 )
  {
LABEL_14:
    guard_dispatch_icall_no_overrides((__int64)v12);
    goto LABEL_15;
  }
  if ( (_DWORD)v10 != FinalUncompressedSize )
  {
    goto LABEL_24;
  }
LABEL_19:
  v15 = 0;
  *v22 = v12;
  *v23 = v10;
LABEL_15:
  if ( WorkSpace )
  {
    guard_dispatch_icall_no_overrides((__int64)WorkSpace);
  }
  return (unsigned int)v15;
}
