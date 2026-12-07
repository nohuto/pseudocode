/*
 * XREFs of ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z
 * Callers:
 *     DisconnectWindowsDialog
 *     ExitWindowsDialog
 *     LogoffWindowsDialog
 * Callees:
 *     ?CallShutdownHook@@YAHHPEA_J@Z
 *     ?ShutdownThreadProc@@YAKPEAX@Z
 *     __security_check_cookie
 *     _Disconnect
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CloseWindowsDialog(HWND a1, int a2, unsigned int a3)
{
  __int64 v4; // rdi
  int v6; // ebx
  int v7; // ebx
  __int64 v8; // rcx
  BOOL v9; // eax
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  HANDLE Thread; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  DWORD ThreadId[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v17; // [rsp+38h] [rbp-20h] BYREF

  v4 = a3;
  v17 = 0LL;
  if ( (unsigned int)CallShutdownHook(a2, &v17) )
  {
LABEL_22:
    v8 = v17;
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
    v17 = v8;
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
      v17 = v4;
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**(_QWORD **)ThreadId + 32LL))(
        *(_QWORD *)ThreadId,
        0LL,
        0LL,
        &v17);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**(_QWORD **)ThreadId + 24LL))(
        *(_QWORD *)ThreadId,
        0LL,
        0LL,
        &v17);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ThreadId + 16LL))(*(_QWORD *)ThreadId);
  }
  v8 = v17;
  if ( ((v17 - 128) & 0xFFFFFFFFFFFFFF7FuLL) == 0 )
  {
    goto LABEL_5;
  }
LABEL_23:
  if ( v8 )
  {
    v10 = LocalAlloc(0x40u, 0x10uLL);
    LOWORD(v8) = v17;
    v11 = v10;
    if ( v10 )
    {
      *v10 = v17;
      v10[1] = a1;
      ThreadId[0] = 0;
      Thread = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)ShutdownThreadProc, v10, 0, ThreadId);
      if ( Thread )
      {
        CloseHandle(Thread);
      }
      else
      {
        ShutdownThreadProc(v11, v13, v14);
      }
      LOWORD(v8) = v17;
    }
  }
  return (unsigned __int16)v8;
}
