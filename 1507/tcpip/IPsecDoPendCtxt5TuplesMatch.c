/*
 * XREFs of IPsecDoPendCtxt5TuplesMatch @ 0x1C016FC04
 * Callers:
 *     IPsecQueuePendCtxt @ 0x1C01F8028 (IPsecQueuePendCtxt.c)
 * Callees:
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 */

__int64 __fastcall IPsecDoPendCtxt5TuplesMatch(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rcx
  const void *v5; // rsi
  __int64 v6; // rcx
  __int64 SecurityContext; // rax

  v2 = 0;
  if ( *(_DWORD *)(a1 + 16) )
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
  else
    v4 = *(_QWORD *)(a1 + 24);
  v5 = (const void *)(IpSecGetSecurityContext(v4) + 8);
  if ( *(_DWORD *)(a2 + 16) )
    v6 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL);
  else
    v6 = *(_QWORD *)(a2 + 24);
  SecurityContext = IpSecGetSecurityContext(v6);
  LOBYTE(v2) = memcmp(v5, (const void *)(SecurityContext + 8), 0x40uLL) == 0;
  return v2;
}
