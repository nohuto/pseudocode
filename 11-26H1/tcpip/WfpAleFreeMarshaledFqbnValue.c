/*
 * XREFs of WfpAleFreeMarshaledFqbnValue @ 0x1400FC220
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x14003FFA0 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo @ 0x1400FBF58 (WfpAlepAuthInboundFlowSetOriginalAppInfo.c)
 *     WfpTlShimInspectOutboundNetworkConnection @ 0x1401254C0 (WfpTlShimInspectOutboundNetworkConnection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleFreeMarshaledFqbnValue(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    result = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_DWORD *)a1 = 0;
  }
  return result;
}
