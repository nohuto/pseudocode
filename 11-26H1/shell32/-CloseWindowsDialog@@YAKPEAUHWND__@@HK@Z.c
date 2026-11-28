/*
 * XREFs of ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z @ 0x18019E44C
 * Callers:
 *     DisconnectWindowsDialog @ 0x1802F6B40 (DisconnectWindowsDialog.c)
 *     ExitWindowsDialog @ 0x1802F6B60 (ExitWindowsDialog.c)
 *     LogoffWindowsDialog @ 0x1802F6BC0 (LogoffWindowsDialog.c)
 * Callees:
 *     ?CallShutdownHook@@YAHHPEA_J@Z @ 0x18019E614 (-CallShutdownHook@@YAHHPEA_J@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ShutdownThreadProc@@YAKPEAX@Z @ 0x1802F6880 (-ShutdownThreadProc@@YAKPEAX@Z.c)
 *     _Disconnect @ 0x1802F6AB4 (_Disconnect.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CloseWindowsDialog(HWND a1, int a2, unsigned int a3)
{
  __int64 v4; // rdi
  int v6; // ebx
  int v7; // ebx
  __int64 v8; // rcx
  BOOL v9; // eax
  _QWORD *v10; // rax
  void *v11; // rbx
  HANDLE Thread; // rax
  DWORD ThreadId[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+38h] [rbp-20h] BYREF

  v4 = a3;
  v15 = 0LL;
  if ( (unsigned int)CallShutdownHook(a2, &v15) )
  {
LABEL_22:
    v8 = v15;
    goto LABEL_23;
  }
  v6 = a2 - 1;
  if ( !v6 )
  {
    v8 = 1LL;
    goto LABEL_13;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
LABEL_5:
      Disconnect();
      LOWORD(v8) = 0;
      return (unsigned __int16)v8;
    }
    goto LABEL_22;
  }
  v9 = (unsigned int)IsSETEnabled() && (v4 & 6) != 0;
  if ( (_DWORD)v4 && !v9 )
  {
    v8 = v4;
LABEL_13:
    v15 = v8;
    goto LABEL_23;
  }
  *(_QWORD *)ThreadId = 0LL;
  if ( CoCreateInstance(
         &CLSID_AuthUILegacyShutdownDialog,
         0LL,
         1u,
         &GUID_ec530685_6c7b_4d06_a55b_5a1a81783ef4,
         (LPVOID *)ThreadId) >= 0 )
  {
    if ( (_DWORD)v4 )
    {
      v15 = v4;
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**(_QWORD **)ThreadId + 32LL))(
        *(_QWORD *)ThreadId,
        0LL,
        0LL,
        &v15);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**(_QWORD **)ThreadId + 24LL))(
        *(_QWORD *)ThreadId,
        0LL,
        0LL,
        &v15);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ThreadId + 16LL))(*(_QWORD *)ThreadId);
  }
  v8 = v15;
  if ( ((v15 - 128) & 0xFFFFFFFFFFFFFF7FuLL) == 0 )
    goto LABEL_5;
LABEL_23:
  if ( v8 )
  {
    v10 = LocalAlloc(0x40u, 0x10uLL);
    LOWORD(v8) = v15;
    v11 = v10;
    if ( v10 )
    {
      *v10 = v15;
      v10[1] = a1;
      ThreadId[0] = 0;
      Thread = CreateThread(0LL, 0LL, ShutdownThreadProc, v10, 0, ThreadId);
      if ( Thread )
        CloseHandle(Thread);
      else
        ShutdownThreadProc(v11);
      LOWORD(v8) = v15;
    }
  }
  return (unsigned __int16)v8;
}
