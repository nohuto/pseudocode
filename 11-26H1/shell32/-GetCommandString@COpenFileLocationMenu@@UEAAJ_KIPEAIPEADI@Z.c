/*
 * XREFs of ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18044A9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18002FA64 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801249B4 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 */

__int64 __fastcall COpenFileLocationMenu::GetCommandString(
        COpenFileLocationMenu *this,
        const WCHAR *a2,
        int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  if ( a3 )
  {
    if ( a3 == 1 )
      return SHMapCmdIDToHelpText(a2, a3, g_hinst, (const struct ICIVERBTOIDMAP *)&off_1806242A0, (WCHAR *)a5, a6);
    if ( a3 == 2 )
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1806242A0) == 0LL;
    if ( a3 != 4 )
    {
      if ( a3 != 5 )
      {
        if ( a3 != 6 )
          return 2147500033LL;
        return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1806242A0) == 0LL;
      }
      return SHMapCmdIDToHelpText(a2, a3, g_hinst, (const struct ICIVERBTOIDMAP *)&off_1806242A0, (WCHAR *)a5, a6);
    }
  }
  return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_1806242A0, a5, a6);
}
