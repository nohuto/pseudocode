/*
 * XREFs of ?_LoadPrefetchedTile@CDeferredImageLoader@@AEAAJI@Z @ 0x1802C8F9C
 * Callers:
 *     _lambda_0c32c2f9697a74c291d95e8547514db9_::operator() @ 0x1802C8558 (_lambda_0c32c2f9697a74c291d95e8547514db9_--operator().c)
 *     ?_BeginVisibleTilesRefresh@CDeferredImageLoader@@AEAAJXZ @ 0x1802C8CCC (-_BeginVisibleTilesRefresh@CDeferredImageLoader@@AEAAJXZ.c)
 * Callees:
 *     ?_LoadDeferredImage@CDeferredImageLoader@@AEAAJIW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z @ 0x1802C8F28 (-_LoadDeferredImage@CDeferredImageLoader@@AEAAJIW4LOAD_IMAGE_TYPE@@PEAW4LOAD_IMAGE_RESULT@@@Z.c)
 */

__int64 __fastcall CDeferredImageLoader::_LoadPrefetchedTile(CDeferredImageLoader *this, unsigned int a2)
{
  __int64 result; // rax
  char v4; // [rsp+40h] [rbp+18h] BYREF

  result = CDeferredImageLoader::_LoadDeferredImage((__int64)this, a2, 1u, (__int64)&v4);
  if ( (int)result >= 0 && (v4 & 2) != 0 )
  {
    *((_BYTE *)this + 96) = 1;
    *((_BYTE *)this + 81) = 1;
  }
  return result;
}
