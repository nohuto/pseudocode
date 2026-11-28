/*
 * XREFs of NetioGetDataBufferIfSafe @ 0x1C01590EC
 * Callers:
 *     IppBuildFirstHeader @ 0x1C0157430 (IppBuildFirstHeader.c)
 *     IppGetContiguousIpHeader @ 0x1C0157BF8 (IppGetContiguousIpHeader.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C01586B4 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppForwardPacketsPostInspection @ 0x1C0159A6C (IppForwardPacketsPostInspection.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x1C015A1C4 (IppOptionalUpdateTosFieldOnFwdPkt.c)
 *     IPsecInsertIPHeader @ 0x1C01707DC (IPsecInsertIPHeader.c)
 *     Ipv4pProcessOptionsPostForwarding @ 0x1C0176AC0 (Ipv4pProcessOptionsPostForwarding.c)
 *     Ipv4pUpdateTosFieldOnFwdPkt @ 0x1C0176DCC (Ipv4pUpdateTosFieldOnFwdPkt.c)
 * Callees:
 *     <none>
 */

char *__fastcall NetioGetDataBufferIfSafe(__int64 a1, unsigned int a2, int a3)
{
  __int64 v5; // rcx
  char *v6; // rdx
  char *result; // rax

  v5 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v5 + 40) - *(_DWORD *)(a1 + 16) < a2 )
    return 0LL;
  v6 = (*(_BYTE *)(v5 + 10) & 5) != 0
     ? *(char **)(v5 + 24)
     : (char *)MmMapLockedPagesSpecifyCache((PMDL)v5, 0, MmCached, 0LL, 0, 0x40000000u);
  result = &v6[*(unsigned int *)(a1 + 16)];
  if ( ((a3 - 1) & (unsigned int)result) != 0 )
    return 0LL;
  return result;
}
