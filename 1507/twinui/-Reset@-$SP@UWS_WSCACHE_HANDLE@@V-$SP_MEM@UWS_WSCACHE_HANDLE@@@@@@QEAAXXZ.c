/*
 * XREFs of ?Reset@?$SP@UWS_WSCACHE_HANDLE@@V?$SP_MEM@UWS_WSCACHE_HANDLE@@@@@@QEAAXXZ @ 0x180537C34
 * Callers:
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180537B6C (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x180549798 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

void __fastcall SP<WS_WSCACHE_HANDLE,SP_MEM<WS_WSCACHE_HANDLE>>::Reset(DirectUI **a1, void *a2)
{
  DirectUI *v3; // rcx

  v3 = *a1;
  if ( v3 )
  {
    DirectUI::HFree(v3, a2);
    *a1 = 0LL;
  }
}
