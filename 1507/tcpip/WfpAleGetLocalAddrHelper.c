/*
 * XREFs of WfpAleGetLocalAddrHelper @ 0x1C0145FE8
 * Callers:
 *     WfpAleCopyEndpointToPublic @ 0x1C0145860 (WfpAleCopyEndpointToPublic.c)
 *     WfpAleDoesEndpointMatchEnumTemplate @ 0x1C0145A94 (WfpAleDoesEndpointMatchEnumTemplate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleGetLocalAddrHelper(__int64 a1, __int64 a2)
{
  __int64 v3; // rax

  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
    return *(_QWORD *)(a2 + 440);
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 || (*(_DWORD *)(a1 + 36) & 0x10) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 432);
    if ( v3 )
      return **(_QWORD **)(v3 + 16);
  }
  return 0LL;
}
