/*
 * XREFs of PathYetAnotherMakeUniqueNameEx @ 0x18011FA74
 * Callers:
 *     PathYetAnotherMakeUniqueName @ 0x18011FA50 (PathYetAnotherMakeUniqueName.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x18024BF14 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     BuildUniqueLinkName @ 0x18024C5B4 (BuildUniqueLinkName.c)
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x180417158 (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180424D78 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z @ 0x1804649FC (-s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z.c)
 *     ?_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z @ 0x18049E340 (-_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z.c)
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x1804CABA8 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsLFNDriveW @ 0x1800B54C0 (IsLFNDriveW.c)
 *     PathMakeUniqueNameEx @ 0x18011F77C (PathMakeUniqueNameEx.c)
 *     PathFileExistsForUniqueName @ 0x18011FC80 (PathFileExistsForUniqueName.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18014A804 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall PathYetAnotherMakeUniqueNameEx(
        char *a1,
        WCHAR *pszPath,
        unsigned __int16 *a3,
        WCHAR *a4,
        int a5,
        int *a6)
{
  LPWSTR FileNameW; // r15
  WCHAR *v8; // rsi
  int StringW; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  const WCHAR *v14; // rbx
  const WCHAR *v15; // rax
  __int64 v16; // rdx
  unsigned int UniqueName; // ebx
  const WCHAR *v19; // rax
  int v20; // r14d
  LPWSTR v21; // rax
  __int64 v22; // r8
  __int64 v23; // rdx
  char *v24; // rbx
  unsigned __int64 v25; // rcx
  PWSTR ppszEnd; // [rsp+40h] [rbp-C0h] BYREF
  size_t pcchRemaining; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPatha[264]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR Buffer[264]; // [rsp+470h] [rbp+370h] BYREF

  FileNameW = a3;
  v8 = pszPath;
  if ( !pszPath || !a1 )
    return 0LL;
  if ( !a3 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    if ( (int)StringCchCopyW((char *)pszPatha, 260LL, (char *)v8) < 0 )
      return 0LL;
    PathRemoveFileSpecW(pszPatha);
    v8 = pszPatha;
  }
  if ( !a4 )
    a4 = FileNameW;
  if ( IsLFNDriveW(v8) )
  {
    StringW = LoadStringW(g_hinst, 0x10E1u, Buffer, 260);
    v11 = -1LL;
    if ( StringW )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( Buffer[v12] );
    }
    else
    {
      v12 = 3LL;
    }
    v13 = -1LL;
    do
      ++v13;
    while ( a4[v13] );
    do
      ++v11;
    while ( v8[v11] );
    if ( (unsigned __int64)(v13 + v12 + v11 + 5) > 0x104 )
      return 0LL;
    v14 = StrChrW(a4, 0x28u);
    if ( v14 )
    {
      do
      {
        if ( *CharNextW(v14) == 41 )
          break;
        v19 = CharNextW(v14);
        v14 = StrChrW(v19, 0x28u);
      }
      while ( v14 );
      if ( v14 )
      {
        v20 = 2;
        v21 = CharPrevW(a4, v14);
        if ( *v21 == 32 )
        {
          v20 = 3;
          v14 = v21;
        }
        if ( (int)StringCchCopyW((char *)pszPathOut, 260LL, (char *)v8) < 0 )
          return 0LL;
        if ( PathCchAddBackslashEx(pszPathOut, 0x104uLL, &ppszEnd, &pcchRemaining) < 0 )
          return 0LL;
        if ( (int)StringCchCopyW((char *)ppszEnd, pcchRemaining, (char *)a4) < 0 )
          return 0LL;
        v22 = v14 - a4;
        pcchRemaining -= v22;
        ppszEnd += v22;
        if ( (int)StringCchCopyW((char *)ppszEnd, pcchRemaining, (char *)&v14[v20]) < 0 )
          return 0LL;
        if ( (unsigned int)PathFileExistsForUniqueName(pszPathOut, v23) )
          goto LABEL_23;
        goto LABEL_20;
      }
    }
    v15 = StrChrW(a4, 0x2Fu);
    if ( v15 )
    {
      v24 = (char *)CharNextW(v15);
      if ( (int)StringCchCopyW((char *)pszPathOut, 260LL, (char *)v8) < 0
        || PathCchAddBackslashEx(pszPathOut, 0x104uLL, &ppszEnd, &pcchRemaining) < 0
        || (int)StringCchCopyExW(ppszEnd, pcchRemaining, a4, &ppszEnd, &pcchRemaining, 0) < 0
        || (int)StringCchCopyW((char *)ppszEnd, pcchRemaining, v24) < 0 )
      {
        return 0LL;
      }
    }
    else if ( PathCchCombine(pszPathOut, 0x104uLL, v8, a4) < 0 )
    {
      return 0LL;
    }
  }
  else
  {
    if ( (int)StringCchCopyW((char *)pszPathOut, 260LL, (char *)FileNameW) < 0 )
      return 0LL;
    PathRemoveExtensionW(pszPathOut);
    v25 = -1LL;
    do
      ++v25;
    while ( pszPathOut[v25] );
    if ( v25 > 8 )
      goto LABEL_23;
    if ( PathCchCombine(pszPathOut, 0x104uLL, v8, FileNameW) < 0 )
      return 0LL;
  }
  if ( (unsigned int)PathFileExistsForUniqueName(pszPathOut, v16) )
  {
LABEL_23:
    UniqueName = PathMakeUniqueNameEx((char *)pszPathOut, 0x104u, FileNameW, a4, (char *)v8, a5, a6);
    if ( PathCchCombine(pszPathOut, 0x104uLL, v8, pszPathOut) < 0 )
      return 0LL;
    if ( !UniqueName )
      return UniqueName;
    goto LABEL_21;
  }
LABEL_20:
  UniqueName = 1;
LABEL_21:
  if ( (int)StringCchCopyW(a1, 260LL, (char *)pszPathOut) >= 0 )
    return UniqueName;
  return 0LL;
}
