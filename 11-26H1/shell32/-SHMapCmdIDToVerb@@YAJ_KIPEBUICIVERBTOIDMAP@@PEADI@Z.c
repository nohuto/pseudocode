/*
 * XREFs of ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801249B4
 * Callers:
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180124880 (-GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x180124920 (-GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x1801B0260 (-_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1801CEFC4 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetCommandString@CCDBurn@@UEAAJ_KIPEAIPEADI@Z @ 0x1802C37D0 (-GetCommandString@CCDBurn@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z @ 0x1802DECE0 (-GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CNullSpaceContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1803B1500 (-GetCommandString@CNullSpaceContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CMergedFldrContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1804151C0 (-GetCommandString@CMergedFldrContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18044A9A0 (-GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHMapCmdIDToVerb(
        const WCHAR *pszStr1,
        char a2,
        const struct ICIVERBTOIDMAP *a3,
        char *a4,
        unsigned int a5)
{
  const WCHAR *v9; // rcx
  int v10; // edx
  __int64 v11; // rax
  __int64 v12; // r9
  char *v13; // rcx
  const char *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  char *v18; // rax
  const CHAR *v19; // rdx

  if ( (unsigned __int64)pszStr1 >= 0x10000 )
  {
    if ( (a2 & 4) != 0 )
    {
      while ( *((_DWORD *)a3 + 4) != -1 )
      {
        if ( *(_QWORD *)a3 && !StrCmpICW(pszStr1, *(LPCWSTR *)a3) )
          goto LABEL_8;
        a3 = (const struct ICIVERBTOIDMAP *)((char *)a3 + 24);
      }
    }
    else
    {
      while ( *((_DWORD *)a3 + 4) != -1 )
      {
        v19 = (const CHAR *)*((_QWORD *)a3 + 1);
        if ( v19 && !StrCmpICA((LPCSTR)pszStr1, v19) )
          goto LABEL_21;
        a3 = (const struct ICIVERBTOIDMAP *)((char *)a3 + 24);
      }
    }
  }
  else
  {
    while ( *((_DWORD *)a3 + 4) != -1 )
    {
      if ( *((_DWORD *)a3 + 4) == (_DWORD)pszStr1 )
        goto LABEL_6;
      a3 = (const struct ICIVERBTOIDMAP *)((char *)a3 + 24);
    }
  }
  a3 = 0LL;
LABEL_6:
  if ( (a2 & 4) != 0 )
  {
    if ( a3 )
    {
LABEL_8:
      v9 = *(const WCHAR **)a3;
      if ( *(_QWORD *)a3 )
      {
        v10 = 1;
        goto LABEL_10;
      }
    }
    v10 = 0;
    v9 = &pszStart;
LABEL_10:
    if ( a5 )
    {
      if ( a5 > 0x7FFFFFFF )
      {
        *(_WORD *)a4 = 0;
      }
      else
      {
        v11 = 2147483646LL;
        v12 = a5;
        do
        {
          if ( !v11 )
            break;
          if ( !*v9 )
            break;
          *(_WORD *)a4 = *v9++;
          a4 += 2;
          --v11;
          --v12;
        }
        while ( v12 );
        v13 = a4 - 2;
        if ( v12 )
          v13 = a4;
        *(_WORD *)v13 = 0;
      }
    }
    return v10 == 0 ? 0x80004005 : 0;
  }
LABEL_21:
  if ( a3 && (v15 = (const char *)*((_QWORD *)a3 + 1)) != 0LL )
  {
    v10 = 1;
  }
  else
  {
    v10 = 0;
    v15 = byte_180649FB0;
  }
  v16 = a5;
  if ( a5 )
  {
    if ( a5 > 0x7FFFFFFF )
    {
      *a4 = 0;
    }
    else
    {
      v17 = 2147483646LL;
      do
      {
        if ( !v17 )
          break;
        if ( !*v15 )
          break;
        *a4++ = *v15++;
        --v17;
        --v16;
      }
      while ( v16 );
      v18 = a4 - 1;
      if ( v16 )
        v18 = a4;
      *v18 = 0;
    }
  }
  return v10 == 0 ? 0x80004005 : 0;
}
