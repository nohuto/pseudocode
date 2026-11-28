/*
 * XREFs of ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x18044DF6C
 * Callers:
 *     ??$ElementWalkChildren@V_lambda_8ecfe04d56932454fcf9adb7bb5798f1_@@@@YAXPEAVElement@DirectUI@@AEBV_lambda_8ecfe04d56932454fcf9adb7bb5798f1_@@@Z @ 0x18044D9D0 (--$ElementWalkChildren@V_lambda_8ecfe04d56932454fcf9adb7bb5798f1_@@@@YAXPEAVElement@DirectUI@@AE.c)
 *     ?_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x1804533D8 (-_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z @ 0x180453660 (-_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndivid.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x180453C60 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x180455C0C (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VIndividualConflictTileElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18044DE88 (--$IsSubclassOf@VIndividualConflictTileElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<IndividualConflictTileElement>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<IndividualConflictTileElement>(a1) )
    return a1;
  return v1;
}
