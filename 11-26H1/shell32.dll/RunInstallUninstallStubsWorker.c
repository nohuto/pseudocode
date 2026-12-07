/*
 * XREFs of ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z
 * Callers:
 *     RunInstallUninstallStubs
 * Callees:
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z
 *     ?RunPendingGPOs@@YAXXZ
 *     __security_check_cookie
 *     McTemplateU0z_EtwEventWriteTransfer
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
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  HWND v14; // rcx
  unsigned int v15; // edi
  LSTATUS v16; // eax
  ULONG v17; // eax
  WCHAR *v18; // rax
  ULONG nSize; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v22; // [rsp+68h] [rbp-98h] BYREF
  DWORD dwDisposition[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Data[80]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR NameBuffer[136]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 1;
  v7 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
  {
    McTemplateU0z_EtwEventWriteTransfer((__int64)a1, &Shell32_ActiveSetup_RunInstallUninstallStubsWorker_Start, a2);
  }
  v9 = 0;
  nSize = 129;
  hKey = 0LL;
  v22 = 0LL;
  v10 = NameBuffer;
  if ( !GetUserNameExW((EXTENDED_NAME_FORMAT)65538, NameBuffer, &nSize) )
  {
    v17 = nSize;
    if ( nSize > 0x102 )
    {
      ++nSize;
      v18 = (WCHAR *)LocalAlloc(0x40u, 2LL * (v17 + 2));
      v10 = v18;
      if ( v18 )
      {
        if ( GetUserNameExW((EXTENDED_NAME_FORMAT)65538, v18, &nSize) )
        {
          goto LABEL_4;
        }
        LocalFree(v10);
      }
      v10 = NameBuffer;
    }
    NameBuffer[0] = 0;
  }
LABEL_4:
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, v7, 0, 9u, &hKey) )
  {
    goto LABEL_5;
  }
  dwDisposition[0] = 0;
  if ( RegCreateKeyExW(HKEY_CURRENT_USER, v7, 0, (LPWSTR)&pszStart, 0, 0x2001Fu, 0LL, &v22, dwDisposition) )
  {
    goto LABEL_5;
  }
  if ( a1 )
  {
    RunOneInstallStub(hKey, v22, a1, v10, -1, a3, a4);
LABEL_5:
    RunPendingGPOs(v12, v11, v13);
    goto LABEL_6;
  }
  dwDisposition[0] = 160;
  if ( RegQueryValueExW(hKey, L"NoIE4StubProcessing", 0LL, 0LL, (LPBYTE)Data, dwDisposition) || *CharUpperW(Data) != 89 )
  {
    v15 = 0;
    while ( 1 )
    {
      if ( !v4 )
      {
        goto LABEL_31;
      }
      v4 = 0;
      if ( v15 == 1 )
      {
        v4 = RunOneInstallStub(hKey, v22, L"{89820200-ECBD-11cf-8B85-00AA005B4383}", v10, 1, a3, a4) != 0;
      }
      while ( 1 )
      {
        dwDisposition[0] = 80;
        v16 = RegEnumKeyExW(hKey, v9, Data, dwDisposition, 0LL, 0LL, 0LL, 0LL);
        if ( v16 == 234 )
        {
          goto LABEL_24;
        }
        if ( v16 )
        {
          break;
        }
        if ( v15 != 1 || lstrcmpiW(Data, L"{89820200-ECBD-11cf-8B85-00AA005B4383}") )
        {
          if ( (unsigned int)RunOneInstallStub(hKey, v22, Data, v10, v15, a3, a4) )
          {
            v4 = 1;
          }
        }
LABEL_24:
        ++v9;
      }
      ++v15;
      v9 = 0;
      if ( v15 >= 3 )
      {
LABEL_31:
        v7 = a2;
        goto LABEL_5;
      }
    }
  }
LABEL_6:
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  if ( v22 )
  {
    RegCloseKey(v22);
  }
  if ( v10 != NameBuffer )
  {
    LocalFree(v10);
  }
  v14 = g_hwndInstStubProgress;
  if ( g_hwndInstStubProgress )
  {
    DestroyWindow(g_hwndInstStubProgress);
    g_hwndInstStubProgress = 0LL;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
  {
    McTemplateU0z_EtwEventWriteTransfer((__int64)v14, &Shell32_ActiveSetup_RunInstallUninstallStubsWorker_Stop, v7);
  }
}
