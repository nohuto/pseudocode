/*
 * XREFs of SHMapCmdIDToHelpText @ 0x1804ED3E0
 * Callers:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180070F70 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z @ 0x1802187F0 (-GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18028381C (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 *     ?RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z @ 0x1802C97B0 (-RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z.c)
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180385B20 (-GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z @ 0x180396E90 (-_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z.c)
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18049F320 (-GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1804A3920 (-GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     HandleStandardDFM @ 0x1804ED2A0 (HandleStandardDFM.c)
 *     ?GetCommandString@CPinToStartScreen@@UEAAJ_KIPEAIPEADI@Z @ 0x18059A580 (-GetCommandString@CPinToStartScreen@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18001CFE8 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18014BBF8 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 */

__int64 __fastcall SHMapCmdIDToHelpText(
        const CHAR *a1,
        char a2,
        HINSTANCE a3,
        const struct ICIVERBTOIDMAP *a4,
        WCHAR *lpBuffer,
        unsigned int cchBufferMax)
{
  int v7; // ebp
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
        StringW = LoadStringW(a3, v10, lpBuffer, cchBufferMax);
      else
        StringW = LoadStringA(a3, v10, (LPSTR)lpBuffer, cchBufferMax);
      if ( StringW )
        return 0;
      v8 = -2147024882;
    }
  }
  if ( v7 )
    StringCchCopyW((char *)lpBuffer, cchBufferMax, (char *)&pvParam);
  else
    StringCchCopyA((char *)lpBuffer, cchBufferMax, byte_1805FA7C0);
  return v8;
}
