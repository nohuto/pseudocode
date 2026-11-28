/*
 * XREFs of ProcessAutoexec @ 0x1802BBA44
 * Callers:
 *     RegenerateUserEnvironment @ 0x180096420 (RegenerateUserEnvironment.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ProcessCommand @ 0x1802BBC94 (ProcessCommand.c)
 *     StrTokEx @ 0x1802BBF3C (StrTokEx.c)
 */

__int64 __fastcall ProcessAutoexec(PWSTR *Environment)
{
  _BYTE *v2; // rsi
  UINT v3; // ebx
  HANDLE FileW; // r15
  unsigned int v6; // r14d
  DWORD FileSize; // eax
  DWORD v8; // ebx
  HLOCAL v9; // rax
  _BYTE *v10; // rdi
  const CHAR *i; // rax
  CHAR v12; // cl
  const CHAR *v13; // rbx
  int v14; // [rsp+40h] [rbp-40h] BYREF
  HLOCAL v15; // [rsp+48h] [rbp-38h] BYREF
  DWORD NumberOfBytesRead; // [rsp+50h] [rbp-30h] BYREF
  WCHAR FileName[16]; // [rsp+58h] [rbp-28h] BYREF

  NumberOfBytesRead = 0;
  v2 = 0LL;
  wcscpy(FileName, L"c:\\autoexec.bat");
  v14 = 854566;
  v3 = SetErrorMode(0x8001u);
  FileW = CreateFileW(FileName, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  SetErrorMode(v3);
  if ( FileW == (HANDLE)-1LL )
    return 0LL;
  v6 = 0;
  FileSize = GetFileSize(FileW, 0LL);
  v8 = FileSize;
  if ( FileSize == -1 || (v9 = LocalAlloc(0x40u, FileSize + 1), v15 = v9, v10 = v9, (v2 = v9) == 0LL) )
  {
    v10 = 0LL;
  }
  else
  {
    v6 = ReadFile(FileW, v9, v8, &NumberOfBytesRead, 0LL);
    if ( v6 )
    {
      v2[NumberOfBytesRead] = 0;
      for ( i = (const CHAR *)StrTokEx(&v15, &v14); i; i = (const CHAR *)StrTokEx(&v15, &v14) )
      {
        if ( *i )
        {
          do
          {
            v12 = *i;
            if ( *i != 32 )
              break;
            v12 = *++i;
          }
          while ( *i );
        }
        else
        {
          v12 = 0;
        }
        v13 = i + 1;
        if ( v12 != 64 )
          v13 = i;
        while ( *v13 == 32 )
          ++v13;
        if ( !_strnicmp(v13, "Path", 4uLL) )
          ProcessCommand(v13, Environment);
        if ( !_strnicmp(v13, "SET", 3uLL) )
        {
          while ( *v13 )
          {
            if ( *v13 == 32 )
            {
              ProcessCommand(v13, Environment);
              break;
            }
            ++v13;
          }
        }
      }
      v2 = v10;
    }
  }
  CloseHandle(FileW);
  if ( v10 )
    LocalFree(v2);
  return v6;
}
