/*
 * XREFs of ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z
 *     ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z
 */

__int64 __fastcall COpenWithMenu::GetCommandString(
        COpenWithMenu *this,
        const WCHAR *a2,
        int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  if ( !a3 )
  {
    return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_1805EC650, a5, a6);
  }
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1805EC650) == 0LL;
    }
    if ( a3 == 4 )
    {
      return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_1805EC650, a5, a6);
    }
    if ( a3 != 5 )
    {
      if ( a3 != 6 )
      {
        return 2147500033LL;
      }
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1805EC650) == 0LL;
    }
  }
  return COpenWithMenu::_GetHelpText(this, (unsigned int)a2, a3, (WCHAR *)a5, a6);
}
