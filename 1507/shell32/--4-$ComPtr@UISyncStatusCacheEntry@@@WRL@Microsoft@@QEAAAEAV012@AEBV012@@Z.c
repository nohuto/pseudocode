/*
 * XREFs of ??4?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180010E78
 * Callers:
 *     ?_CleanupCache@CSyncIntegrationManager@@AEAAJXZ @ 0x18000FF2C (-_CleanupCache@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEFBU_ITEMIDLIST@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x180010B10 (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEFBU_ITEMIDLIST@@PEAPEAUISyncStatusCacheEntry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ @ 0x180010E30 (-InternalRelease@-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
    v5 = *a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::InternalRelease(&v5);
  }
  return a1;
}
