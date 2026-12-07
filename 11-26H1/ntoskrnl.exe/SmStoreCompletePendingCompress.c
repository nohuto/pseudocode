/*
 * XREFs of SmStoreCompletePendingCompress
 * Callers:
 *     ?SmCompressCtxCompletePendingEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_SM_COMPRESS_THREAD_CTX@1@@Z
 * Callees:
 *     ?SmStoreCompressCompleteCompressedChunks@@YAJPEAU_SM_COMPRESSED_PAGE_HEADER@@PEAKK1@Z
 *     SmHwAcceleratorWaitForRequest
 */

__int64 __fastcall SmStoreCompletePendingCompress(
        struct _SM_COMPRESSED_PAGE_HEADER *a1,
        int a2,
        __int64 a3,
        unsigned int *a4,
        int *a5)
{
  int v8; // edi
  unsigned int v9; // esi
  int v10; // ebx
  __int64 v11; // rbp
  int v12; // eax
  unsigned int v14[4]; // [rsp+30h] [rbp-38h] BYREF
  int v15; // [rsp+78h] [rbp+10h] BYREF

  v15 = 0;
  v8 = 0;
  v9 = (a2 == 2) + 1;
  v10 = 0;
  v11 = 0LL;
  do
  {
    v12 = SmHwAcceleratorWaitForRequest(a3, v11, 0LL, &v14[v11], &v15);
    if ( v12 < 0 )
    {
      v10 = v12;
    }
    v8 += v15;
    v11 = (unsigned int)(v11 + 1);
  }
  while ( (unsigned int)v11 < v9 );
  if ( v10 < 0 || (v10 = SmStoreCompressCompleteCompressedChunks(a1, v14, v9, a4), v10 < 0) )
  {
    v8 = -1;
  }
  *a5 = v8;
  return (unsigned int)v10;
}
