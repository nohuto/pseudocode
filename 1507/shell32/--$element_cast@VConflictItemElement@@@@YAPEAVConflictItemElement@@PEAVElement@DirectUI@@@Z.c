/*
 * XREFs of ??$element_cast@VConflictItemElement@@@@YAPEAVConflictItemElement@@PEAVElement@DirectUI@@@Z @ 0x18044DF38
 * Callers:
 *     ?_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAVElement@3@PEAK@Z @ 0x180453EE8 (-_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualCo.c)
 * Callees:
 *     ??$IsSubclassOf@VConflictItemElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18044DE30 (--$IsSubclassOf@VConflictItemElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<ConflictItemElement>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<ConflictItemElement>(a1) )
    return a1;
  return v1;
}
