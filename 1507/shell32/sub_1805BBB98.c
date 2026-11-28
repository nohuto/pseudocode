/*
 * XREFs of sub_1805BBB98 @ 0x1805BBB98
 * Callers:
 *     sub_1805BBCE0 @ 0x1805BBCE0 (sub_1805BBCE0.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall sub_1805BBB98(IStream *pstm, WCHAR **a2)
{
  HRESULT Error; // ebp
  DWORD LowPart; // ebx
  void *v6; // rax
  void *v7; // rsi
  int cchWideChar; // r14d
  WCHAR *lpWideCharStr; // rax
  WCHAR *v10; // rdi
  int v11; // eax
  __int64 v12; // rbx
  ULARGE_INTEGER pui; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  Error = IStream_Size(pstm, &pui);
  if ( Error >= 0 )
  {
    if ( pui.HighPart || (LowPart = pui.LowPart) == 0 )
      return (unsigned int)-2147467259;
    v6 = CoTaskMemAlloc(pui.LowPart);
    v7 = v6;
    if ( !v6 )
    {
      Error = -2147024882;
LABEL_16:
      CoTaskMemFree(v7);
      return (unsigned int)Error;
    }
    Error = IStream_Read(pstm, v6, LowPart);
    if ( Error < 0 )
      goto LABEL_16;
    cchWideChar = MultiByteToWideChar(0, 0, (LPCCH)v7, LowPart, 0LL, 0);
    if ( cchWideChar <= 0 )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_16;
    }
    lpWideCharStr = (WCHAR *)CoTaskMemAlloc(2LL * (cchWideChar + 1));
    v10 = lpWideCharStr;
    if ( !lpWideCharStr )
    {
      Error = -2147024882;
LABEL_15:
      CoTaskMemFree(v10);
      goto LABEL_16;
    }
    v11 = MultiByteToWideChar(0, 0, (LPCCH)v7, LowPart, lpWideCharStr, cchWideChar);
    v12 = v11;
    if ( v11 <= 0 )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_15;
    }
    else
    {
      Error = 0;
    }
    v10[v12] = 0;
    *a2 = v10;
    v10 = 0LL;
    goto LABEL_15;
  }
  return (unsigned int)Error;
}
