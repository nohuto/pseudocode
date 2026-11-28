/*
 * XREFs of IsComCtl32Present @ 0x180163E34
 * Callers:
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x180023494 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18002BF68 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0COperationStatusService@@AEAA@XZ @ 0x18032F398 (--0COperationStatusService@@AEAA@XZ.c)
 *     ??$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18044A5E8 (--$CreateAndInit@VCheckboxContentElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18044A698 (--$CreateAndInit@VCheckboxElement@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ @ 0x18044E1C8 (--0IndividualConflictsDialogHWNDElement@@QEAA@XZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180164BB0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsComCtl32Present()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180715420 == 1 )
    return 1;
  if ( dword_180715420 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_180715420 = 2 - (v1 != 0);
  return result;
}
