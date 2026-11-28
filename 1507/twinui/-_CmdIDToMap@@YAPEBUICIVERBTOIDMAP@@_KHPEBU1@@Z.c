/*
 * XREFs of ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18051D674
 * Callers:
 *     ?GetCommandString@CImmersiveAppContextMenu@ImmersiveAppVerbs@@UEAAJ_KIPEAIPEADI@Z @ 0x180286790 (-GetCommandString@CImmersiveAppContextMenu@ImmersiveAppVerbs@@UEAAJ_KIPEAIPEADI@Z.c)
 *     SHMapCmdIDToHelpText @ 0x18051D708 (SHMapCmdIDToHelpText.c)
 *     SHMapCmdIDToVerb @ 0x18051D7A4 (SHMapCmdIDToVerb.c)
 *     SHMapICIVerbToCmdID @ 0x18051D83C (SHMapICIVerbToCmdID.c)
 * Callees:
 *     <none>
 */

wchar_t **__fastcall _CmdIDToMap(LPCSTR pszStr1, int a2, const struct ICIVERBTOIDMAP *a3)
{
  wchar_t **v3; // rbx
  int v5; // eax
  const CHAR *v7; // rdx

  v3 = &off_18068B9F0;
  if ( ((unsigned __int64)pszStr1 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( a2 )
    {
      while ( !*v3 || StrCmpICW((LPCWSTR)pszStr1, (LPCWSTR)*v3) )
      {
        v3 += 3;
        if ( *((_DWORD *)v3 + 4) == -1 )
          return 0LL;
      }
    }
    else
    {
      while ( 1 )
      {
        v7 = (const CHAR *)v3[1];
        if ( v7 )
        {
          if ( !StrCmpICA(pszStr1, v7) )
            break;
        }
        v3 += 3;
        if ( *((_DWORD *)v3 + 4) == -1 )
          return 0LL;
      }
    }
  }
  else
  {
    v5 = 1;
    while ( v5 != (_DWORD)pszStr1 )
    {
      v5 = *((_DWORD *)v3 + 10);
      v3 += 3;
      if ( v5 == -1 )
        return 0LL;
    }
  }
  return v3;
}
