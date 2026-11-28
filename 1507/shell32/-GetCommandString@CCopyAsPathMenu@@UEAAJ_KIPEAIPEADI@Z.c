/*
 * XREFs of ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1804A3920
 * Callers:
 *     <none>
 * Callees:
 *     SHMapCmdIDToVerb @ 0x18001CF78 (SHMapCmdIDToVerb.c)
 */

__int64 __fastcall CCopyAsPathMenu::GetCommandString(
        CCopyAsPathMenu *this,
        const CHAR *a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  if ( a3 )
  {
    if ( a3 == 1 )
      return SHMapCmdIDToHelpText(a2, a3, g_hinst, &off_1806AA358, a5, a6);
    if ( a3 == 2 )
      return SHValidateCmdID(a2, a3, &off_1806AA358, a4);
    if ( a3 != 4 )
    {
      if ( a3 != 5 )
      {
        if ( a3 != 6 )
          return 2147500033LL;
        return SHValidateCmdID(a2, a3, &off_1806AA358, a4);
      }
      return SHMapCmdIDToHelpText(a2, a3, g_hinst, &off_1806AA358, a5, a6);
    }
  }
  return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_1806AA358, (unsigned __int16 *)a5, a6);
}
