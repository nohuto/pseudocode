/*
 * XREFs of ?s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z @ 0x1802BE8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?s_PromptForCreds@CRunAsNewUser@@CAJJPEBGPEAPEAXPEAK@Z @ 0x1802BE6F8 (-s_PromptForCreds@CRunAsNewUser@@CAJJPEBGPEAPEAXPEAK@Z.c)
 *     ?s_ShareMemory@CRunAsNewUser@@CAJPEBGPEBXKPEAPEAX@Z @ 0x1802BEA68 (-s_ShareMemory@CRunAsNewUser@@CAJPEBGPEBXKPEAPEAX@Z.c)
 *     ?s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z @ 0x1802BEB30 (-s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z.c)
 */

__int64 __fastcall CRunAsNewUser::s_RunAsThreadProc(LPVOID a1)
{
  __int64 CurrentThreadId; // r14
  int Error; // ebx
  HANDLE EventW; // rsi
  unsigned int v5; // r8d
  int v6; // eax
  _BYTE *v7; // rcx
  __int64 v8; // rax
  HANDLE hObject; // [rsp+20h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-51h] BYREF
  DWORD cbAuthBuffer[4]; // [rsp+30h] [rbp-49h] BYREF
  WCHAR Name[56]; // [rsp+40h] [rbp-39h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  Error = StringCchPrintfW(
            (unsigned __int16 *)a1,
            0x38uLL,
            L"Local\\{e32f11df-da80-4dbe-be1b-0ad139818de5}.%08x",
            CurrentThreadId);
  if ( Error >= 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, (LPCWSTR)a1);
    if ( EventW )
    {
      Error = StringCchPrintfW(
                Name,
                0x38uLL,
                L"Local\\{4ddb9f3f-700c-4bd6-9fc0-eaf85c01d25b}.%08x",
                (unsigned int)CurrentThreadId);
      if ( Error >= 0 )
      {
        hObject = 0LL;
        Error = CRunAsNewUser::s_ShareMemory(Name, a1, v5, &hObject);
        if ( Error >= 0 )
        {
          do
          {
            pv = 0LL;
            cbAuthBuffer[0] = 0;
            Error = CRunAsNewUser::s_PromptForCreds(Error, (const unsigned __int16 *)a1 + 56, &pv, cbAuthBuffer);
            if ( Error >= 0 )
            {
              v6 = CRunAsNewUser::s_ShellExecuteWithCreds(EventW, Name, pv, cbAuthBuffer[0]);
              v7 = pv;
              Error = v6;
              v8 = cbAuthBuffer[0];
              if ( cbAuthBuffer[0] )
              {
                do
                {
                  *v7++ = 0;
                  --v8;
                }
                while ( v8 );
                v7 = pv;
              }
              CoTaskMemFree(v7);
              if ( Error >= 0 )
                break;
            }
          }
          while ( Error != -2147023673 );
          CloseHandle(hObject);
        }
      }
      CloseHandle(EventW);
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
  }
  operator delete(a1, (const struct std::nothrow_t *)0xC80);
  return (unsigned int)Error;
}
