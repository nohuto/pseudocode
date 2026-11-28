/*
 * XREFs of TlShimGetRemoteScopeIdForSend @ 0x1C013B444
 * Callers:
 *     TlShimSetDirectClassifyMetadata @ 0x1C013B9D4 (TlShimSetDirectClassifyMetadata.c)
 *     TlShimSetOutTransportMetadata @ 0x1C013BCD8 (TlShimSetOutTransportMetadata.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x1C013BE08 (TlShimSetStreamPacketLayerMetadata.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C003BC8C (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C0061EAC (IN4_UNCANONICALIZE_SCOPE_ID.c)
 */

__int64 __fastcall TlShimGetRemoteScopeIdForSend(__int16 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  const IN6_ADDR *v5; // rcx
  SCOPE_ID ScopeId; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 56);
  if ( !v2 )
    return *(unsigned int *)(a2 + 64);
  result = *(unsigned int *)(v2 + 8);
  ScopeId.0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)result;
  if ( (_DWORD)result )
  {
    v5 = *(const IN6_ADDR **)(a2 + 8);
    if ( a1 == 23 )
      IN6_UNCANONICALIZE_SCOPE_ID(v5);
    else
      IN4_UNCANONICALIZE_SCOPE_ID((const IN_ADDR *)v5, &ScopeId);
    return ScopeId.Value;
  }
  return result;
}
