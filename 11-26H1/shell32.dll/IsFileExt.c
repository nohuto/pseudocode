/*
 * XREFs of ?IsFileExt@@YAHPEBG@Z
 * Callers:
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___
 *     SetUserChoice__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___
 *     SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsFileExt(const unsigned __int16 *a1)
{
  return a1 && *a1 == 46;
}
