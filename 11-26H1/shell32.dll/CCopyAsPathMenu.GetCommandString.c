/*
 * XREFs of ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z
 */

__int64 __fastcall CCopyAsPathMenu::GetCommandString(
        CCopyAsPathMenu *this,
        const WCHAR *a2,
        int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  if ( !a3 )
  {
    return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_1805EC620, a5, a6);
  }
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1805EC620) == 0LL;
    }
    if ( a3 == 4 )
    {
      return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_1805EC620, a5, a6);
    }
    if ( a3 != 5 )
    {
      if ( a3 != 6 )
      {
        return 2147500033LL;
      }
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1805EC620) == 0LL;
    }
  }
  return SHMapCmdIDToHelpText(a2, a3, g_hinst, (const struct ICIVERBTOIDMAP *)&off_1805EC620, (WCHAR *)a5, a6);
}
