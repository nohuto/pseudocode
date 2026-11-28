/*
 * XREFs of ?_IsRestart@@YA_NXZ @ 0x1804D6EB8
 * Callers:
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x1801F90BC (-CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ.c)
 * Callees:
 *     <none>
 */

char _IsRestart(void)
{
  char v0; // bl
  const WCHAR *CommandLineW; // rax
  const WCHAR *ArgsW; // rax

  v0 = 0;
  CommandLineW = GetCommandLineW();
  ArgsW = PathGetArgsW(CommandLineW);
  if ( ArgsW )
    return CompareStringOrdinal(ArgsW, -1, L"/LOADSAVEDWINDOWS", -1, 1) == 2;
  return v0;
}
