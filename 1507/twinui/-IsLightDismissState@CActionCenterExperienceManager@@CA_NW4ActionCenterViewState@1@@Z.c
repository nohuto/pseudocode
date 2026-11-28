/*
 * XREFs of ?IsLightDismissState@CActionCenterExperienceManager@@CA_NW4ActionCenterViewState@1@@Z @ 0x180061998
 * Callers:
 *     ?OnViewShown@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180067590 (-OnViewShown@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?TransitionToState@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z @ 0x180068050 (-TransitionToState@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CActionCenterExperienceManager::IsLightDismissState(int a1)
{
  char result; // al

  result = 0;
  if ( !a1 || a1 == 3 )
    return 1;
  return result;
}
