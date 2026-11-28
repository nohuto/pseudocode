/*
 * XREFs of ?GetRuntimeClassName@CFolderLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E4E80
 * Callers:
 *     ?GetRuntimeClassName@CFolderLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014C630 (-GetRuntimeClassName@CFolderLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderLauncherOptions::GetRuntimeClassName(CFolderLauncherOptions *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.System.FolderLauncherOptions", 0x24u, a2);
}
