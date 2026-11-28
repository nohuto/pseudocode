/*
 * XREFs of IsComCtl32Present @ 0x1802B5458
 * Callers:
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1801146F0 (--0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ??$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1801E87B8 (--$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x1803BA510 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x1803BC5D0 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0COperationStatusService@@AEAA@XZ @ 0x1803F19AC (--0COperationStatusService@@AEAA@XZ.c)
 *     ??$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1804B30D8 (--$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ @ 0x1804B61BC (--0IndividualConflictsDialogHWNDElement@@QEAA@XZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1802B5D59 (ApiSetQueryApiSetPresence_0.c)
 */

char IsComCtl32Present()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180724D90 == 1 )
    return 1;
  if ( dword_180724D90 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_180724D90 = 2 - (v1 != 0);
  return result;
}
