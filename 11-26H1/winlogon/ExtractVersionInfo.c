/*
 * XREFs of ExtractVersionInfo @ 0x14009DE64
 * Callers:
 *     AddSQMDataPoint @ 0x14009DD74 (AddSQMDataPoint.c)
 * Callees:
 *     StringCchCopyW @ 0x140017340 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     StringCbPrintfW @ 0x14009E378 (StringCbPrintfW.c)
 */

int __fastcall ExtractVersionInfo(LPCWSTR lpwstrFilename, STRSAFE_LPWSTR pszDest)
{
  void *v4; // rbx
  void *v5; // rax
  DWORD v6; // edi
  HANDLE ProcessHeap; // rax
  unsigned __int16 v8; // dx
  unsigned __int16 v9; // r8
  __int64 i; // rcx
  HANDLE v11; // rax
  LPVOID lpData; // [rsp+20h] [rbp-D8h]
  unsigned int puLen; // [rsp+38h] [rbp-C0h] BYREF
  DWORD dwHandle; // [rsp+3Ch] [rbp-BCh] BYREF
  int v16; // [rsp+40h] [rbp-B8h]
  LPVOID lpBuffer; // [rsp+48h] [rbp-B0h] BYREF
  STRSAFE_LPCWSTR pszSrc; // [rsp+50h] [rbp-A8h] BYREF
  void *v19; // [rsp+58h] [rbp-A0h]
  wchar_t pszDesta[56]; // [rsp+60h] [rbp-98h] BYREF

  dwHandle = 0;
  v4 = 0LL;
  v19 = 0LL;
  lpBuffer = 0LL;
  puLen = 0;
  memset_0(pszDesta, 0, 0x64uLL);
  pszSrc = 0LL;
  LODWORD(v5) = GetFileVersionInfoSizeExW(1u, lpwstrFilename, &dwHandle);
  v6 = (unsigned int)v5;
  if ( (_DWORD)v5 )
  {
    ProcessHeap = GetProcessHeap();
    v5 = HeapAlloc(ProcessHeap, 8u, v6);
    v4 = v5;
    v19 = v5;
    if ( v5 )
    {
      LODWORD(v5) = GetFileVersionInfoExW(1u, lpwstrFilename, dwHandle, v6, v5);
      if ( (_DWORD)v5 )
      {
        LODWORD(v5) = VerQueryValueW(v4, L"\\VarFileInfo\\Translation", &lpBuffer, &puLen);
        if ( (_DWORD)v5 )
        {
          v16 = 0;
          v8 = *(_WORD *)lpBuffer;
          v9 = *((_WORD *)lpBuffer + 1);
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v16 = i;
            if ( (unsigned int)i >= puLen >> 2 )
              break;
            if ( (*((_WORD *)lpBuffer + 2 * i) & 0x3FF) == 9 )
            {
              v8 = *((_WORD *)lpBuffer + 2 * i);
              v9 = *((_WORD *)lpBuffer + 2 * i + 1);
            }
          }
          LODWORD(lpData) = v9;
          LODWORD(v5) = StringCbPrintfW(pszDesta, 0x64uLL, L"\\StringFileInfo\\%04x%04x\\CompanyName", v8, lpData);
          if ( (int)v5 >= 0 )
          {
            LODWORD(v5) = VerQueryValueW(v4, (LPCWSTR)pszDesta, (LPVOID *)&pszSrc, &puLen);
            if ( (_DWORD)v5 )
              LODWORD(v5) = StringCchCopyW(pszDest, 0x104uLL, pszSrc);
          }
        }
      }
    }
  }
  if ( v4 )
  {
    v11 = GetProcessHeap();
    LODWORD(v5) = HeapFree(v11, 0, v4);
  }
  return (int)v5;
}
