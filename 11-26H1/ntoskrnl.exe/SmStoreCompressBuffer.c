/*
 * XREFs of SmStoreCompressBuffer
 * Callers:
 *     ?SmCompressCtxProcessEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_COMPRESS_ENTRY@1@@Z
 * Callees:
 *     ?SmStoreCompressCompleteCompressedChunks@@YAJPEAU_SM_COMPRESSED_PAGE_HEADER@@PEAKK1@Z
 *     _guard_dispatch_icall_no_overrides
 *     RtlCompressBuffer
 *     SmHwAcceleratorIssueRequest
 *     SmHwAcceleratorWaitForRequest
 */

__int64 __fastcall SmStoreCompressBuffer(
        int a1,
        UCHAR *a2,
        struct _SM_COMPRESSED_PAGE_HEADER *a3,
        void *a4,
        __int64 a5,
        unsigned int *a6)
{
  int v7; // r10d
  USHORT v10; // bx
  ULONG v11; // r11d
  UCHAR *v12; // r14
  __int64 j; // rbx
  __int64 v15; // rax
  int v16; // ebp
  unsigned int v17; // r12d
  ULONG v18; // eax
  unsigned int v19; // ecx
  ULONG v20; // r10d
  ULONG CompressedBufferSize; // r8d
  __int64 v22; // rdx
  UCHAR *v23; // rdx
  __int64 i; // r13
  __int64 v25; // rax
  ULONG v26; // [rsp+50h] [rbp-58h]
  UCHAR *v27; // [rsp+58h] [rbp-50h]
  unsigned int v28[18]; // [rsp+60h] [rbp-48h] BYREF
  ULONG v29; // [rsp+B0h] [rbp+8h]

  v7 = (unsigned __int16)a3 & 0xFFF;
  v10 = word_140016C48[a1];
  v11 = 4096 - v7;
  v12 = a2;
  if ( a1 )
  {
    v16 = 0;
    v17 = 0;
    v18 = 4094 - v7;
    v19 = (a1 == 2) + 1;
    v20 = 2048;
    if ( a1 == 2 )
    {
      v11 = v18;
    }
    CompressedBufferSize = v11 >> 1;
    if ( a1 != 2 )
    {
      CompressedBufferSize = v11;
      v20 = 4096;
    }
    v22 = 0LL;
    v29 = CompressedBufferSize;
    v26 = v20;
    if ( a1 == 2 )
    {
      v22 = 2LL;
    }
    v23 = (UCHAR *)a3 + v22;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v15 = a5;
      v27 = v23;
      if ( (unsigned int)i >= v19 )
      {
        break;
      }
      if ( a5 )
      {
        v16 = SmHwAcceleratorIssueRequest(a5, i, 0, (__int64)v12, v20, (__int64)v23, CompressedBufferSize);
        if ( v16 != 259 )
        {
          goto LABEL_29;
        }
        ++v17;
      }
      else
      {
        v16 = RtlCompressBuffer(v10, v12, v20, v23, CompressedBufferSize, 0, &v28[i], a4);
        if ( v16 < 0 )
        {
LABEL_29:
          v15 = a5;
          goto LABEL_5;
        }
      }
      CompressedBufferSize = v29;
      v20 = v26;
      v25 = 2048LL;
      if ( a1 != 2 )
      {
        v25 = 4096LL;
      }
      v19 = (a1 == 2) + 1;
      v12 += v25;
      v23 = &v27[v29];
    }
    v17 = 0;
    if ( v16 != 259 )
    {
      return SmStoreCompressCompleteCompressedChunks(a3, v28, v19, a6);
    }
LABEL_5:
    for ( j = 0LL; (unsigned int)j < v17; j = (unsigned int)(j + 1) )
    {
      SmHwAcceleratorWaitForRequest(v15, j, 0LL, &v28[j], &v28[j]);
      v15 = a5;
    }
    return (unsigned int)v16;
  }
  else if ( (unsigned __int8)word_140016C48[a1] < 2u )
  {
    return 3221225485LL;
  }
  else if ( (unsigned __int8)word_140016C48[a1] > 8u )
  {
    return 3221226079LL;
  }
  else
  {
    return guard_dispatch_icall_no_overrides(v10 & 0xFF00, a2, 4096LL, a3, 4096 - v7, 4096, a6, a4);
  }
}
