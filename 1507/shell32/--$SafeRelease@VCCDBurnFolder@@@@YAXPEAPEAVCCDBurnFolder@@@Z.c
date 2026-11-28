/*
 * XREFs of ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x18039A9EC
 * Callers:
 *     ?Release@CCDBurnFolderPropertyStore@@UEAAKXZ @ 0x18039BA20 (-Release@CCDBurnFolderPropertyStore@@UEAAKXZ.c)
 *     ?Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ @ 0x18039BA90 (-Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CMergedFolder@@UEAAKXZ @ 0x1802C39B0 (-Release@CMergedFolder@@UEAAKXZ.c)
 */

CMergedFolder *__fastcall SafeRelease<CCDBurnFolder>(CMergedFolder **a1)
{
  CMergedFolder *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CMergedFolder *)CMergedFolder::Release(result);
  return result;
}
