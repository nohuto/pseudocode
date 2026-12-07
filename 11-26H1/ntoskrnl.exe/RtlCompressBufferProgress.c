/*
 * XREFs of RtlCompressBufferProgress
 * Callers:
 *     PopAddPagesToCompressedPageSet
 * Callees:
 *     LZ4_compress_fast_extState_progress
 *     RtlCompressBufferXpressHuffMax
 *     RtlCompressBufferXpressHuffStandard
 *     RtlCompressBufferXpressLzMax
 *     RtlCompressBufferXpressLzStandard
 */

__int64 __fastcall RtlCompressBufferProgress(
        __int16 a1,
        char *a2,
        unsigned int a3,
        int *a4,
        __int64 a5,
        unsigned int *a6,
        void *a7,
        __int64 a8,
        __int64 a9)
{
  __int16 v9; // ax
  __int16 v10; // cx
  unsigned int v12; // ebx
  int v13; // eax
  __int64 v14; // [rsp+20h] [rbp-78h]
  void *v15; // [rsp+28h] [rbp-70h]
  _QWORD v16[2]; // [rsp+50h] [rbp-48h] BYREF
  int v17; // [rsp+60h] [rbp-38h]
  int v18; // [rsp+64h] [rbp-34h]

  v9 = (unsigned __int8)a1;
  v10 = a1 & 0xFF00;
  if ( v9 == 3 )
  {
    if ( !v10 )
    {
      return RtlCompressBufferXpressLzStandard(
               a2,
               a3,
               a4,
               0x10000u,
               a6,
               ((unsigned __int64)a7 + 7) & 0xFFFFFFFFFFFFFFF8uLL,
               a8,
               a9,
               0x1000u);
    }
    if ( v10 == 256 )
    {
      return RtlCompressBufferXpressLzMax(
               (unsigned __int64)a2,
               a3,
               (__int64)a4,
               0x10000u,
               a6,
               (char *)(((unsigned __int64)a7 + 7) & 0xFFFFFFFFFFFFFFF8uLL),
               a8,
               a9,
               0x1000u);
    }
    return 3221226079LL;
  }
  if ( v9 == 4 )
  {
    if ( !v10 )
    {
      return RtlCompressBufferXpressHuffStandard(
               (unsigned __int64)a2,
               a3,
               (__int64)a4,
               0x10000u,
               a6,
               ((unsigned __int64)a7 + 7) & 0xFFFFFFFFFFFFFFF8uLL,
               a8,
               a9,
               0x1000u);
    }
    if ( v10 == 256 )
    {
      return RtlCompressBufferXpressHuffMax(
               (unsigned __int64)a2,
               a3,
               (__int64)a4,
               0x10000u,
               a6,
               (unsigned __int8 *)(((unsigned __int64)a7 + 7) & 0xFFFFFFFFFFFFFFF8uLL),
               a8,
               a9,
               0x1000u);
    }
    return 3221226079LL;
  }
  if ( v9 != 6 )
  {
    return 3221226079LL;
  }
  v12 = 0;
  if ( v10 )
  {
    return 3221226079LL;
  }
  v18 = 0;
  if ( ((unsigned __int8)a7 & 7) != 0 )
  {
    return (unsigned int)-1073740684;
  }
  else
  {
    v16[0] = a8;
    v16[1] = a9;
    v17 = 4096;
    v13 = LZ4_compress_fast_extState_progress(a7, a2, (char *)a4, a3, v14, (__int64)v15, (__int64)v16);
    if ( v13 <= 0 )
    {
      return (unsigned int)-1073741789;
    }
    else
    {
      *a6 = v13;
    }
  }
  return v12;
}
