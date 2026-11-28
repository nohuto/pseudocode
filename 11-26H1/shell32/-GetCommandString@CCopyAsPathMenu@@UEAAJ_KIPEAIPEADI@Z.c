/*
 * XREFs of ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180124880
 * Callers:
 *     <none>
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18002FA64 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801249B4 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 */

int __fastcall CCopyAsPathMenu::GetCommandString(
        CCopyAsPathMenu *this,
        const CHAR *a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  if ( !a3 )
    return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_1805EC620, a5, a6);
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
      return _CmdIDToMap((const WCHAR *)a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1805EC620) == 0LL;
    if ( a3 == 4 )
      return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_1805EC620, a5, a6);
    if ( a3 != 5 )
    {
      if ( a3 != 6 )
        return -2147467263;
      return _CmdIDToMap((const WCHAR *)a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1805EC620) == 0LL;
    }
  }
  return SHMapCmdIDToHelpText((unsigned __int64)a2, a3, g_hinst, (const struct ICIVERBTOIDMAP *)&off_1805EC620, a5, a6);
}
