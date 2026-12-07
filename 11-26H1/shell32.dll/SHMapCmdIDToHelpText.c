/*
 * XREFs of ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z
 * Callers:
 *     ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall SHMapCmdIDToHelpText(
        const WCHAR *a1,
        char a2,
        HINSTANCE a3,
        const struct ICIVERBTOIDMAP *a4,
        WCHAR *lpBuffer,
        int cchBufferMax)
{
  int v7; // esi
  unsigned int v8; // ebx
  const struct ICIVERBTOIDMAP *v9; // rax
  UINT v10; // edx
  int StringW; // eax

  v7 = a2 & 4;
  v8 = -2147467259;
  v9 = _CmdIDToMap(a1, v7, a4);
  if ( v9 )
  {
    v10 = *((_DWORD *)v9 + 5);
    if ( v10 )
    {
      if ( v7 )
      {
        StringW = LoadStringW(a3, v10, lpBuffer, cchBufferMax);
      }
      else
      {
        StringW = LoadStringA(a3, v10, (LPSTR)lpBuffer, cchBufferMax);
      }
      if ( StringW )
      {
        return 0;
      }
      v8 = -2147024882;
    }
  }
  if ( v7 )
  {
    StringCchCopyW(lpBuffer, (unsigned int)cchBufferMax, (unsigned __int16 *)&pszStart);
  }
  else
  {
    StringCchCopyA((char *)lpBuffer, (unsigned int)cchBufferMax, (char *)byte_180649FB0);
  }
  return v8;
}
