/*
 * XREFs of ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall _NetConnectDisconnectThreadProc(char *lpThreadParameter, HWND a2, __int64 a3)
{
  HWND StubWindow; // rdi
  DWORD v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+30h] [rbp-28h] BYREF

  if ( lpThreadParameter[532] && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_NetApi_NetConnectThread_Start,
      a3,
      1u,
      &v9);
  }
  StubWindow = 0LL;
  if ( lpThreadParameter[532] && !*(_QWORD *)lpThreadParameter )
  {
    StubWindow = Stub_CreateStubWindow(*(struct tagPOINT *)(lpThreadParameter + 536), a2);
    *(_QWORD *)lpThreadParameter = StubWindow;
  }
  v5 = *((_DWORD *)lpThreadParameter + 132);
  if ( lpThreadParameter[532] )
  {
    SHNetConnectionDialog(
      *(_QWORD *)lpThreadParameter,
      (unsigned __int64)(lpThreadParameter + 8) & -(__int64)(*((_WORD *)lpThreadParameter + 4) != 0),
      v5);
  }
  else
  {
    WNetDisconnectDialog(*(HWND *)lpThreadParameter, v5);
  }
  if ( StubWindow )
  {
    DestroyWindow(StubWindow);
  }
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  if ( lpThreadParameter[532] && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v6, &ShellTask_NetApi_NetConnectThread_Stop, v7, 1u, &v9);
  }
  LocalFree(lpThreadParameter);
  return 0LL;
}
