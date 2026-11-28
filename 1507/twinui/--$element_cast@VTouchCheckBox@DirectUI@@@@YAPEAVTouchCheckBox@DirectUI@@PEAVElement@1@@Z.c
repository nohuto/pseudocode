/*
 * XREFs of ??$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z @ 0x18027106C
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180276D68 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_InitCheckbox@CUninstallFlyout@@AEAAJXZ @ 0x1802C6164 (-_InitCheckbox@CUninstallFlyout@@AEAAJXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VTouchCheckBox@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180270D84 (--$IsSubclassOf@VTouchCheckBox@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::TouchCheckBox>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::TouchCheckBox>(a1) )
    return a1;
  return v1;
}
