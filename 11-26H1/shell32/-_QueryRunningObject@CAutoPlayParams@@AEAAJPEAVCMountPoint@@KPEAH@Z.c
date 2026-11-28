/*
 * XREFs of ?_QueryRunningObject@CAutoPlayParams@@AEAAJPEAVCMountPoint@@KPEAH@Z @ 0x1801D4C88
 * Callers:
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x180354FB4 (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x18002C130 (StringCopyWorkerW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayParams::_QueryRunningObject(CAutoPlayParams *this, const wchar_t *a2, int a3, int *a4)
{
  unsigned int v4; // ebx
  unsigned __int16 *v8; // rdi
  size_t *v9; // r8
  HRESULT v10; // eax
  HANDLE Thread; // rax
  void *v12; // rsi
  size_t dwCreationFlags; // [rsp+20h] [rbp-98h]
  DWORD ExitCode; // [rsp+30h] [rbp-88h] BYREF
  DWORD ThreadId[3]; // [rsp+34h] [rbp-84h] BYREF
  unsigned __int16 v17[40]; // [rsp+40h] [rbp-78h] BYREF

  v4 = 1;
  *a4 = 1;
  v8 = (unsigned __int16 *)LocalAlloc(0x40u, 0x254uLL);
  if ( v8 )
  {
    if ( (a3 & 0x2030) == 0
      && (*(unsigned int (__fastcall **)(const wchar_t *, unsigned __int16 *, __int64))(*(_QWORD *)a2 + 584LL))(
           a2,
           v17,
           33LL) )
    {
      StringCchCopyW(v8 + 262, 0x21uLL, v17);
      (*(void (__fastcall **)(const wchar_t *, unsigned __int16 *))(*(_QWORD *)a2 + 152LL))(a2, v8 + 296);
    }
    v10 = StringCopyWorkerW(v8, 0x104uLL, v9, a2 + 26, dwCreationFlags);
    if ( v10 < 0 )
    {
      v4 = v10;
    }
    else
    {
      *((_DWORD *)v8 + 130) = a3;
      ThreadId[0] = 0;
      Thread = CreateThread(0LL, 0LL, _QueryRunningObjectThreadProc, v8, 0, ThreadId);
      v12 = Thread;
      if ( Thread )
      {
        v8 = 0LL;
        if ( !WaitForSingleObject(Thread, 0xBB8u) )
        {
          ExitCode = 0;
          if ( GetExitCodeThread(v12, &ExitCode) )
          {
            if ( ExitCode == 1 )
              *a4 = 0;
            v4 = 0;
          }
        }
        CloseHandle(v12);
      }
      else
      {
        v4 = -2147024882;
      }
    }
    LocalFree(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
