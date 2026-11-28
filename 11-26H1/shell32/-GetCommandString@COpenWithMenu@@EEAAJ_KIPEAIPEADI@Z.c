/*
 * XREFs of ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x180124920
 * Callers:
 *     <none>
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18002FA64 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801249B4 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z @ 0x1803F0740 (-_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z.c)
 */

int __fastcall COpenWithMenu::GetCommandString(
        COpenWithMenu *this,
        const CHAR *a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  if ( !a3 )
    return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_1805EC650, a5, a6);
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
      return _CmdIDToMap((const WCHAR *)a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1805EC650) == 0LL;
    if ( a3 == 4 )
      return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_1805EC650, a5, a6);
    if ( a3 != 5 )
    {
      if ( a3 != 6 )
        return -2147467263;
      return _CmdIDToMap((const WCHAR *)a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1805EC650) == 0LL;
    }
  }
  return COpenWithMenu::_GetHelpText(this, (unsigned int)a2, a3, a5, a6);
}
