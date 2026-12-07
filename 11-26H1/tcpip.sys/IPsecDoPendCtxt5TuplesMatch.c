/*
 * XREFs of IPsecDoPendCtxt5TuplesMatch
 * Callers:
 *     IPsecQueuePendCtxt
 * Callees:
 *     IpSecGetSecurityContext
 *     memcmp
 */

_BOOL8 __fastcall IPsecDoPendCtxt5TuplesMatch(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 SecurityContext; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax

  v3 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 16) )
  {
    v3 = *(_QWORD *)(v3 + 8);
  }
  SecurityContext = IpSecGetSecurityContext(v3);
  v5 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)(a2 + 16) )
  {
    v5 = *(_QWORD *)(v5 + 8);
  }
  v6 = IpSecGetSecurityContext(v5);
  return memcmp((const void *)(SecurityContext + 8), (const void *)(v6 + 8), 0x40uLL) == 0;
}
