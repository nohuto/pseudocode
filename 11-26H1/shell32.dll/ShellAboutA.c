/*
 * XREFs of ShellAboutA
 * Callers:
 *     <none>
 * Callees:
 *     ShellAboutW
 */

INT __stdcall ShellAboutA(HWND hWnd, LPCSTR szApp, LPCSTR szOtherStuff, HICON hIcon)
{
  INT v4; // r14d
  WCHAR *v5; // rdi
  WCHAR *v6; // rbx
  __int64 v11; // rax
  int cchWideChar; // r15d
  WCHAR *lpWideCharStr; // rax
  __int64 v14; // rax
  int v15; // esi
  WCHAR *v16; // rax

  v4 = 0;
  v5 = 0LL;
  v6 = 0LL;
  if ( !szApp )
  {
    goto LABEL_15;
  }
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( szApp[v11] );
  cchWideChar = v11 + 1;
  lpWideCharStr = (WCHAR *)LocalAlloc(0, 2LL * (unsigned int)(v11 + 1));
  v5 = lpWideCharStr;
  if ( lpWideCharStr )
  {
    if ( MultiByteToWideChar(0, 0, szApp, -1, lpWideCharStr, cchWideChar) )
    {
LABEL_15:
      if ( !szOtherStuff )
      {
        goto LABEL_11;
      }
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( szOtherStuff[v14] );
      v15 = v14 + 1;
      v16 = (WCHAR *)LocalAlloc(0, 2LL * (unsigned int)(v14 + 1));
      v6 = v16;
      if ( v16 )
      {
        if ( MultiByteToWideChar(0, 0, szOtherStuff, -1, v16, v15) )
        {
LABEL_11:
          v4 = ShellAboutW(hWnd, v5, v6, hIcon);
        }
      }
    }
  }
  LocalFree(v5);
  LocalFree(v6);
  return v4;
}
