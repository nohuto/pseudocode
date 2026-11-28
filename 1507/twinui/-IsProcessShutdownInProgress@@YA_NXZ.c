/*
 * XREFs of ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180517570
 * Callers:
 *     ??1CScenarioAndEventTracker@@UEAA@XZ @ 0x18012A134 (--1CScenarioAndEventTracker@@UEAA@XZ.c)
 *     ??1?$CDPA@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x1801DFF10 (--1-$CDPA@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ.c)
 *     ?_GetAutoListInitOnNonSearchFolderAndView@CAssociationLaunchExecuteCommand@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801E03D4 (-_GetAutoListInitOnNonSearchFolderAndView@CAssociationLaunchExecuteCommand@@AEAAJPEBU_ITEMIDLIST.c)
 *     ??1CImmersiveLauncherSearchManager@@MEAA@XZ @ 0x18027D294 (--1CImmersiveLauncherSearchManager@@MEAA@XZ.c)
 *     ??1CImmersiveLauncherSearchTaskBase@@UEAA@XZ @ 0x18027F35C (--1CImmersiveLauncherSearchTaskBase@@UEAA@XZ.c)
 *     ??1?$CDPACoTaskMem@G@@QEAA@XZ @ 0x1804116C0 (--1-$CDPACoTaskMem@G@@QEAA@XZ.c)
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x18041B4FC (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x18042E0C0 (-v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPE.c)
 *     SHDisplayNameFromScopeAndSubQueries @ 0x180516874 (SHDisplayNameFromScopeAndSubQueries.c)
 *     ??1CShellItemArray@@AEAA@XZ @ 0x18057C9FC (--1CShellItemArray@@AEAA@XZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     GetModuleHandleW_0 @ 0x18013B320 (GetModuleHandleW_0.c)
 *     GetProcAddress_0 @ 0x18013B41E (GetProcAddress_0.c)
 */

char IsProcessShutdownInProgress(void)
{
  BOOLEAN (*RtlDllShutdownInProgress)(void); // rbx
  char v1; // di
  HMODULE ModuleHandleW_0; // rax

  RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_18072F148;
  v1 = 0;
  if ( qword_18072F148 )
    return ((unsigned __int8 (__fastcall *)(BOOLEAN (*)(void)))RtlDllShutdownInProgress)(RtlDllShutdownInProgress) != 0;
  ModuleHandleW_0 = GetModuleHandleW_0(L"ntdll.dll");
  if ( ModuleHandleW_0 )
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))GetProcAddress_0(ModuleHandleW_0, "RtlDllShutdownInProgress");
    qword_18072F148 = (CTileHost *)RtlDllShutdownInProgress;
  }
  else
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_18072F148;
  }
  if ( RtlDllShutdownInProgress )
    return ((unsigned __int8 (__fastcall *)(BOOLEAN (*)(void)))RtlDllShutdownInProgress)(RtlDllShutdownInProgress) != 0;
  return v1;
}
