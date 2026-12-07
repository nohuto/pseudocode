/*
 * XREFs of SbGetCurrentSwitchContext
 * Callers:
 *     LdrShutdownProcess
 *     SbpUpdateCache
 *     SbUpdateSwitchContextBasedOnDll
 * Callees:
 *     <none>
 */

char *SbGetCurrentSwitchContext()
{
  char *v0; // rcx
  _DWORD *pShimData; // rax

  v0 = 0LL;
  pShimData = NtCurrentPeb()->pShimData;
  if ( pShimData && ((v0 = (char *)(pShimData + 504), pShimData == (_DWORD *)-2016LL) || !pShimData[516]) )
  {
    return 0LL;
  }
  else
  {
    return v0;
  }
}
