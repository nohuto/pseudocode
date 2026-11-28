/*
 * XREFs of SHMapCmdIDToVerb @ 0x18051D7A4
 * Callers:
 *     ?GetCommandString@CImmersiveAppContextMenu@ImmersiveAppVerbs@@UEAAJ_KIPEAIPEADI@Z @ 0x180286790 (-GetCommandString@CImmersiveAppContextMenu@ImmersiveAppVerbs@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180060178 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18051D674 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 */

__int64 __fastcall SHMapCmdIDToVerb(
        const CHAR *a1,
        char a2,
        const struct ICIVERBTOIDMAP *a3,
        char *a4,
        unsigned int a5)
{
  int v6; // ebx
  wchar_t **v7; // rax
  int v8; // edi
  char *v9; // r8
  const char *v10; // r8

  v6 = a2 & 4;
  v7 = _CmdIDToMap(a1, v6, a3);
  v8 = 0;
  if ( v6 )
  {
    if ( v7 && (v9 = (char *)*v7) != 0LL )
      v8 = 1;
    else
      v9 = (char *)&pszStr1;
    StringCchCopyW(a4, a5, v9);
  }
  else
  {
    if ( v7 && (v10 = (const char *)v7[1]) != 0LL )
      v8 = 1;
    else
      v10 = byte_1805E00CA;
    StringCchCopyA(a4, a5, v10);
  }
  return v8 == 0 ? 0x80004005 : 0;
}
