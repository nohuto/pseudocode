/*
 * XREFs of NetioGetDataBufferIfSafe
 * Callers:
 *     IppBuildFirstHeader
 *     IppBuildNextHeader
 *     IppForwardPacketsPostInspection
 *     IppOptionalUpdateTosFieldOnFwdPkt
 *     IPsecInsertIPHeader
 *     Ipv4pProcessOptionsPostForwarding
 *     Ipv4pUpdateTosFieldOnFwdPkt
 * Callees:
 *     <none>
 */

char *__fastcall NetioGetDataBufferIfSafe(__int64 a1, unsigned int a2, int a3)
{
  __int64 v5; // rcx
  char *v6; // rax
  char *v7; // rdx
  char *result; // rax

  v5 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v5 + 40) - *(_DWORD *)(a1 + 16) < a2 )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(v5 + 10) & 5) != 0 )
  {
    v6 = *(char **)(v5 + 24);
  }
  else
  {
    v6 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v7 = &v6[*(unsigned int *)(a1 + 16)];
  result = 0LL;
  if ( ((a3 - 1) & (unsigned int)v7) == 0 )
  {
    return v7;
  }
  return result;
}
