/*
 * XREFs of ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x180088FB4
 * Callers:
 *     RunInstallUninstallStubs @ 0x180088EE0 (RunInstallUninstallStubs.c)
 * Callees:
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x1800893BC (-RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z.c)
 *     ?RunPendingGPOs@@YAXXZ @ 0x180089E34 (-RunPendingGPOs@@YAXXZ.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1801AFF1C (McTemplateU0z_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall RunInstallUninstallStubsWorker(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        bool a3,
        bool a4)
{
  BOOL v4; // esi
  const WCHAR *v7; // r15
  DWORD v9; // r14d
  WCHAR *v10; // rbx
  HWND v11; // rcx
  unsigned int v12; // edi
  LSTATUS v13; // eax
  ULONG v14; // eax
  WCHAR *v15; // rax
  ULONG nSize; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v19; // [rsp+68h] [rbp-98h] BYREF
  DWORD dwDisposition[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Data[80]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR NameBuffer[136]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 1;
  v7 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(a1, &Shell32_ActiveSetup_RunInstallUninstallStubsWorker_Start, a2);
  v9 = 0;
  nSize = 129;
  hKey = 0LL;
  v19 = 0LL;
  v10 = NameBuffer;
  if ( !GetUserNameExW((EXTENDED_NAME_FORMAT)65538, NameBuffer, &nSize) )
  {
    v14 = nSize;
    if ( nSize > 0x102 )
    {
      ++nSize;
      v15 = (WCHAR *)LocalAlloc(0x40u, 2LL * (v14 + 2));
      v10 = v15;
      if ( v15 )
      {
        if ( GetUserNameExW((EXTENDED_NAME_FORMAT)65538, v15, &nSize) )
          goto LABEL_4;
        LocalFree(v10);
      }
      v10 = NameBuffer;
    }
    NameBuffer[0] = 0;
  }
LABEL_4:
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, v7, 0, 9u, &hKey) )
    goto LABEL_5;
  dwDisposition[0] = 0;
  if ( RegCreateKeyExW(HKEY_CURRENT_USER, v7, 0, (LPWSTR)&pszStart, 0, 0x2001Fu, 0LL, &v19, dwDisposition) )
    goto LABEL_5;
  if ( a1 )
  {
    RunOneInstallStub(hKey, v19, a1, v10, -1, a3, a4);
LABEL_5:
    RunPendingGPOs();
    goto LABEL_6;
  }
  dwDisposition[0] = 160;
  if ( RegQueryValueExW(hKey, L"NoIE4StubProcessing", 0LL, 0LL, (LPBYTE)Data, dwDisposition) || *CharUpperW(Data) != 89 )
  {
    v12 = 0;
    while ( 1 )
    {
      if ( !v4 )
        goto LABEL_31;
      v4 = 0;
      if ( v12 == 1 )
        v4 = RunOneInstallStub(hKey, v19, L"{89820200-ECBD-11cf-8B85-00AA005B4383}", v10, 1, a3, a4) != 0;
      while ( 1 )
      {
        dwDisposition[0] = 80;
        v13 = RegEnumKeyExW(hKey, v9, Data, dwDisposition, 0LL, 0LL, 0LL, 0LL);
        if ( v13 == 234 )
          goto LABEL_24;
        if ( v13 )
          break;
        if ( v12 != 1 || lstrcmpiW(Data, L"{89820200-ECBD-11cf-8B85-00AA005B4383}") )
        {
          if ( RunOneInstallStub(hKey, v19, Data, v10, v12, a3, a4) )
            v4 = 1;
        }
LABEL_24:
        ++v9;
      }
      ++v12;
      v9 = 0;
      if ( v12 >= 3 )
      {
LABEL_31:
        v7 = a2;
        goto LABEL_5;
      }
    }
  }
LABEL_6:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v19 )
    RegCloseKey(v19);
  if ( v10 != NameBuffer )
    LocalFree(v10);
  v11 = g_hwndInstStubProgress;
  if ( g_hwndInstStubProgress )
  {
    DestroyWindow(g_hwndInstStubProgress);
    g_hwndInstStubProgress = 0LL;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(v11, &Shell32_ActiveSetup_RunInstallUninstallStubsWorker_Stop, v7);
}
