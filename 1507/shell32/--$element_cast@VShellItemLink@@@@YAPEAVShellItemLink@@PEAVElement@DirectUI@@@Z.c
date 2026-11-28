/*
 * XREFs of ??$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z @ 0x18032F080
 * Callers:
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x18044D54C (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 *     ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@@Z @ 0x180454294 (-_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVE.c)
 * Callees:
 *     ??$IsSubclassOf@VShellItemLink@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18032EC20 (--$IsSubclassOf@VShellItemLink@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<ShellItemLink>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<ShellItemLink>(a1) )
    return a1;
  return v1;
}
