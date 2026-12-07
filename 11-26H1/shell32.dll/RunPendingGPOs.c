/*
 * XREFs of ?RunPendingGPOs@@YAXXZ
 * Callers:
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z
 * Callees:
 *     ?RemovePathFromCommand@@YAPEBGPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0z_EtwEventWriteTransfer
 */

void __fastcall RunPendingGPOs(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int i; // ebx
  const wchar_t *v7; // rax
  __int64 v8; // rcx
  const wchar_t *v9; // rax
  __int64 v10; // rcx
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD lpcbData; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+4Ch] [rbp-B4h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR ValueName[16]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Data[64]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR szCmdName[264]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR Buffer[264]; // [rsp+310h] [rbp+210h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_ActiveSetup_RunPendingGPOs_Start, a3, 1u, &v14);
  }
  hKey = 0LL;
  lpcbData = 0;
  cbData = 0;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 1u, &hKey) )
  {
    GetTempPathW(0x104u, Buffer);
    v5 = 1LL;
    for ( i = 1; ; v5 = i )
    {
      StringCchPrintfW(ValueName, 0x10uLL, L"Path%d", v5);
      lpcbData = 520;
      if ( RegQueryValueExW(hKey, ValueName, 0LL, 0LL, (LPBYTE)szCmdName, &lpcbData) )
      {
        break;
      }
      StringCchPrintfW(ValueName, 0x10uLL, L"Section%d", i);
      cbData = 128;
      if ( RegQueryValueExW(hKey, ValueName, 0LL, 0LL, (LPBYTE)Data, &cbData) )
      {
        break;
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
      {
        v7 = RemovePathFromCommand(szCmdName);
        McTemplateU0z_EtwEventWriteTransfer(v8, &Shell32_ActiveSetup_RunSetupCommand_Start, v7);
      }
      RunSetupCommandW(0LL, szCmdName, Data, Buffer, 0LL, 0LL, 5u, 0LL);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
      {
        v9 = RemovePathFromCommand(szCmdName);
        McTemplateU0z_EtwEventWriteTransfer(v10, &Shell32_ActiveSetup_RunSetupCommand_Stop, v9);
      }
      ++i;
    }
    RegCloseKey(hKey);
  }
  RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v3, &Shell32_ActiveSetup_RunPendingGPOs_Stop, v4, 1u, &v14);
  }
}
