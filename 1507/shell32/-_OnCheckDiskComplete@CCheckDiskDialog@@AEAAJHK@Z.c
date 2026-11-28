/*
 * XREFs of ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z @ 0x1802143B0
 * Callers:
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1802132D0 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?_ThreadProc@CCheckDiskDialog@@AEAAKXZ @ 0x180214B6C (-_ThreadProc@CCheckDiskDialog@@AEAAKXZ.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18001922C (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ShellConstructMessageStringW @ 0x18001FEA0 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ConfigureResultDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@EK@Z @ 0x18020FF8C (-ConfigureResultDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@EK@Z.c)
 */

__int64 __fastcall CCheckDiskDialog::_OnCheckDiskComplete(CCheckDiskDialog *this, int a2, unsigned int a3)
{
  void *v3; // rsi
  char v5; // r15
  __int64 v7; // rax
  HWND v8; // rcx
  HWND v9; // rcx
  signed int v10; // ebx
  HANDLE CurrentProcess; // rax
  signed int LastError; // eax
  signed int v13; // eax
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-C8h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR String[128]; // [rsp+58h] [rbp-B0h] BYREF

  v3 = 0LL;
  *((_DWORD *)this + 32) = a3;
  v5 = a2;
  if ( a2 )
  {
    if ( !*((_DWORD *)this + 21) )
    {
      SendMessageW(*((HWND *)this + 2), 0x46Bu, 0LL, 0LL);
      SendMessageW(*((HWND *)this + 2), 0x467u, 0LL, 0LL);
    }
    goto LABEL_6;
  }
  if ( !*((_DWORD *)this + 30) )
  {
LABEL_6:
    SendMessageW(*((HWND *)this + 2), 0x46Au, 0x64uLL, 0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
      (__int64 *)this + 12,
      &pv);
    CCheckDiskDialog::ConfigureResultDialog(this, (struct _TASKDIALOGCONFIG *)((char *)this + 144), v5, a3);
    v7 = ShellConstructMessageStringW((__int64)g_hinst, 28865LL, *((unsigned int *)this + 31));
    v8 = (HWND)*((_QWORD *)this + 2);
    *(_QWORD *)((char *)this + 276) = v7;
    v3 = (void *)v7;
    GetWindowTextW(v8, String, 128);
    v9 = (HWND)*((_QWORD *)this + 2);
    *(_QWORD *)((char *)this + 172) = String;
    SendMessageW(v9, 0x465u, 0LL, (LPARAM)this + 144);
    CoTaskMemFree(pv);
  }
  if ( *((_DWORD *)this + 23) )
  {
    v10 = 0;
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 0x28u, &TokenHandle) )
      goto LABEL_12;
    LastError = GetLastError();
    v10 = LastError;
    if ( LastError > 0 )
      v10 = (unsigned __int16)LastError | 0x80070000;
    if ( v10 >= 0 )
    {
LABEL_12:
      pv = (LPVOID)19;
      NewState.Privileges[0].Luid = (LUID)19LL;
      NewState.PrivilegeCount = 1;
      NewState.Privileges[0].Attributes = 2;
      if ( !AdjustTokenPrivileges(TokenHandle, 0, &NewState, 0, 0LL, 0LL) )
      {
        v13 = GetLastError();
        v10 = v13;
        if ( v13 > 0 )
          v10 = (unsigned __int16)v13 | 0x80070000;
      }
      if ( v10 >= 0 && !ExitWindowsEx(2u, 0x20001u) )
        GetLastError();
    }
  }
  if ( !*((_DWORD *)this + 15) )
    SendMessageW(*((HWND *)this + 2), 0x10u, 0LL, 0LL);
  if ( v3 )
    LocalFree(v3);
  return 0LL;
}
