/*
 * XREFs of SheChangeDirW @ 0x1802BB2A8
 * Callers:
 *     SheChangeDirA @ 0x1802BAF30 (SheChangeDirA.c)
 *     SheSetCurDrive @ 0x1802BB770 (SheSetCurDrive.c)
 * Callees:
 *     StringCchCopyW @ 0x180097230 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     SheGetEnvVarW @ 0x1802BB6A0 (SheGetEnvVarW.c)
 *     SheSetEnvVarW @ 0x1802BB7E8 (SheSetEnvVarW.c)
 */

__int64 __fastcall SheChangeDirW(WCHAR *a1)
{
  unsigned __int16 v2; // ax
  WCHAR v3; // cx
  wchar_t v4; // di
  wchar_t v5; // cx
  WCHAR *EnvVarW; // rax
  __int64 v8; // rax
  wchar_t *v9; // rcx
  size_t v10; // rdx
  DWORD FileAttributesW; // eax
  HRESULT v12; // eax
  unsigned int v13; // ecx
  LPWSTR FilePart; // [rsp+20h] [rbp-E0h] BYREF
  __int16 v15; // [rsp+28h] [rbp-D8h] BYREF
  wchar_t v16; // [rsp+2Ah] [rbp-D6h]
  int v17; // [rsp+2Ch] [rbp-D4h]
  wchar_t pszDest; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v19; // [rsp+32h] [rbp-CEh]
  wchar_t v20; // [rsp+34h] [rbp-CCh] BYREF
  WCHAR Buffer[264]; // [rsp+240h] [rbp+140h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  FilePart = 0LL;
  GetCurrentDirectoryW(0x104u, Buffer);
  v2 = (unsigned __int16)CharUpperW((LPWSTR)Buffer[0]);
  v3 = *a1;
  v4 = v2;
  v15 = 61;
  if ( IsCharAlphaW(v3) && a1[1] == 58 )
  {
    v5 = (unsigned __int16)CharUpperW((LPWSTR)*a1);
    v16 = v5;
    a1 += 2;
  }
  else
  {
    v5 = v4;
    v16 = v4;
  }
  v17 = 58;
  if ( *a1 == 92 || *a1 == 47 )
  {
    pszDest = v5;
    v10 = 258LL;
    v9 = &v20;
    v19 = 58;
  }
  else
  {
    EnvVarW = (WCHAR *)SheGetEnvVarW(&v15);
    FilePart = EnvVarW;
    if ( EnvVarW )
    {
      if ( StringCchCopyW(&pszDest, 0x104uLL, EnvVarW) < 0 )
        return 111LL;
    }
    else
    {
      pszDest = v16;
      v19 = v17;
      v20 = 0;
    }
    v8 = -1LL;
    do
      ++v8;
    while ( *(&pszDest + v8) );
    FilePart = &pszDest + v8;
    *FilePart++ = 92;
    v9 = FilePart;
    v10 = 260 - (FilePart - &pszDest);
  }
  if ( StringCchCopyW(v9, v10, a1) < 0 )
    return 111LL;
  if ( !GetFullPathNameW(&pszDest, 0x104u, Buffer, &FilePart) )
    return 5LL;
  FileAttributesW = GetFileAttributesW(Buffer);
  if ( FileAttributesW == -1 || (FileAttributesW & 0x10) == 0 )
    return 5LL;
  if ( (unsigned int)SheSetEnvVarW(&v15, Buffer) )
    return 8LL;
  SetCurrentDirectoryW(Buffer);
  v12 = StringCchCopyW(&g_szCurDrvDirW, 0x104uLL, Buffer);
  v13 = 0;
  if ( v12 < 0 )
    return 111;
  return v13;
}
