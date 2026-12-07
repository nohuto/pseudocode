/*
 * XREFs of ?SmCompressCtxStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@W4_ST_COMPRESSION_FORMAT@@@Z
 * Callers:
 *     ?SmCompressManagerStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_MANAGER@1@W4_ST_COMPRESSION_FORMAT@@@Z
 * Callees:
 *     ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@PEAKP6AXPEAX@Z@Z
 *     ?SmCompressManagerGetIdealProcessor@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_SM_COMPRESS_MANAGER@1@KK@Z
 *     RtlGetCompressionWorkSpaceSize
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxStart(__int64 a1, int a2)
{
  _EX_RUNDOWN_REF **v2; // rdi
  int CompressionWorkSpaceSize; // edx
  int IdealProcessor; // eax
  _EX_RUNDOWN_REF *v6; // rdx
  int v8; // [rsp+30h] [rbp+8h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_EX_RUNDOWN_REF ***)(a1 + 8);
  CompressFragmentWorkSpaceSize = 0;
  CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                               word_140016C48[a2],
                               (PULONG)(a1 + 164),
                               &CompressFragmentWorkSpaceSize);
  if ( CompressionWorkSpaceSize >= 0 )
  {
    CompressionWorkSpaceSize = SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCreateThread(
                                 a1,
                                 *v2,
                                 0LL,
                                 (void (__fastcall *)(_EX_RUNDOWN_REF **))SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxBalancerThread);
    if ( CompressionWorkSpaceSize >= 0 )
    {
      IdealProcessor = SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerGetIdealProcessor(
                         (__int64)v2,
                         *(_DWORD *)(a1 + 168),
                         0);
      v6 = *v2;
      v8 = IdealProcessor;
      CompressionWorkSpaceSize = SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCreateThread(a1, v6, &v8, 0LL);
      if ( CompressionWorkSpaceSize >= 0 )
      {
        return 0;
      }
    }
  }
  return (unsigned int)CompressionWorkSpaceSize;
}
