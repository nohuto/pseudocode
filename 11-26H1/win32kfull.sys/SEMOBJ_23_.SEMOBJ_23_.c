/*
 * XREFs of ??0?$SEMOBJ@$0BH@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 * Callers:
 *     ?bAddPrintKView@@YAH_KPEAXK0PEAU_FONTFILE_PRINTKVIEW@@@Z
 *     ?bFindPrintKView@@YAH_KKPEAPEAU_FONTFILE_PRINTKVIEW@@@Z
 *     ?vClosePrintKView@@YAXXZ
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BH@@@YAXXZ
 */

__int64 *__fastcall SEMOBJ<23>::SEMOBJ<23>(__int64 *a1, __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a2 + 19152);
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<23>();
  return a1;
}
