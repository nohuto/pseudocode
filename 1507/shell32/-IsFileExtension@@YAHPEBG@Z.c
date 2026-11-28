/*
 * XREFs of ?IsFileExtension@@YAHPEBG@Z @ 0x180031CF8
 * Callers:
 *     ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180004C90 (-QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180030F6C (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180031280 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 *     ?QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E820 (-QueryService@CShellExecute@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGPEAPEAG@Z @ 0x18008B374 (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGPEAPEAG@Z.c)
 *     ?_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ @ 0x1800DA5A0 (-_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180258A40 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     UserAssocSet @ 0x180259400 (UserAssocSet.c)
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x180260394 (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     ?_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z @ 0x1802605D8 (-_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z @ 0x1803B8B04 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z.c)
 *     ClearUserChoice @ 0x180521EFC (ClearUserChoice.c)
 *     SetProgIdAndHash @ 0x180522274 (SetProgIdAndHash.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsFileExtension(const unsigned __int16 *a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( a1 )
    return *a1 == 46;
  return result;
}
