/*
 * XREFs of ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18002FA64
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x18002F450 (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180058E40 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800837C0 (-GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180084BF0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180124880 (-GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x180124920 (-GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1801CEFC4 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x1801D5418 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z @ 0x1802DECE0 (-GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1802E22F4 (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18044A9A0 (-GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     <none>
 */

const struct ICIVERBTOIDMAP *__fastcall _CmdIDToMap(const WCHAR *pszStr1, int a2, const struct ICIVERBTOIDMAP *a3)
{
  const CHAR *v6; // rdx

  if ( (unsigned __int64)pszStr1 >= 0x10000 )
  {
    if ( a2 )
    {
      while ( *((_DWORD *)a3 + 4) != -1 )
      {
        if ( *(_QWORD *)a3 && !StrCmpICW(pszStr1, *(LPCWSTR *)a3) )
          return a3;
        a3 = (const struct ICIVERBTOIDMAP *)((char *)a3 + 24);
      }
    }
    else
    {
      while ( *((_DWORD *)a3 + 4) != -1 )
      {
        v6 = (const CHAR *)*((_QWORD *)a3 + 1);
        if ( v6 && !StrCmpICA((LPCSTR)pszStr1, v6) )
          return a3;
        a3 = (const struct ICIVERBTOIDMAP *)((char *)a3 + 24);
      }
    }
  }
  else
  {
    while ( *((_DWORD *)a3 + 4) != -1 )
    {
      if ( *((_DWORD *)a3 + 4) == (_DWORD)pszStr1 )
        return a3;
      a3 = (const struct ICIVERBTOIDMAP *)((char *)a3 + 24);
    }
  }
  return 0LL;
}
