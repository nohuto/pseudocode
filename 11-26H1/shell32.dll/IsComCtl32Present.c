/*
 * XREFs of IsComCtl32Present
 * Callers:
 *     ??$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ??$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ
 *     ??0CDetailsContainer@@QEAA@XZ
 *     ??0COperationStatusService@@AEAA@XZ
 *     ??0CStatusBarModuleInner@@QEAA@XZ
 *     ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsComCtl32Present()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180724D90 == 1 )
  {
    return 1;
  }
  if ( dword_180724D90 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1805FBCD0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_180724D90 = 2 - (Present != 0);
  return result;
}
