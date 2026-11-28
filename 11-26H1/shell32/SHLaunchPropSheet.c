/*
 * XREFs of SHLaunchPropSheet @ 0x1801D22A4
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180084BF0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     SHELL32_SHLaunchPropSheet @ 0x18035A2E0 (SHELL32_SHLaunchPropSheet.c)
 *     SHMultiFileProperties @ 0x180364D50 (SHMultiFileProperties.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x1801D2300 (-LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@.c)
 */

__int64 __fastcall SHLaunchPropSheet(__int64 a1, unsigned __int64 a2)
{
  int v2; // r9d
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  if ( a2 >= 0x10000 )
    v2 = -1;
  if ( v2 != -1 )
    a2 = 0LL;
  v3 = LaunchPropSheetOnSTAThread(a1, a2);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x335,
    (int)"shell\\shell32\\shprsht.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
