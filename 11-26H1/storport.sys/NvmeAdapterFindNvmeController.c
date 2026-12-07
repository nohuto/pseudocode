/*
 * XREFs of NvmeAdapterFindNvmeController
 * Callers:
 *     NvmeAdapterDisconnectController
 *     NvmeAdapterGetNamespaces
 *     NvmeAdapterGetNvmeControllerDiscoveryEntries
 *     NvmeAdapterRemoveController
 * Callees:
 *     NvmeAdapterGetNvmeController
 *     NvmeAdapterHostGatewayAcquireRundown
 *     NvmeAdapterSubsystemPortAcquireRundown
 */

_QWORD *__fastcall NvmeAdapterFindNvmeController(__int64 a1, _QWORD *a2, char a3, _QWORD *a4)
{
  _QWORD *NvmeController; // r15
  __int64 v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  _QWORD *i; // r14
  _QWORD *v12; // rsi

  NvmeController = 0LL;
  if ( !a3 || a4 )
  {
    if ( a4 )
    {
      *a4 = 0LL;
    }
    v8 = *(_QWORD *)(a1 + 608);
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite((PERESOURCE)(v8 + 24), 1u);
    v9 = *(_QWORD **)(a1 + 608);
    v10 = (_QWORD *)*v9;
    if ( (_QWORD *)*v9 != v9 )
    {
      do
      {
        if ( (int)NvmeAdapterHostGatewayAcquireRundown((__int64)(v10 - 3)) >= 0 )
        {
          ExAcquireResourceSharedLite((PERESOURCE)(v10 + 45), 1u);
          for ( i = (_QWORD *)v10[42]; i != v10 + 42; i = (_QWORD *)*i )
          {
            v12 = i - 1;
            if ( (int)NvmeAdapterSubsystemPortAcquireRundown((__int64)(i - 1)) >= 0 )
            {
              NvmeController = NvmeAdapterGetNvmeController((__int64)(i - 1), a2);
              if ( NvmeController )
              {
                if ( a3 )
                {
                  *a4 = v12;
                }
                else
                {
                  ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v12[5]);
                }
                break;
              }
              ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v12[5]);
            }
          }
          ExReleaseResourceLite((PERESOURCE)(v10 + 45));
          ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v10[4]);
          if ( NvmeController )
          {
            break;
          }
        }
        v10 = (_QWORD *)*v10;
      }
      while ( v10 != *(_QWORD **)(a1 + 608) );
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 608) + 24LL));
    KeLeaveCriticalRegion();
  }
  return NvmeController;
}
