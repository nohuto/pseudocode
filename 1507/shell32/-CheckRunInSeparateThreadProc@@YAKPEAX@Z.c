/*
 * XREFs of ?CheckRunInSeparateThreadProc@@YAKPEAX@Z @ 0x1802436F0
 * Callers:
 *     <none>
 * Callees:
 *     SHCoInitialize @ 0x1800C827C (SHCoInitialize.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CheckRunInSeparateThreadProc(HWND a1)
{
  HRESULT v2; // r14d
  HWND DlgItem; // rax
  LPWSTR ArgsW; // rax
  int v5; // ebx
  BOOL v6; // edi
  UINT v7; // r8d
  HWND v8; // rax
  LONG_PTR WindowLongPtrW; // rax
  LPWSTR FilePart; // [rsp+30h] [rbp-D0h] BYREF
  DWORD BinaryType; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR Buffer[264]; // [rsp+460h] [rbp+360h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_RunDialog_CheckRunInSeparateThread_Start);
  v2 = SHCoInitialize();
  while ( g_bCheckRunInSep )
  {
    WaitForSingleObject(g_hCheckNow, 0xFFFFFFFF);
    ResetEvent(g_hCheckNow);
    if ( !g_bCheckRunInSep )
      break;
    String[0] = 0;
    Buffer[0] = 0;
    DlgItem = GetDlgItem(a1, 12298);
    GetWindowTextW(DlgItem, String, 261);
    PathRemoveBlanksW(String);
    if ( PathIsNetworkPathW(String) )
      goto LABEL_15;
    if ( !(unsigned int)PathFileExistsAndAttributesW(String, 0LL) )
    {
      ArgsW = PathGetArgsW(String);
      if ( *ArgsW )
        *(ArgsW - 1) = 0;
      PathUnquoteSpacesW(String);
    }
    if ( String[0]
      && ((SHExpandEnvironmentStringsW(String, pszPath, 261LL), PathIsNetworkPathW(pszPath))
       || SearchPathW(0LL, pszPath, L".EXE", 0x105u, Buffer, &FilePart) - 1 <= 0x103
       && GetBinaryTypeW(Buffer, &BinaryType)
       && BinaryType == 2) )
    {
LABEL_15:
      v5 = 1;
      v6 = 1;
      v7 = 0;
    }
    else
    {
      v6 = 0;
      v5 = 0;
      v7 = 1;
    }
    CheckDlgButton(a1, 12306, v7);
    v8 = GetDlgItem(a1, 12306);
    EnableWindow(v8, v6);
    WindowLongPtrW = GetWindowLongPtrW(a1, 16);
    if ( WindowLongPtrW )
    {
      if ( v5 )
        *(_DWORD *)(WindowLongPtrW + 56) |= 0x10u;
      else
        *(_DWORD *)(WindowLongPtrW + 56) &= ~0x10u;
    }
  }
  CloseHandle(g_hCheckNow);
  g_hCheckNow = 0LL;
  if ( !v2 )
    CoUninitialize();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_RunDialog_CheckRunInSeparateThread_Stop);
  return 0LL;
}
