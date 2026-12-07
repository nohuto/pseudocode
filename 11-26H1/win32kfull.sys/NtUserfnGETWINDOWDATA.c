/*
 * XREFs of NtUserfnGETWINDOWDATA
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowData@@YA_JPEAUtagWND@@_JH_N@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     RtlWriteUCharToUser
 */

__int64 __fastcall NtUserfnGETWINDOWDATA(struct tagWND *a1, unsigned int a2, __int64 a3, __int64 a4, _BYTE *a5, int a6)
{
  __int64 WindowData; // rbx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // r13
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  char v16; // r14
  __int64 v17; // rax
  int v18; // edx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // ecx
  __int64 UserSessionState; // rax
  int v23; // edx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rdi
  __int64 v27; // rax

  WindowData = 0LL;
  v12 = PtiCurrent();
  if ( a6 == 689 && a4 < 3 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
    v15 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v14 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v15 = v14 & CurrentProcessWin32Process;
    }
    v16 = (*(_DWORD *)(v15 + 12) & 0x80) != 0;
    v17 = PsGetCurrentProcessWin32Process(v14);
    v19 = v17;
    if ( v17 )
    {
      v19 = -(__int64)(*(_QWORD *)v17 != 0LL) & v17;
    }
    v20 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL);
    if ( v20 == v19 )
    {
      RtlWriteUCharToUser(a5, 1);
    }
    else
    {
      v21 = *(unsigned __int16 *)(*((_QWORD *)a1 + 5) + 42LL);
      if ( (v21 & 0xFFFF2FFF) != 0 )
      {
        UserSessionState = W32GetUserSessionState(v21, v18, v19);
        WindowData = (*(__int64 (__fastcall **)(struct tagWND *, _QWORD, __int64, __int64, _BYTE *))(UserSessionState + 72368))(
                       a1,
                       a2,
                       a3,
                       a4,
                       a5);
        if ( a4 == 2 )
        {
          v25 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL);
          if ( (*(_DWORD *)(v25 + 12) & 0x80u) != 0 )
          {
            if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 18LL) & 1) == 0 || a3 )
            {
              v26 = a3 + 4;
            }
            else
            {
              v26 = 17LL;
            }
            v27 = W32GetUserSessionState(v25, v23, v24);
            return ((*(__int64 (__fastcall **)(struct tagWND *, _QWORD, __int64, __int64, _BYTE *))(v27 + 72368))(
                      a1,
                      a2,
                      v26,
                      2LL,
                      a5) << 32) | WindowData;
          }
        }
      }
      else if ( (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                   (*((_QWORD *)v12 + 57) + 304LL) & -(__int64)(*((_QWORD *)v12 + 57) != 0LL),
                                   (v20 + 304) & -(__int64)(v20 != 0),
                                   0LL) )
      {
        KeAttachProcess(**(PRKPROCESS **)(*((_QWORD *)a1 + 2) + 456LL));
        WindowData = GetWindowData(a1, a4, a3, v16);
        KeDetachProcess();
      }
    }
  }
  return WindowData;
}
