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
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  ShellWindowManagement *v12; // rcx
  bool v13; // al
  int v14; // ecx
  int v15; // eax
  struct tagWND *v16; // r8
  struct tagDESKTOP *v17; // rdx

  v4 = (__int64 *)PtiCurrent();
  v5 = (ShellWindowManagement *)v4[61];
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
  if ( CurrentProcessWin32Process )
  {
    v9 = -*(_QWORD *)CurrentProcessWin32Process;
    v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v8;
  }
  if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x80u) != 0 )
  {
    goto LABEL_21;
  }
  LOBYTE(v11) = IAMThreadAccessGranted((const struct tagTHREADINFO *)v4, v8, v9, v10);
  if ( !v11 )
  {
    goto LABEL_21;
  }
  v13 = ShellWindowManagement::Registered(v12);
  if ( !a2 )
  {
    if ( !v13 )
    {
      return 1LL;
    }
    if ( *(struct tagWND **)(*((_QWORD *)a1 + 3) + 5480LL) == a1
      && *(__int64 **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 5480LL) + 16LL) == v4 )
    {
      _UnregisterHotKey(a1, 0xF060u);
      v17 = 0LL;
LABEL_19:
      ShellWindowManagement::SetWindow(v5, v17, v16);
      return 1LL;
    }
LABEL_21:
    v14 = 5;
    goto LABEL_22;
  }
  if ( !v13 )
  {
    if ( *((__int64 **)a1 + 2) == v4 && (unsigned int)IsShellProcess(v4[57]) && IsIAMThread((__int64)v4) )
    {
      LOBYTE(v15) = IsMessageOnlyWindow((__int64)a1);
      if ( !v15 || (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) != 2 )
      {
        v14 = 87;
        goto LABEL_22;
      }
      v17 = a1;
      goto LABEL_19;
    }
    goto LABEL_21;
  }
  v14 = 1242;
LABEL_22:
  UserSetLastError(v14);
  return 0LL;
}
