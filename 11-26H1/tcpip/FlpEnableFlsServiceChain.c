/*
 * XREFs of FlpEnableFlsServiceChain @ 0x140157FA4
 * Callers:
 *     FlFlsProviderAttachToInterface @ 0x140157CB0 (FlFlsProviderAttachToInterface.c)
 *     FlFlsProviderDetachFromInterface @ 0x1401B05C0 (FlFlsProviderDetachFromInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpEnableFlsServiceChain(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)(a2 + 24) )
  {
    if ( *(_QWORD *)a2 != a2 )
    {
      ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 16));
      *(_BYTE *)(a2 + 24) = 0;
    }
  }
}
