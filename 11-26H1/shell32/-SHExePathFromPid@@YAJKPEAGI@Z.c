/*
 * XREFs of ?SHExePathFromPid@@YAJKPEAGI@Z @ 0x1800E6710
 * Callers:
 *     Shell_NotifyIconW @ 0x1800E5DE0 (Shell_NotifyIconW.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall SHExePathFromPid(DWORD dwProcessId, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // rbx
  HANDLE v3; // rax
  void *v4; // rdi
  __int64 v5; // rax
  WCHAR *v6; // rcx
  __int64 v7; // rdx
  unsigned __int16 *v8; // rcx
  unsigned int v9; // ebx
  signed int LastError; // eax
  DWORD dwSize[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR ExeName[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = a2;
  *a2 = 0;
  v3 = OpenProcess(0x1000u, 0, dwProcessId);
  v4 = v3;
  if ( v3 )
  {
    dwSize[0] = 260;
    if ( QueryFullProcessImageNameW(v3, 0, ExeName, dwSize) )
    {
      v5 = 2147483646LL;
      v6 = ExeName;
      v7 = 2084LL;
      do
      {
        if ( !v5 )
          break;
        if ( !*v6 )
          break;
        *v2++ = *v6++;
        --v5;
        --v7;
      }
      while ( v7 );
      v8 = v2 - 1;
      if ( v7 )
        v8 = v2;
      v9 = v7 == 0 ? 0x8007007A : 0;
      *v8 = 0;
    }
    else
    {
      v9 = -2147467259;
    }
    CloseHandle(v4);
  }
  else
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v9;
}
