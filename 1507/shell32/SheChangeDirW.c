/*
 * XREFs of SheChangeDirW @ 0x1801ECA14
 * Callers:
 *     SheChangeDirA @ 0x1801EC6B0 (SheChangeDirA.c)
 *     SheSetCurDrive @ 0x1801ECEB0 (SheSetCurDrive.c)
 * Callees:
 *     StringCchCopyW @ 0x1800AAA78 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     SheGetEnvVarW @ 0x1801ECDE4 (SheGetEnvVarW.c)
 *     SheSetEnvVarW @ 0x1801ECF2C (SheSetEnvVarW.c)
 */

__int64 __fastcall SheChangeDirW(WCHAR *a1)
{
  unsigned int v2; // ebx
  unsigned __int16 v3; // ax
  WCHAR v4; // cx
  wchar_t v5; // si
  wchar_t v6; // ax
  WCHAR *EnvVarW; // rax
  __int64 v8; // rax
  wchar_t *v9; // rcx
  size_t v10; // rdx
  DWORD FileAttributesW; // eax
  LPWSTR FilePart; // [rsp+28h] [rbp-E0h] BYREF
  __int16 v14; // [rsp+30h] [rbp-D8h] BYREF
  wchar_t v15; // [rsp+32h] [rbp-D6h]
  int v16; // [rsp+34h] [rbp-D4h]
  wchar_t pszDest; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v18; // [rsp+3Ah] [rbp-CEh]
  wchar_t v19; // [rsp+3Ch] [rbp-CCh] BYREF
  WCHAR Buffer; // [rsp+248h] [rbp+140h] BYREF
  _BYTE v21[526]; // [rsp+24Ah] [rbp+142h] BYREF

  v2 = 0;
  Buffer = 0;
  memset_0(v21, 0, 0x206uLL);
  GetCurrentDirectoryW(0x104u, &Buffer);
  v3 = (unsigned __int16)CharUpperW((LPWSTR)Buffer);
  v4 = *a1;
  v5 = v3;
  v14 = 61;
  if ( IsCharAlphaW(v4) && a1[1] == 58 )
  {
    v6 = (unsigned __int16)CharUpperW((LPWSTR)*a1);
    a1 += 2;
  }
  else
  {
    v6 = v5;
  }
  v15 = v6;
  v16 = 58;
  if ( *a1 == 92 || *a1 == 47 )
  {
    pszDest = v6;
    v9 = &v19;
    v18 = 58;
    v10 = 258LL;
  }
  else
  {
    EnvVarW = (WCHAR *)SheGetEnvVarW(&v14);
    FilePart = EnvVarW;
    if ( EnvVarW )
    {
      if ( StringCchCopyW(&pszDest, 0x104uLL, EnvVarW) < 0 )
        return 111LL;
    }
    else
    {
      pszDest = v15;
      v18 = v16;
      v19 = 0;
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
  if ( !GetFullPathNameW(&pszDest, 0x104u, &Buffer, &FilePart) )
    return 5LL;
  FileAttributesW = GetFileAttributesW(&Buffer);
  if ( FileAttributesW == -1 || (FileAttributesW & 0x10) == 0 )
    return 5LL;
  if ( (unsigned int)SheSetEnvVarW(&v14, &Buffer) )
    return 8LL;
  SetCurrentDirectoryW(&Buffer);
  if ( StringCchCopyW(&g_szCurDrvDirW, 0x104uLL, &Buffer) < 0 )
    return 111;
  return v2;
}
