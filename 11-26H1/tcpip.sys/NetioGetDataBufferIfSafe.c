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

char *__fastcall NetioGetDataBufferIfSafe(PNET_BUFFER a1, unsigned int a2, int a3)
{
  MDL *CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v7; // rdx
  char *result; // rax

  CurrentMdl = a1->CurrentMdl;
  if ( CurrentMdl->ByteCount - a1->CurrentMdlOffset < a2 )
  {
    return 0LL;
  }
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v7 = &MappedSystemVa[a1->CurrentMdlOffset];
  result = 0LL;
  if ( ((a3 - 1) & (unsigned int)v7) == 0 )
  {
    return v7;
  }
  return result;
}
