/*
 * XREFs of ?GetCommandString@CPinToStartScreen@@UEAAJ_KIPEAIPEADI@Z @ 0x18059A580
 * Callers:
 *     <none>
 * Callees:
 *     SHMapCmdIDToVerb @ 0x18001CF78 (SHMapCmdIDToVerb.c)
 *     SHMapCmdIDToHelpText @ 0x1804ED3E0 (SHMapCmdIDToHelpText.c)
 *     SHValidateCmdID @ 0x1804ED53C (SHValidateCmdID.c)
 */

__int64 __fastcall CPinToStartScreen::GetCommandString(
        CPinToStartScreen *this,
        const CHAR *a2,
        int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  unsigned int v6; // ecx

  v6 = -2147467263;
  switch ( a3 )
  {
    case 0:
      return (unsigned int)SHMapCmdIDToVerb(
                             a2,
                             a3,
                             (const struct ICIVERBTOIDMAP *)&off_1806B90B8,
                             (unsigned __int16 *)a5,
                             a6);
    case 1:
      return (unsigned int)SHMapCmdIDToHelpText(
                             a2,
                             a3,
                             g_hinst,
                             (const struct ICIVERBTOIDMAP *)&off_1806B90B8,
                             (WCHAR *)a5,
                             a6);
    case 2:
      return SHValidateCmdID(a2, a3, (const struct ICIVERBTOIDMAP *)&off_1806B90B8);
    case 4:
      return (unsigned int)SHMapCmdIDToVerb(
                             a2,
                             a3,
                             (const struct ICIVERBTOIDMAP *)&off_1806B90B8,
                             (unsigned __int16 *)a5,
                             a6);
    case 5:
      return (unsigned int)SHMapCmdIDToHelpText(
                             a2,
                             a3,
                             g_hinst,
                             (const struct ICIVERBTOIDMAP *)&off_1806B90B8,
                             (WCHAR *)a5,
                             a6);
    case 6:
      return SHValidateCmdID(a2, a3, (const struct ICIVERBTOIDMAP *)&off_1806B90B8);
  }
  return v6;
}
