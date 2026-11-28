/*
 * XREFs of ?GetCommandString@CImmersiveAppContextMenu@ImmersiveAppVerbs@@UEAAJ_KIPEAIPEADI@Z @ 0x180286790
 * Callers:
 *     <none>
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18051D674 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     SHMapCmdIDToHelpText @ 0x18051D708 (SHMapCmdIDToHelpText.c)
 *     SHMapCmdIDToVerb @ 0x18051D7A4 (SHMapCmdIDToVerb.c)
 */

__int64 __fastcall ImmersiveAppVerbs::CImmersiveAppContextMenu::GetCommandString(
        ImmersiveAppVerbs::CImmersiveAppContextMenu *this,
        const CHAR *a2,
        const struct ICIVERBTOIDMAP *a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  unsigned int v6; // ecx

  v6 = -2147467263;
  switch ( (_DWORD)a3 )
  {
    case 0:
      return (unsigned int)SHMapCmdIDToVerb(a2, (unsigned int)a3, a3, a5, a6);
    case 1:
      return (unsigned int)SHMapCmdIDToHelpText(a2, (unsigned int)a3, &_ImageBase, a4, a5, a6);
    case 2:
      return _CmdIDToMap(a2, (unsigned __int8)a3 & 4, a3) == 0LL;
    case 4:
      return (unsigned int)SHMapCmdIDToVerb(a2, (unsigned int)a3, a3, a5, a6);
    case 5:
      return (unsigned int)SHMapCmdIDToHelpText(a2, (unsigned int)a3, &_ImageBase, a4, a5, a6);
    case 6:
      return _CmdIDToMap(a2, (unsigned __int8)a3 & 4, a3) == 0LL;
  }
  return v6;
}
