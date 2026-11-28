/*
 * XREFs of PathIsExe_0 @ 0x180032320
 * Callers:
 *     ?_InitSource@CAssocPerceivedElement@@MEAAJXZ @ 0x18002E910 (-_InitSource@CAssocPerceivedElement@@MEAAJXZ.c)
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x18006D5F8 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18006D780 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180089A00 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?ReservedExtension@@YAHPEBG@Z @ 0x180208F50 (-ReservedExtension@@YAHPEBG@Z.c)
 *     ?_PathIsExe@@YAHPEBG@Z @ 0x18020A348 (-_PathIsExe@@YAHPEBG@Z.c)
 *     IsElevationRequired @ 0x18020C9B0 (IsElevationRequired.c)
 *     PathIsShortcut @ 0x18020D404 (PathIsShortcut.c)
 *     PathIsExeStub @ 0x18021DDC0 (PathIsExeStub.c)
 *     PathIsShortcutToProgram @ 0x18021DE0C (PathIsShortcutToProgram.c)
 *     FindExecutableW @ 0x180242D30 (FindExecutableW.c)
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x18024B108 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1803F5B20 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?InitFXI@CFSFolderExtractIcon@@QEAAJPEBGI@Z @ 0x1803F7210 (-InitFXI@CFSFolderExtractIcon@@QEAAJPEBGI@Z.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x180435414 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x180448058 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x18047BD28 (-_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsExe_0(PCWSTR pszPath)
{
  const WCHAR *ExtensionW; // rax

  ExtensionW = PathFindExtensionW(pszPath);
  return OnExtList(L".cmd", ExtensionW);
}
