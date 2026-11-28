/*
 * XREFs of ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x18001CFE8
 * Callers:
 *     SHMapCmdIDToVerb @ 0x18001CF78 (SHMapCmdIDToVerb.c)
 *     HandleStandardDFM @ 0x1804ED2A0 (HandleStandardDFM.c)
 *     SHMapCmdIDToHelpText @ 0x1804ED3E0 (SHMapCmdIDToHelpText.c)
 *     SHMapICIVerbToCmdID @ 0x1804ED480 (SHMapICIVerbToCmdID.c)
 *     SHValidateCmdID @ 0x1804ED53C (SHValidateCmdID.c)
 * Callees:
 *     <none>
 */

const struct ICIVERBTOIDMAP *__fastcall _CmdIDToMap(LPCSTR pszStr1, int a2, const struct ICIVERBTOIDMAP *a3)
{
  const struct ICIVERBTOIDMAP *v3; // rbx
  int v5; // eax
  const CHAR *v7; // rdx

  v3 = a3;
  if ( ((unsigned __int64)pszStr1 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    v5 = *((_DWORD *)a3 + 4);
    while ( v5 != -1 )
    {
      if ( v5 == (_DWORD)pszStr1 )
        return v3;
      v5 = *((_DWORD *)v3 + 10);
      v3 = (const struct ICIVERBTOIDMAP *)((char *)v3 + 24);
    }
    return 0LL;
  }
  if ( a2 )
  {
    if ( *((_DWORD *)a3 + 4) != -1 )
    {
      while ( !*(_QWORD *)v3 || StrCmpICW((LPCWSTR)pszStr1, *(LPCWSTR *)v3) )
      {
        v3 = (const struct ICIVERBTOIDMAP *)((char *)v3 + 24);
        if ( *((_DWORD *)v3 + 4) == -1 )
          return 0LL;
      }
      return v3;
    }
  }
  else if ( *((_DWORD *)a3 + 4) != -1 )
  {
    while ( 1 )
    {
      v7 = (const CHAR *)*((_QWORD *)v3 + 1);
      if ( v7 )
      {
        if ( !StrCmpICA(pszStr1, v7) )
          break;
      }
      v3 = (const struct ICIVERBTOIDMAP *)((char *)v3 + 24);
      if ( *((_DWORD *)v3 + 4) == -1 )
        return 0LL;
    }
    return v3;
  }
  return 0LL;
}
