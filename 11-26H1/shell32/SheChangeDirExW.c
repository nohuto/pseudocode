/*
 * XREFs of SheChangeDirExW @ 0x1802BAFB0
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyW @ 0x180097230 (StringCchCopyW.c)
 *     StringCchCatW @ 0x1801EBB04 (StringCchCatW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     SheGetEnvVarW @ 0x1802BB6A0 (SheGetEnvVarW.c)
 *     SheGetPathOffsetW @ 0x1802BB6D8 (SheGetPathOffsetW.c)
 *     SheSetEnvVarW @ 0x1802BB7E8 (SheSetEnvVarW.c)
 *     StringCchCopyNW @ 0x1802BB82C (StringCchCopyNW.c)
 */

__int64 __fastcall SheChangeDirExW(STRSAFE_PCNZWCH pszSrc)
{
  unsigned int PathOffsetW; // eax
  size_t v3; // rdx
  __int64 v4; // r11
  int v5; // eax
  int v6; // edi
  const wchar_t *EnvVarW; // rax
  DWORD FileAttributesW; // eax
  DWORD v10; // ebx
  HRESULT v11; // eax
  unsigned int v12; // ecx
  LPWSTR FilePart; // [rsp+20h] [rbp-E0h] BYREF
  __int16 v14; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t pszDest[263]; // [rsp+32h] [rbp-CEh] BYREF
  WCHAR Buffer[264]; // [rsp+240h] [rbp+140h] BYREF
  wchar_t pszPath[264]; // [rsp+450h] [rbp+350h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  FilePart = 0LL;
  if ( pszSrc && *pszSrc && (PathOffsetW = SheGetPathOffsetW(pszSrc), PathOffsetW != -1) )
  {
    if ( StringCchCopyNW(pszDest, v3, pszSrc, PathOffsetW) < 0 )
      return 111LL;
    pszSrc += v4;
  }
  else
  {
    GetCurrentDirectoryW(0x104u, Buffer);
    if ( StringCchCopyW(pszDest, 0x103uLL, Buffer) < 0 )
      return 111LL;
  }
  v14 = 61;
  v5 = SheGetPathOffsetW(pszDest);
  if ( v5 != -1 )
  {
    if ( 2 * (unsigned __int64)(unsigned int)(v5 + 1) >= 0x208 )
      _report_rangecheckfailure();
    pszDest[v5 + 1 - 1] = 0;
  }
  v6 = 0;
  if ( v5 == 2 )
    pszDest[0] = (unsigned __int16)CharUpperW((LPWSTR)pszDest[0]);
  if ( pszSrc && (*pszSrc == 47 || *pszSrc == 92) )
  {
    if ( StringCchCopyW(pszPath, 0x104uLL, pszDest) < 0 || StringCchCatW(pszPath, 0x104uLL, pszSrc) < 0 )
      return 111LL;
  }
  else
  {
    EnvVarW = (const wchar_t *)SheGetEnvVarW(&v14);
    if ( EnvVarW )
    {
      if ( StringCchCopyW(pszPath, 0x104uLL, EnvVarW) < 0 )
        return 111LL;
      v6 = 1;
    }
    else if ( StringCchCopyW(pszPath, 0x104uLL, pszDest) < 0 )
    {
      return 111LL;
    }
    if ( pszSrc && *pszSrc && !PathAppendW(pszPath, pszSrc) )
      return 111LL;
  }
  if ( !GetFullPathNameW(pszPath, 0x104u, Buffer, &FilePart) )
    return 5LL;
  FileAttributesW = GetFileAttributesW(Buffer);
  v10 = FileAttributesW;
  if ( FileAttributesW == -1 || (FileAttributesW & 0x10) != 0 && !SetCurrentDirectoryW(Buffer) )
  {
    if ( !v6 )
      goto LABEL_34;
    if ( StringCchCopyW(Buffer, 0x104uLL, pszDest) >= 0 && StringCchCatW(Buffer, 0x104uLL, L"\\") >= 0 )
    {
      v10 = GetFileAttributesW(Buffer);
LABEL_34:
      if ( v10 != -1 )
        goto LABEL_35;
      return 5LL;
    }
    return 111LL;
  }
LABEL_35:
  if ( (v10 & 0x10) == 0 || !SetCurrentDirectoryW(Buffer) )
    return 5LL;
  SheSetEnvVarW(&v14, Buffer);
  v11 = StringCchCopyW(&g_szCurDrvDirW, 0x104uLL, Buffer);
  v12 = 0;
  if ( v11 < 0 )
    return 111;
  return v12;
}
