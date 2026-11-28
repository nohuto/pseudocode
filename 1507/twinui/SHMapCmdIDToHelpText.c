/*
 * XREFs of SHMapCmdIDToHelpText @ 0x18051D708
 * Callers:
 *     ?GetCommandString@CImmersiveAppContextMenu@ImmersiveAppVerbs@@UEAAJ_KIPEAIPEADI@Z @ 0x180286790 (-GetCommandString@CImmersiveAppContextMenu@ImmersiveAppVerbs@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180060178 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18051D674 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 */

__int64 __fastcall SHMapCmdIDToHelpText(
        const CHAR *a1,
        char a2,
        const struct ICIVERBTOIDMAP *a3,
        __int64 a4,
        WCHAR *lpBuffer,
        unsigned int cchBufferMax)
{
  int v7; // ebp
  unsigned int v8; // ebx
  wchar_t **v9; // rax
  UINT v10; // edx
  int StringW; // eax

  v7 = a2 & 4;
  v8 = -2147467259;
  v9 = _CmdIDToMap(a1, v7, a3);
  if ( v9 )
  {
    v10 = *((_DWORD *)v9 + 5);
    if ( v10 )
    {
      if ( v7 )
        StringW = LoadStringW((HINSTANCE)a3, v10, lpBuffer, cchBufferMax);
      else
        StringW = LoadStringA((HINSTANCE)a3, v10, (LPSTR)lpBuffer, cchBufferMax);
      if ( StringW )
        return 0;
      v8 = -2147024882;
    }
  }
  if ( v7 )
    StringCchCopyW((char *)lpBuffer, cchBufferMax, (char *)&pszStr1);
  else
    StringCchCopyA((char *)lpBuffer, cchBufferMax, byte_1805E00CA);
  return v8;
}
