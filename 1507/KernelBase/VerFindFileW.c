/*
 * XREFs of VerFindFileW @ 0x180094FA0
 * Callers:
 *     VerFindFileA @ 0x180094530 (VerFindFileA.c)
 * Callees:
 *     StringCchCopyW @ 0x180013EE0 (StringCchCopyW.c)
 *     GetSystemDirectoryW @ 0x18002AE70 (GetSystemDirectoryW.c)
 *     GetWindowsDirectoryW @ 0x18005B290 (GetWindowsDirectoryW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180075C30 (__report_rangecheckfailure.c)
 *     FileInUse @ 0x180094D14 (FileInUse.c)
 *     GetDirOfFile @ 0x180094D6C (GetDirOfFile.c)
 *     MakeFileName @ 0x180094EC8 (MakeFileName.c)
 */

DWORD __stdcall VerFindFileW(
        DWORD uFlags,
        LPCWSTR szFileName,
        LPCWSTR szWinDir,
        LPCWSTR szAppDir,
        LPWSTR szCurDir,
        PUINT puCurDirLen,
        LPWSTR szDestDir,
        PUINT puDestDirLen)
{
  char v9; // r14
  unsigned __int16 v11; // bx
  __int64 v12; // r8
  int v13; // r14d
  unsigned __int16 DirOfFile; // ax
  int v15; // edi
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r14
  WCHAR v21; // r15
  int v22; // eax
  WCHAR *v23; // r8
  int v24; // r14d
  LPCWSTR v27; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR *v28; // [rsp+40h] [rbp-C8h]
  void *v29; // [rsp+48h] [rbp-C0h]
  __int64 v30; // [rsp+50h] [rbp-B8h]
  WCHAR pszDest[264]; // [rsp+58h] [rbp-B0h] BYREF
  wchar_t Buffer[264]; // [rsp+268h] [rbp+160h] BYREF
  wchar_t pszSrc[264]; // [rsp+478h] [rbp+370h] BYREF

  v9 = uFlags;
  v11 = 0;
  GetWindowsDirectoryW(Buffer, 0x104u);
  if ( !GetSystemDirectoryW(pszDest, 0x104u) )
    StringCchCopyW(pszDest, 0x105uLL, Buffer);
  v13 = v9 & 1;
  if ( v13 )
  {
    v27 = Buffer;
    v28 = pszDest;
    v29 = (void *)szAppDir;
  }
  else
  {
    v28 = Buffer;
    v29 = pszDest;
    v27 = szAppDir;
  }
  v30 = 0LL;
  DirOfFile = GetDirOfFile(szFileName, pszSrc, v12, &v27);
  if ( !DirOfFile )
    pszSrc[0] = 0;
  v15 = DirOfFile;
  if ( *puCurDirLen <= DirOfFile )
    v11 = 4;
  else
    StringCchCopyW(szCurDir, *puCurDirLen, pszSrc);
  *puCurDirLen = v15 + 1;
  if ( szDestDir )
  {
    v16 = -1LL;
    if ( !v13 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( szAppDir[v17] );
      goto LABEL_32;
    }
    LOWORD(v17) = word_1801B8CC0;
    szAppDir = ::pszDest;
    if ( word_1801B8CC0 )
    {
LABEL_32:
      v24 = (unsigned __int16)v17;
      if ( *puDestDirLen <= (unsigned __int16)v17 )
      {
        v11 |= 4u;
      }
      else
      {
        StringCchCopyW(szDestDir, *puDestDirLen, szAppDir);
        do
          ++v16;
        while ( szDestDir[v16] );
        if ( (_WORD)v16 && szDestDir[(unsigned __int16)v16 - 1] == 92 )
          szDestDir[(unsigned __int16)v16 - 1] = 0;
        if ( _wcsicmp(szCurDir, szDestDir) )
          v11 |= 1u;
      }
      *puDestDirLen = v24 + 1;
      goto LABEL_42;
    }
    ::pszDest[0] = 0;
    v18 = -1LL;
    do
      ++v18;
    while ( Buffer[v18] );
    if ( (_WORD)v18 && (v19 = (unsigned __int16)v18, pszDest[(unsigned __int16)v18 + 263] == 92) )
    {
      if ( pszDest[(unsigned __int16)v18 - 1] != 92 )
      {
LABEL_27:
        v17 = -1LL;
        do
          ++v17;
        while ( ::pszDest[v17] );
        word_1801B8CC0 = v17;
        goto LABEL_32;
      }
    }
    else
    {
      v19 = (unsigned __int16)v18;
      if ( pszDest[(unsigned __int16)v18] != 92 )
        goto LABEL_25;
    }
    v20 = v19;
    v21 = pszDest[v19];
    if ( (unsigned __int64)(2 * v19) >= 0x20A )
      _report_rangecheckfailure();
    pszDest[v19] = 0;
    v22 = _wcsicmp(Buffer, pszDest);
    pszDest[v20] = v21;
    if ( !v22 )
    {
      v23 = pszDest;
LABEL_26:
      StringCchCopyW(::pszDest, 0x105uLL, v23);
      goto LABEL_27;
    }
LABEL_25:
    v23 = Buffer;
    goto LABEL_26;
  }
LABEL_42:
  if ( pszSrc[0] )
  {
    MakeFileName(pszDest, pszSrc, szFileName);
    if ( (unsigned int)FileInUse(pszDest) )
      v11 |= 2u;
  }
  return v11;
}
