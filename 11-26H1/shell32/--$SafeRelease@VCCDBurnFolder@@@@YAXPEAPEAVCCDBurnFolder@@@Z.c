/*
 * XREFs of ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x18041C728
 * Callers:
 *     ??1CCDBurnFolderPropertyStore@@AEAA@XZ @ 0x18041C7B4 (--1CCDBurnFolderPropertyStore@@AEAA@XZ.c)
 *     ??1CCDBurnFolderPropertyStoreFactory@@AEAA@XZ @ 0x18041C7F8 (--1CCDBurnFolderPropertyStoreFactory@@AEAA@XZ.c)
 * Callees:
 *     ?Release@CMergedFolder@@UEAAKXZ @ 0x180141740 (-Release@CMergedFolder@@UEAAKXZ.c)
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
