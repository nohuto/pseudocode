/*
 * XREFs of ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x1801CCF94
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x1801CDCCC (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 *     ?_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801CEAC0 (-_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V-$ComPtr@U-$IVector.c)
 *     ?_AddPinUnpinVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801CED50 (-_AddPinUnpinVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V-$ComPtr@U-$IVector@P.c)
 *     ?CreateCommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommandInvokedHandler@Popups@UI@Windows@@PEAPEAUIUICommand@345@@Z @ 0x18024284C (-CreateCommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommandInvokedHandler@Popups@UI@Windows@.c)
 *     ?_CreatePopupMenu@CTileContextMenuProvider@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@VCVerbCommandHandler@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCVerbCommandHandler@@@WRL@Microsoft@@@@@@PEAPEAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x1802A9D70 (-_CreatePopupMenu@CTileContextMenuProvider@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@VCVerbCommandHan.c)
 *     ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18056EAF0 (-Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationMo.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x1Bu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
