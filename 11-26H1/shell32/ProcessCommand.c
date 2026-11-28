/*
 * XREFs of ProcessCommand @ 0x1802BBC94
 * Callers:
 *     ProcessAutoexec @ 0x1802BBA44 (ProcessAutoexec.c)
 * Callees:
 *     SetUserEnvironmentVariable @ 0x180097020 (SetUserEnvironmentVariable.c)
 *     StringCchCopyW @ 0x180097230 (StringCchCopyW.c)
 *     ExpandUserEnvironmentStrings @ 0x1800972A8 (ExpandUserEnvironmentStrings.c)
 */

__int64 __fastcall ProcessCommand(LPCCH lpMultiByteStr, PWSTR *Environment)
{
  unsigned int cchWideChar; // edi
  WCHAR *lpWideCharStr; // rax
  WCHAR *v6; // rbp
  const WCHAR *v7; // rdi
  WCHAR *v8; // rcx
  WCHAR *v10; // rbx
  WCHAR v11; // r14
  __int64 v12; // r15
  wchar_t *v13; // rax
  WCHAR *v14; // rsi
  int v15; // eax
  const WCHAR *v16; // rdx
  WCHAR *v17; // rdi
  size_t v18; // r13
  wchar_t *v19; // rax
  WCHAR *v20; // r14
  WCHAR *v21; // rcx
  wchar_t *v22; // rbx
  int v23; // r9d
  const WCHAR *v24; // rdx
  int v25; // [rsp+80h] [rbp+18h] BYREF
  PWCH v26; // [rsp+88h] [rbp+20h] BYREF

  v25 = 0;
  cchWideChar = lstrlenA(lpMultiByteStr) + 1;
  lpWideCharStr = (WCHAR *)LocalAlloc(0x40u, 2LL * cchWideChar);
  v6 = lpWideCharStr;
  if ( !lpWideCharStr )
    return 0LL;
  MultiByteToWideChar(1u, 0, lpMultiByteStr, -1, lpWideCharStr, cchWideChar);
  v7 = v6;
  if ( !*v6 )
    goto LABEL_5;
  while ( *v7 == 32 )
  {
    if ( !*++v7 )
      goto LABEL_5;
  }
  if ( !*v7 )
    goto LABEL_5;
  v10 = (WCHAR *)v7;
  do
  {
    v11 = *v10;
    if ( *v10 == 32 )
      break;
    if ( v11 == 61 )
      break;
    v11 = *++v10;
  }
  while ( *v10 );
  *v10 = 0;
  v12 = (unsigned int)(lstrlenW(v7) + 1);
  v13 = (wchar_t *)LocalAlloc(0x40u, 2 * v12);
  v14 = v13;
  if ( !v13 )
  {
LABEL_5:
    v8 = v6;
LABEL_6:
    LocalFree(v8);
    return 0LL;
  }
  StringCchCopyW(v13, (unsigned int)v12, v7);
  *v10 = v11;
  if ( !v11 )
    goto LABEL_18;
  while ( *v10 == 32 || *v10 == 61 )
  {
    if ( !*++v10 )
      goto LABEL_18;
  }
  if ( !*v10 )
  {
LABEL_18:
    v15 = StrCmpICW(v14, L"Path");
    v16 = L"AutoexecPath";
    if ( v15 )
      v16 = v14;
    SetUserEnvironmentVariable(Environment, v16, &pszStart, 1);
    goto LABEL_25;
  }
  v17 = v10;
  do
    ++v17;
  while ( *v17 );
  *v17 = 0;
  v18 = (unsigned int)(lstrlenW(v10) + 1);
  v19 = (wchar_t *)LocalAlloc(0x40u, 2 * v18);
  v20 = v19;
  if ( !v19 )
  {
LABEL_25:
    LocalFree(v6);
    v8 = v14;
    goto LABEL_6;
  }
  StringCchCopyW(v19, v18, v10);
  *v17 = 0;
  v21 = *Environment;
  v26 = 0LL;
  ExpandUserEnvironmentStrings(v21, v20, &v26, &v25);
  v22 = v26;
  if ( !v26 )
    v22 = v20;
  if ( StrCmpICW(v14, L"Path") )
  {
    v23 = 0;
    v24 = v14;
  }
  else
  {
    v23 = 1;
    v24 = L"AutoexecPath";
  }
  SetUserEnvironmentVariable(Environment, v24, v22, v23);
  if ( v22 != v20 )
    LocalFree(v22);
  LocalFree(v14);
  LocalFree(v20);
  return 1LL;
}
