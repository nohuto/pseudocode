/*
 * XREFs of ?_RegisterWindowArrangementCallout@@YA_JPEAUtagWND@@H@Z
 * Callers:
 *     NtUserRegisterWindowArrangementCallout
 * Callees:
 *     ?_UnregisterHotKey@@YA_NPEAUtagWND@@H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Registered@ShellWindowManagement@@YA_NXZ
 *     ?SetWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAU2@@Z
 *     IAMThreadAccessGranted
 *     IsIAMThread
 *     IsMessageOnlyWindow
 *     IsShellProcess
 *     UserSetLastError
 */

__int64 __fastcall _RegisterWindowArrangementCallout(struct tagWND *a1, int a2)
{
  __int64 *v4; // rdi
  ShellWindowManagement *v5; // rsi
  __int64 v6; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rdx
  int v9; // eax
  ShellWindowManagement *v10; // rcx
  bool v11; // al
  int v12; // ecx
  int v13; // eax
  struct tagWND *v14; // r8
  struct tagDESKTOP *v15; // rdx

  v4 = (__int64 *)PtiCurrent();
  v5 = (ShellWindowManagement *)v4[61];
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
  if ( CurrentProcessWin32Process )
  {
    v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v8;
  }
  if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x80u) != 0 )
  {
    goto LABEL_21;
  }
  LOBYTE(v9) = IAMThreadAccessGranted((const struct tagTHREADINFO *)v4, v8);
  if ( !v9 )
  {
    goto LABEL_21;
  }
  v11 = ShellWindowManagement::Registered(v10);
  if ( !a2 )
  {
    if ( !v11 )
    {
      return 1LL;
    }
    if ( *(struct tagWND **)(*((_QWORD *)a1 + 3) + 5480LL) == a1
      && *(__int64 **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 5480LL) + 16LL) == v4 )
    {
      _UnregisterHotKey(a1, 61536);
      v15 = 0LL;
LABEL_19:
      ShellWindowManagement::SetWindow(v5, v15, v14);
      return 1LL;
    }
LABEL_21:
    v12 = 5;
    goto LABEL_22;
  }
  if ( !v11 )
  {
    if ( *((__int64 **)a1 + 2) == v4 && (unsigned int)IsShellProcess(v4[57]) && IsIAMThread((__int64)v4) )
    {
      LOBYTE(v13) = IsMessageOnlyWindow((__int64)a1);
      if ( !v13 || (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) != 2 )
      {
        v12 = 87;
        goto LABEL_22;
      }
      v15 = a1;
      goto LABEL_19;
    }
    goto LABEL_21;
  }
  v12 = 1242;
LABEL_22:
  UserSetLastError(v12);
  return 0LL;
}
