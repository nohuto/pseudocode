/*
 * XREFs of ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x18024DCB0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     SHNetConnectionDialog @ 0x18024E3E0 (SHNetConnectionDialog.c)
 *     Stub_CreateStubWindow @ 0x1804EF738 (Stub_CreateStubWindow.c)
 */

__int64 __fastcall _NetConnectDisconnectThreadProc(unsigned int *a1)
{
  HWND StubWindow; // rdi

  if ( *((_BYTE *)a1 + 532) && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_NetApi_NetConnectThread_Start);
  StubWindow = 0LL;
  if ( *((_BYTE *)a1 + 532) && !*(_QWORD *)a1 )
  {
    StubWindow = (HWND)Stub_CreateStubWindow(*((_QWORD *)a1 + 67));
    *(_QWORD *)a1 = StubWindow;
  }
  if ( *((_BYTE *)a1 + 532) )
    SHNetConnectionDialog(*(_QWORD *)a1, (unsigned __int64)(a1 + 2) & -(__int64)(*((_WORD *)a1 + 4) != 0), a1[132]);
  else
    WNetDisconnectDialog(*(HWND *)a1, a1[132]);
  if ( StubWindow )
    DestroyWindow(StubWindow);
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  if ( *((_BYTE *)a1 + 532) && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_NetApi_NetConnectThread_Stop);
  LocalFree(a1);
  return 0LL;
}
