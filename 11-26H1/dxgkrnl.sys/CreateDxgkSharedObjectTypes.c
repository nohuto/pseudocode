/*
 * XREFs of CreateDxgkSharedObjectTypes
 * Callers:
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 * Callees:
 *     ?GenericMapping@DxgkCompositionObject@@SA?AU_GENERIC_MAPPING@@XZ
 *     DxgkCreateNtObjectType
 */

__int64 CreateDxgkSharedObjectTypes()
{
  __int64 result; // rax
  __int128 v1; // [rsp+50h] [rbp-20h] BYREF
  struct _GENERIC_MAPPING v2; // [rsp+60h] [rbp-10h] BYREF

  result = 0LL;
  if ( g_pDxgkSharedAllocationObjectType
    || (v1 = xmmword_140113320,
        result = DxgkCreateNtObjectType(
                   L"DxgkSharedResource",
                   0,
                   (__int64 *)&v1,
                   (__int64)W32kStub_UserRemoveWindowedSwapChain,
                   0LL,
                   (__int64)DxgkSharedAllocationObDeleteProcedure,
                   0LL,
                   (__int64)&g_pDxgkSharedAllocationObjectType,
                   0),
        (int)result >= 0) )
  {
    if ( g_pDxgkSharedKeyedMutexObjectType
      || (v1 = xmmword_140113300,
          result = DxgkCreateNtObjectType(
                     L"DxgkSharedKeyedMutexObject",
                     0,
                     (__int64 *)&v1,
                     (__int64)W32kStub_UserRemoveWindowedSwapChain,
                     0LL,
                     (__int64)DxgkSharedKeyedMutexObjectObDeleteProcedure,
                     0LL,
                     (__int64)&g_pDxgkSharedKeyedMutexObjectType,
                     0),
          (int)result >= 0) )
    {
      if ( g_pDxgkSharedSyncObjectType
        || (v1 = xmmword_140113310,
            result = DxgkCreateNtObjectType(
                       L"DxgkSharedSyncObject",
                       0,
                       (__int64 *)&v1,
                       (__int64)W32kStub_UserRemoveWindowedSwapChain,
                       0LL,
                       (__int64)DxgkSharedSyncObjectObDeleteProcedure,
                       0LL,
                       (__int64)&g_pDxgkSharedSyncObjectType,
                       0),
            (int)result >= 0) )
      {
        if ( g_pDxgkSharedSwapChainObjectType
          || (v1 = xmmword_140113300,
              result = DxgkCreateNtObjectType(
                         L"DxgkSharedSwapChainObject",
                         0,
                         (__int64 *)&v1,
                         (__int64)W32kStub_UserRemoveWindowedSwapChain,
                         (__int64)SwapChainObCloseProcedure,
                         (__int64)SwapChainObDeleteProcedure,
                         0LL,
                         (__int64)&g_pDxgkSharedSwapChainObjectType,
                         0),
              (int)result >= 0) )
        {
          if ( g_pDxgkDisplayManagerObjectType
            || (v1 = xmmword_140113300,
                result = DxgkCreateNtObjectType(
                           L"DxgkDisplayManagerObject",
                           0,
                           (__int64 *)&v1,
                           (__int64)W32kStub_UserRemoveWindowedSwapChain,
                           0LL,
                           (__int64)DxgkDisplayManagerDeleteProcedure,
                           0LL,
                           (__int64)&g_pDxgkDisplayManagerObjectType,
                           0),
                (int)result >= 0) )
          {
            if ( g_pDxgkSharedProtectedSessionObjectType
              || (v1 = xmmword_140113300,
                  result = DxgkCreateNtObjectType(
                             L"DxgkSharedProtectedSessionObject",
                             0,
                             (__int64 *)&v1,
                             (__int64)W32kStub_UserRemoveWindowedSwapChain,
                             0LL,
                             (__int64)DxgkSharedProtectedSessionObDeleteProcedure,
                             0LL,
                             (__int64)&g_pDxgkSharedProtectedSessionObjectType,
                             0),
                  (int)result >= 0) )
            {
              if ( g_pDxgkSharedBundleObjectType
                || (v1 = xmmword_1401132F0,
                    result = DxgkCreateNtObjectType(
                               L"DxgkSharedBundleObject",
                               0,
                               (__int64 *)&v1,
                               (__int64)W32kStub_UserRemoveWindowedSwapChain,
                               0LL,
                               (__int64)DxgkSharedBundleObjectObDeleteProcedure,
                               0LL,
                               (__int64)&g_pDxgkSharedBundleObjectType,
                               0),
                    (int)result >= 0) )
              {
                if ( !g_pDxgkCompositionObjectType )
                {
                  v1 = (__int128)*DxgkCompositionObject::GenericMapping(&v2);
                  return DxgkCreateNtObjectType(
                           L"DxgkCompositionObject",
                           1,
                           (__int64 *)&v1,
                           (__int64)DxgkCompositionObject::Open,
                           (__int64)DxgkCompositionObject::Close,
                           (__int64)DxgkCompositionObject::Delete,
                           (__int64)DxgkCompositionObject::OkToClose,
                           (__int64)&g_pDxgkCompositionObjectType,
                           1024);
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
