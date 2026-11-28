/*
 * XREFs of ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z @ 0x1802D8088
 * Callers:
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1801A4BF0 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?_ThreadProc@CCheckDiskDialog@@AEAAKXZ @ 0x1802D88FC (-_ThreadProc@CCheckDiskDialog@@AEAAKXZ.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800912B0 (ShellConstructMessageStringW.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x1800EDD44 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ConfigureResultDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@EK@Z @ 0x1802D3C64 (-ConfigureResultDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@EK@Z.c)
 */

__int64 __fastcall CCheckDiskDialog::_OnCheckDiskComplete(CCheckDiskDialog *this, int a2, unsigned int a3)
{
  char v4; // r15
  void *v6; // rsi
  __int64 v7; // rax
  HWND v8; // rcx
  HWND v9; // rcx
  HANDLE CurrentProcess; // rax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR String[128]; // [rsp+50h] [rbp-B0h] BYREF

  *((_DWORD *)this + 32) = a3;
  v4 = a2;
  if ( a2 )
  {
    if ( !*((_DWORD *)this + 21) )
    {
      SendMessageW(*((HWND *)this + 2), 0x46Bu, 0LL, 0LL);
      SendMessageW(*((HWND *)this + 2), 0x467u, 0LL, 0LL);
    }
  }
  else
  {
    v6 = 0LL;
    if ( *((_DWORD *)this + 30) )
      goto LABEL_7;
  }
  SendMessageW(*((HWND *)this + 2), 0x46Au, 0x64uLL, 0LL);
  pv = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
    (__int64 *)this + 12,
    &pv);
  CCheckDiskDialog::ConfigureResultDialog(this, (struct _TASKDIALOGCONFIG *)((char *)this + 144), v4, a3);
  v7 = ShellConstructMessageStringW((__int64)g_hinst, 28865LL, *((unsigned int *)this + 31));
  v8 = (HWND)*((_QWORD *)this + 2);
  *(_QWORD *)((char *)this + 276) = v7;
  v6 = (void *)v7;
  GetWindowTextW(v8, String, 128);
  v9 = (HWND)*((_QWORD *)this + 2);
  *(_QWORD *)((char *)this + 172) = String;
  SendMessageW(v9, 0x465u, 0LL, (LPARAM)this + 144);
  CoTaskMemFree(pv);
LABEL_7:
  if ( *((_DWORD *)this + 23) )
  {
    pv = 0LL;
    NewState = 0LL;
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 0x28u, &pv) || ResultFromLastError() >= 0 )
    {
      NewState.Privileges[0].Attributes = 2;
      NewState.PrivilegeCount = 1;
      NewState.Privileges[0].Luid = (LUID)19LL;
      if ( (AdjustTokenPrivileges(pv, 0, &NewState, 0, 0LL, 0LL) || ResultFromLastError() >= 0)
        && !ExitWindowsEx(2u, 0x20001u) )
      {
        ResultFromLastError();
      }
    }
  }
  if ( !*((_DWORD *)this + 15) )
    SendMessageW(*((HWND *)this + 2), 0x10u, 0LL, 0LL);
  if ( v6 )
    LocalFree(v6);
  return 0LL;
}
