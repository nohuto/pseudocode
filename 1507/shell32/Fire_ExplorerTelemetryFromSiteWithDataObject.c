/*
 * XREFs of Fire_ExplorerTelemetryFromSiteWithDataObject @ 0x1804FC258
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180071140 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z @ 0x18021A598 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x1802744A0 (-DoRename@CDefView@@UEAAJXZ.c)
 *     ?Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18037CFB0 (-Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180423AD0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x180499D54 (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@@Z.c)
 *     ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z @ 0x1804A517C (-_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Fire_ExplorerTelemetryFromSiteWithShellItemArray @ 0x1804FC2B4 (Fire_ExplorerTelemetryFromSiteWithShellItemArray.c)
 */

__int64 __fastcall Fire_ExplorerTelemetryFromSiteWithDataObject(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r8
  __int64 v9[5]; // [rsp+20h] [rbp-28h] BYREF

  v9[0] = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v9);
  STORAGE_SHCreateShellItemArrayFromDataObject(a4, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v9);
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(a1, a2, v7, v9[0]);
  return Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v9);
}
