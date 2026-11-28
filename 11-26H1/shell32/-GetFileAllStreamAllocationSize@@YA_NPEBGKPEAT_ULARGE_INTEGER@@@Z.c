/*
 * XREFs of ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x180130460
 * Callers:
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1801EDE38 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x1803CE340 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 */

bool __fastcall GetFileAllStreamAllocationSize(const unsigned __int16 *a1, unsigned int a2, union _ULARGE_INTEGER *a3)
{
  HANDLE FileW; // r12
  signed int LastError; // eax
  int Error; // ebx
  signed int v7; // edi
  SIZE_T v8; // rbp
  ULONGLONG v9; // r15
  unsigned int *v10; // rsi
  __int64 i; // r14
  unsigned int *v12; // rdx
  __int64 v13; // rcx
  ULONGLONG v14; // rax
  __int64 v15; // rcx

  a3->QuadPart = 0LL;
  FileW = CreateFileW(a1, 0x80u, 7u, 0LL, 3u, 0x2200080u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    Error = LastError;
    if ( LastError > 0 )
      Error = (unsigned __int16)LastError | 0x80070000;
    if ( Error < 0 )
      goto LABEL_20;
  }
  v7 = 0;
  v8 = 1056LL;
  v9 = 0LL;
  v10 = (unsigned int *)LocalAlloc(0x40u, 0x420uLL);
  if ( v10 )
  {
    for ( i = 1024LL; ; i *= 2LL )
    {
      if ( GetFileInformationByHandleEx(FileW, FileStreamInfo, v10, v8) )
      {
        Error = 0;
        goto LABEL_11;
      }
      Error = ResultFromKnownLastError();
      if ( Error != -2147024662 )
        break;
      v8 += i;
      v10 = (unsigned int *)LocalReAlloc(v10, v8, 0x42u);
      if ( !v10 )
        goto LABEL_24;
    }
    if ( Error < 0 )
      goto LABEL_19;
LABEL_11:
    v12 = v10;
    do
    {
      if ( v7 >= 0 )
      {
        v13 = *((_QWORD *)v12 + 2);
        if ( v13 >= a2 )
        {
          v14 = v13 + v9;
          v15 = -1LL;
          if ( v14 >= v9 )
            v15 = v14;
          v7 = v14 < v9 ? 0x80070216 : 0;
          v9 = v15;
        }
      }
      if ( !*v12 )
        break;
      v12 = (unsigned int *)((char *)v12 + *v12);
    }
    while ( v12 );
    LocalFree(v10);
  }
  else
  {
LABEL_24:
    Error = -2147024882;
  }
LABEL_19:
  CloseHandle(FileW);
  if ( Error < 0 )
  {
LABEL_20:
    v7 = Error;
  }
  else if ( v7 >= 0 )
  {
    a3->QuadPart = v9;
  }
  return v7 >= 0;
}
