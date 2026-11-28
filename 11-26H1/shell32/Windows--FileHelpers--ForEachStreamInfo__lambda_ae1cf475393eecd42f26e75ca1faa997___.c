/*
 * XREFs of Windows::FileHelpers::ForEachStreamInfo__lambda_ae1cf475393eecd42f26e75ca1faa997___ @ 0x180055668
 * Callers:
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1800567D0 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 */

__int64 __fastcall Windows::FileHelpers::ForEachStreamInfo__lambda_ae1cf475393eecd42f26e75ca1faa997___(
        const WCHAR *a1,
        __int64 a2)
{
  HANDLE FileW; // r14
  signed int LastError; // eax
  signed int Error; // ebx
  SIZE_T v6; // rsi
  unsigned int *v7; // rdi
  __int64 i; // rbp
  unsigned int *v9; // r9
  __int64 v10; // r10
  __int64 v11; // rax
  unsigned __int64 v12; // r8

  FileW = CreateFileW(a1, 0x80u, 7u, 0LL, 3u, 0x2200080u, 0LL);
  if ( FileW != (HANDLE)-1LL )
    goto LABEL_5;
  LastError = GetLastError();
  Error = LastError;
  if ( LastError > 0 )
    Error = (unsigned __int16)LastError | 0x80070000;
  if ( Error >= 0 )
  {
LABEL_5:
    v6 = 1056LL;
    v7 = (unsigned int *)LocalAlloc(0x40u, 0x420uLL);
    if ( v7 )
    {
      for ( i = 1024LL; ; i *= 2LL )
      {
        if ( GetFileInformationByHandleEx(FileW, FileStreamInfo, v7, v6) )
        {
          Error = 0;
          goto LABEL_11;
        }
        Error = ResultFromKnownLastError();
        if ( Error != -2147024662 )
          break;
        v6 += i;
        v7 = (unsigned int *)LocalReAlloc(v7, v6, 0x42u);
        if ( !v7 )
          goto LABEL_21;
      }
      if ( Error < 0 )
        goto LABEL_19;
LABEL_11:
      v9 = v7;
      do
      {
        if ( **(int **)(a2 + 16) >= 0 )
        {
          v10 = *((_QWORD *)v9 + 2);
          if ( v10 >= **(unsigned int **)(a2 + 8) )
          {
            v11 = -1LL;
            v12 = **(_QWORD **)a2;
            if ( v10 + v12 >= v12 )
              v11 = v10 + v12;
            **(_QWORD **)a2 = v11;
            **(_DWORD **)(a2 + 16) = v10 + v12 < v12 ? 0x80070216 : 0;
          }
        }
        if ( !*v9 )
          break;
        v9 = (unsigned int *)((char *)v9 + *v9);
      }
      while ( v9 );
      LocalFree(v7);
    }
    else
    {
LABEL_21:
      Error = -2147024882;
    }
LABEL_19:
    CloseHandle(FileW);
  }
  return (unsigned int)Error;
}
