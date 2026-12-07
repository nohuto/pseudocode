/*
 * XREFs of ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z
 * Callers:
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z
 * Callees:
 *     ?ConfirmUninstall@@YAIPEBG@Z
 *     ?GetVersionFromString@@YAJPEBGPEAK1@Z
 *     ?IndicateProgress@@YAXPEBGH@Z
 *     ?ShellComponentSetup@@YAXPEBG0@Z
 *     __security_check_cookie
 *     McTemplateU0zttt_EtwEventWriteTransfer
 *     memset_0
 *     ShellExecuteRegApp
 */

__int64 __fastcall RunOneInstallStub(
        HKEY a1,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5,
        bool a6,
        bool a7)
{
  DWORD v7; // r15d
  char v10; // al
  int v11; // ebx
  LSTATUS ValueW; // eax
  signed int v13; // ecx
  int v14; // ebx
  WCHAR *v15; // r12
  char v16; // bl
  unsigned int v18; // ebx
  DWORD v19; // r14d
  int v20; // r13d
  DWORD v21; // esi
  const WCHAR *v22; // rsi
  void *v23; // r8
  int v24; // eax
  int v25; // eax
  int v26; // eax
  void *v27; // r8
  bool v28; // [rsp+50h] [rbp-B0h]
  unsigned int v29; // [rsp+54h] [rbp-ACh]
  unsigned int v30; // [rsp+58h] [rbp-A8h] BYREF
  PCWSTR psz2; // [rsp+60h] [rbp-A0h]
  HKEY hKey; // [rsp+68h] [rbp-98h]
  HKEY phkResult; // [rsp+70h] [rbp-90h] BYREF
  HKEY hkey; // [rsp+78h] [rbp-88h] BYREF
  DWORD Type; // [rsp+80h] [rbp-80h] BYREF
  DWORD cbData; // [rsp+84h] [rbp-7Ch] BYREF
  BYTE pvData[4]; // [rsp+88h] [rbp-78h] BYREF
  DWORD pdwType; // [rsp+8Ch] [rbp-74h] BYREF
  DWORD pcbData; // [rsp+90h] [rbp-70h] BYREF
  BYTE Data[4]; // [rsp+94h] [rbp-6Ch] BYREF
  DWORD v41; // [rsp+98h] [rbp-68h] BYREF
  BYTE v42[2]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v43[12]; // [rsp+B8h] [rbp-48h] BYREF
  WCHAR v44[24]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v45[24]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v46[264]; // [rsp+130h] [rbp+30h] BYREF
  BYTE v47[2]; // [rsp+340h] [rbp+240h] BYREF
  unsigned __int16 v48[264]; // [rsp+450h] [rbp+350h] BYREF
  WCHAR String[264]; // [rsp+660h] [rbp+560h] BYREF

  v7 = 0;
  psz2 = a4;
  hKey = a2;
  v29 = 0;
  hkey = 0LL;
  if ( RegOpenKeyExW(a1, a3, 0, 1u, &hkey) )
  {
    return v29;
  }
  v10 = !a6;
  *(_DWORD *)Data = 0;
  Type = 0;
  cbData = 4;
  phkResult = 0LL;
  v28 = !a6;
  if ( !a7 )
  {
    goto LABEL_10;
  }
  pdwType = 0;
  pcbData = 4;
  v11 = 0;
  ValueW = RegGetValueW(hkey, 0LL, L"Enabled", 0x10000012u, &pdwType, pvData, &pcbData);
  v13 = ValueW;
  if ( !ValueW )
  {
    LOWORD(v13) = 13;
    if ( pdwType == 4 )
    {
      if ( *(_DWORD *)pvData <= 1u )
      {
        v13 = 0;
        LOBYTE(v11) = *(_DWORD *)pvData == 1;
        goto LABEL_7;
      }
    }
    else if ( pcbData == 4 && (unsigned __int16)(*(_WORD *)pvData - 48) <= 1u )
    {
      v13 = 0;
      LOBYTE(v11) = *(_WORD *)pvData == 49;
      goto LABEL_7;
    }
    goto LABEL_6;
  }
  if ( ValueW == 234 )
  {
    LOWORD(v13) = 13;
    goto LABEL_6;
  }
  if ( ValueW > 0 )
  {
LABEL_6:
    v13 = (unsigned __int16)v13 | 0x80070000;
  }
LABEL_7:
  if ( v13 < 0 )
  {
    v10 = !a6;
    goto LABEL_11;
  }
  v10 = v11 != 0;
LABEL_10:
  v28 = v10;
LABEL_11:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
  {
    McTemplateU0zttt_EtwEventWriteTransfer(a7, &Shell32_ActiveSetup_RunOneInstallStub_Start, a3, a6, a7, v10);
  }
  cbData = 520;
  if ( !SHQueryValueExW(hkey, L"StubPath", 0LL, &Type, v48, &cbData) && Type - 1 <= 1 )
  {
    cbData = 4;
    if ( !RegQueryValueExW(hkey, L"IsInstalled", 0LL, &Type, Data, &cbData) && (Type == 4 || Type == 3 && cbData == 4) )
    {
      v14 = *(_DWORD *)Data;
    }
    else
    {
      v14 = 1;
      *(_DWORD *)Data = 1;
    }
    memset_0(v46, 0, 0x208uLL);
    if ( v14 )
    {
      v41 = 520;
      if ( RegGetValueW(hkey, 0LL, L"ShellComponent", 2u, 0LL, v46, &v41) )
      {
        v46[0] = 0;
      }
    }
    v15 = String;
    if ( (int)SHLoadRegUIStringW((__int64)hkey, (__int64)L"LocalizedName", (__int64)String, 260LL) < 0 )
    {
      cbData = 520;
      if ( SHQueryValueExW(hkey, &pszStart, 0LL, &Type, String, &cbData) || Type != 1 )
      {
        v15 = v46;
        if ( !v46[0] )
        {
          v15 = v48;
        }
      }
    }
    if ( !*(_DWORD *)Data )
    {
      if ( RegOpenKeyExW(a2, a3, 0, 1u, &phkResult) )
      {
        goto LABEL_22;
      }
      *(_DWORD *)pvData = 0;
      cbData = 4;
      if ( !RegQueryValueExW(hkey, L"DontAsk", 0LL, &Type, pvData, &cbData)
        && (Type == 4 || Type == 3 && cbData == 4)
        && *(_DWORD *)pvData == 1 )
      {
        goto LABEL_22;
      }
      if ( a5 == -1 )
      {
LABEL_118:
        if ( *(_DWORD *)pvData == 2 || (unsigned int)ConfirmUninstall(v15) == 6 )
        {
          IndicateProgress(v15, 0);
          ShellExecuteRegApp(v48, 10, v27);
          RegCloseKey(phkResult);
          phkResult = 0LL;
          RegDeleteKeyExW(a2, a3, 0, 0);
        }
        goto LABEL_22;
      }
      if ( !a5 )
      {
        if ( *a3 == 62 )
        {
          goto LABEL_118;
        }
LABEL_128:
        if ( a5 == 2 )
        {
          if ( *a3 == 60 )
          {
            goto LABEL_118;
          }
LABEL_22:
          v16 = v28;
          goto LABEL_23;
        }
        goto LABEL_124;
      }
      if ( a5 != 1 )
      {
        goto LABEL_128;
      }
      if ( *a3 != 60 )
      {
        if ( *a3 != 62 )
        {
          goto LABEL_118;
        }
LABEL_124:
        if ( a5 && (a5 != 1 || *a3 != 60) )
        {
          goto LABEL_22;
        }
      }
LABEL_127:
      v29 = 1;
      goto LABEL_22;
    }
    pcbData = 0;
    v18 = 0;
    pdwType = 0;
    v30 = 0;
    v19 = 0;
    v41 = 0;
    *(_DWORD *)pvData = 0;
    cbData = 4;
    if ( RegQueryValueExW(hkey, L"CloneUser", 0LL, &Type, pvData, &cbData) || Type != 4 && (Type != 3 || cbData != 4) )
    {
      *(_DWORD *)pvData = 0;
    }
    cbData = 48;
    if ( RegQueryValueExW(hkey, L"Version", 0LL, &Type, (LPBYTE)v44, &cbData)
      || Type != 1
      || (int)GetVersionFromString(v44, &pcbData, &pdwType) < 0 )
    {
      v20 = 0;
      v21 = 0;
    }
    else
    {
      v21 = pcbData;
      v20 = 1;
      v7 = pdwType;
    }
    cbData = 20;
    if ( RegQueryValueExW(hkey, L"Locale", 0LL, &Type, v42, &cbData) || Type != 1 )
    {
      *(_WORD *)v42 = 0;
    }
    if ( RegOpenKeyExW(hKey, a3, 0, 3u, &phkResult) )
    {
      phkResult = 0LL;
    }
    else
    {
      cbData = 48;
      if ( !RegQueryValueExW(phkResult, L"Version", 0LL, &Type, (LPBYTE)v45, &cbData)
        && Type == 1
        && (int)GetVersionFromString(v45, &v30, &v41) >= 0 )
      {
        v18 = v30;
        v19 = v41;
      }
      if ( *(_WORD *)v42 )
      {
        cbData = 20;
        if ( !RegQueryValueExW(phkResult, L"Locale", 0LL, &Type, (LPBYTE)v43, &cbData)
          && Type == 1
          && !lstrcmpW((LPCWSTR)v42, v43) )
        {
          *(_WORD *)v42 = 0;
        }
      }
      if ( *(_DWORD *)pvData )
      {
        cbData = 258;
        if ( RegQueryValueExW(phkResult, L"Username", 0LL, &Type, v47, &cbData) || Type != 1 )
        {
          *(_WORD *)v47 = 0;
        }
      }
    }
    if ( !phkResult || v20 && (v21 > v18 || v21 == v18 && v7 > v19) || *(_WORD *)v42 )
    {
      v22 = psz2;
    }
    else
    {
      if ( !*(_DWORD *)pvData )
      {
        goto LABEL_22;
      }
      v22 = psz2;
      if ( !StrCmpIW((PCWSTR)v47, psz2) )
      {
        goto LABEL_22;
      }
    }
    if ( a5 == -1 )
    {
LABEL_88:
      IndicateProgress(v15, 1);
      v16 = v28;
      if ( v28 )
      {
        if ( v46[0] )
        {
          ShellComponentSetup(v46, v48);
        }
        else
        {
          ShellExecuteRegApp(v48, 10, v23);
        }
      }
      if ( !phkResult )
      {
        RegCreateKeyExW(hKey, a3, 0, 0LL, 0, 2u, 0LL, &phkResult, 0LL);
        if ( !phkResult )
        {
          goto LABEL_25;
        }
      }
      if ( v20 )
      {
        v24 = lstrlenW(v44);
        RegSetValueExW(phkResult, L"Version", 0, 1u, (const BYTE *)v44, 2 * v24 + 2);
      }
      if ( *(_WORD *)v42 )
      {
        v25 = lstrlenW((LPCWSTR)v42);
        RegSetValueExW(phkResult, L"Locale", 0, 1u, v42, 2 * v25 + 2);
      }
      if ( *(_DWORD *)pvData )
      {
        v26 = lstrlenW(v22);
        RegSetValueExW(phkResult, L"Username", 0, 1u, (const BYTE *)v22, 2 * v26 + 2);
        v29 = 0;
      }
LABEL_23:
      if ( phkResult )
      {
        RegCloseKey(phkResult);
      }
LABEL_25:
      RegCloseKey(hkey);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
      {
        McTemplateU0zttt_EtwEventWriteTransfer(a7, &Shell32_ActiveSetup_RunOneInstallStub_Stop, a3, a6, a7, v16);
      }
      return v29;
    }
    if ( a5 )
    {
      if ( a5 == 1 )
      {
        if ( *a3 == 60 )
        {
          goto LABEL_96;
        }
        if ( *a3 != 62 )
        {
          goto LABEL_88;
        }
LABEL_94:
        if ( !a5 )
        {
          goto LABEL_127;
        }
        if ( a5 != 1 )
        {
          goto LABEL_22;
        }
LABEL_96:
        v16 = v28;
        if ( *a3 == 62 )
        {
          v29 = 1;
        }
        goto LABEL_23;
      }
    }
    else if ( *a3 == 60 )
    {
      goto LABEL_88;
    }
    if ( a5 == 2 )
    {
      if ( *a3 != 62 )
      {
        goto LABEL_22;
      }
      goto LABEL_88;
    }
    goto LABEL_94;
  }
  RegCloseKey(hkey);
  return 0LL;
}
