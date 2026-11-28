/*
 * XREFs of ??1?$CDPA@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x1801DFF10
 * Callers:
 *     _CAssociationLaunchExecuteCommand::_GetAutoListInitOnNonSearchFolderAndView_::_1_::dtor$2 @ 0x1801E06CF (_CAssociationLaunchExecuteCommand--_GetAutoListInitOnNonSearchFolderAndView_--_1_--dtor$2.c)
 *     _CAssociationLaunchExecuteCommand::_GetAutoListInitOnNonSearchFolderAndView_::_1_::dtor$4 @ 0x1801E06E7 (_CAssociationLaunchExecuteCommand--_GetAutoListInitOnNonSearchFolderAndView_--_1_--dtor$4.c)
 *     _CAssociationLaunchExecuteCommand::_GetAutoListInitOnNonSearchFolderAndView_::_1_::dtor$5 @ 0x1801E06F3 (_CAssociationLaunchExecuteCommand--_GetAutoListInitOnNonSearchFolderAndView_--_1_--dtor$5.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x180532014 (--1CConditionEvaluator@@UEAA@XZ.c)
 * Callees:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180517570 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_Destroy @ 0x180536FC0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180537020 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<ICondition,CTContainer_PolicyRelease<ICondition>>::~CDPA<ICondition,CTContainer_PolicyRelease<ICondition>>(
        HDPA *a1)
{
  if ( *a1 && !IsProcessShutdownInProgress() )
  {
    if ( *a1 )
    {
      g_pfn_DPA_DestroyCallback(
        *a1,
        CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::_StandardDestroyCB,
        0LL);
      *a1 = 0LL;
      DPA_Destroy(0LL);
      *a1 = 0LL;
    }
  }
}
