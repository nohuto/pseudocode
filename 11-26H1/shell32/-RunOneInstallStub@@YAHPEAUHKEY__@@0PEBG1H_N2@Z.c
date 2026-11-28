/*
 * XREFs of ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x1800893BC
 * Callers:
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x180088FB4 (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 * Callees:
 *     ?GetVersionFromString@@YAJPEBGPEAK1@Z @ 0x18008A0B0 (-GetVersionFromString@@YAJPEBGPEAK1@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?ConfirmUninstall@@YAIPEBG@Z @ 0x18032830C (-ConfirmUninstall@@YAIPEBG@Z.c)
 *     ?IndicateProgress@@YAXPEBGH@Z @ 0x18032845C (-IndicateProgress@@YAXPEBGH@Z.c)
 *     ?ShellComponentSetup@@YAXPEBG0@Z @ 0x180328600 (-ShellComponentSetup@@YAXPEBG0@Z.c)
 *     McTemplateU0zttt_EtwEventWriteTransfer @ 0x180328674 (McTemplateU0zttt_EtwEventWriteTransfer.c)
 *     ShellExecuteRegApp @ 0x180584728 (ShellExecuteRegApp.c)
 */

__int64 __fastcall RunOneInstallStub(
        HKEY a1,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5,
        bool a6,
        char a7)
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
  int v23; // eax
  int v24; // eax
  int v25; // eax
  bool v26; // [rsp+50h] [rbp-B0h]
  unsigned int v27; // [rsp+54h] [rbp-ACh]
  unsigned int v28; // [rsp+58h] [rbp-A8h] BYREF
  PCWSTR psz2; // [rsp+60h] [rbp-A0h]
  HKEY hKey; // [rsp+68h] [rbp-98h]
  HKEY phkResult; // [rsp+70h] [rbp-90h] BYREF
  HKEY hkey; // [rsp+78h] [rbp-88h] BYREF
  __int64 Type; // [rsp+80h] [rbp-80h] BYREF
  BYTE pvData[4]; // [rsp+88h] [rbp-78h] BYREF
  DWORD pdwType; // [rsp+8Ch] [rbp-74h] BYREF
  DWORD pcbData; // [rsp+90h] [rbp-70h] BYREF
  BYTE Data[4]; // [rsp+94h] [rbp-6Ch] BYREF
  DWORD v38; // [rsp+98h] [rbp-68h] BYREF
  BYTE v39[2]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v40[12]; // [rsp+B8h] [rbp-48h] BYREF
  WCHAR v41[24]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v42[24]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v43[264]; // [rsp+130h] [rbp+30h] BYREF
  BYTE v44[2]; // [rsp+340h] [rbp+240h] BYREF
  unsigned __int16 v45[264]; // [rsp+450h] [rbp+350h] BYREF
  WCHAR String[264]; // [rsp+660h] [rbp+560h] BYREF

  v7 = 0;
  psz2 = a4;
  hKey = a2;
  v27 = 0;
  hkey = 0LL;
  if ( RegOpenKeyExW(a1, a3, 0, 1u, &hkey) )
    return v27;
  v10 = !a6;
  *(_DWORD *)Data = 0;
  Type = 0x400000000LL;
  phkResult = 0LL;
  v26 = !a6;
  if ( !a7 )
    goto LABEL_10;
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
LABEL_6:
    v13 = (unsigned __int16)v13 | 0x80070000;
LABEL_7:
  if ( v13 < 0 )
  {
    v10 = !a6;
    goto LABEL_11;
  }
  v10 = v11 != 0;
LABEL_10:
  v26 = v10;
LABEL_11:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
    McTemplateU0zttt_EtwEventWriteTransfer(
      (unsigned __int8)a7,
      (unsigned int)&Shell32_ActiveSetup_RunOneInstallStub_Start,
      (_DWORD)a3,
      a6,
      a7,
      v10);
  HIDWORD(Type) = 520;
  if ( !SHQueryValueExW(hkey, L"StubPath", 0LL, (DWORD *)&Type, v45, (DWORD *)&Type + 1)
    && (unsigned int)(Type - 1) <= 1 )
  {
    HIDWORD(Type) = 4;
    if ( !RegQueryValueExW(hkey, L"IsInstalled", 0LL, (LPDWORD)&Type, Data, (LPDWORD)&Type + 1)
      && ((_DWORD)Type == 4 || Type == 0x400000003LL) )
    {
      v14 = *(_DWORD *)Data;
    }
    else
    {
      v14 = 1;
      *(_DWORD *)Data = 1;
    }
    memset_0(v43, 0, 0x208uLL);
    if ( v14 )
    {
      v38 = 520;
      if ( RegGetValueW(hkey, 0LL, L"ShellComponent", 2u, 0LL, v43, &v38) )
        v43[0] = 0;
    }
    v15 = String;
    if ( (int)SHLoadRegUIStringW(hkey, L"LocalizedName", String, 260LL) < 0 )
    {
      HIDWORD(Type) = 520;
      if ( SHQueryValueExW(hkey, &pszStart, 0LL, (DWORD *)&Type, String, (DWORD *)&Type + 1) || (_DWORD)Type != 1 )
      {
        v15 = v43;
        if ( !v43[0] )
          v15 = v45;
      }
    }
    if ( !*(_DWORD *)Data )
    {
      if ( RegOpenKeyExW(a2, a3, 0, 1u, &phkResult) )
        goto LABEL_22;
      *(_DWORD *)pvData = 0;
      HIDWORD(Type) = 4;
      if ( !RegQueryValueExW(hkey, L"DontAsk", 0LL, (LPDWORD)&Type, pvData, (LPDWORD)&Type + 1)
        && ((_DWORD)Type == 4 || Type == 0x400000003LL)
        && *(_DWORD *)pvData == 1 )
      {
        goto LABEL_22;
      }
      if ( a5 == -1 )
      {
LABEL_115:
        if ( *(_DWORD *)pvData == 2 || ConfirmUninstall(v15) == 6 )
        {
          IndicateProgress(v15, 0);
          ShellExecuteRegApp(v45, 10LL);
          RegCloseKey(phkResult);
          phkResult = 0LL;
          RegDeleteKeyExW(a2, a3, 0, 0);
        }
        goto LABEL_22;
      }
      if ( !a5 )
      {
        if ( *a3 == 62 )
          goto LABEL_115;
LABEL_125:
        if ( a5 == 2 )
        {
          if ( *a3 == 60 )
            goto LABEL_115;
LABEL_22:
          v16 = v26;
          goto LABEL_23;
        }
        goto LABEL_121;
      }
      if ( a5 != 1 )
        goto LABEL_125;
      if ( *a3 != 60 )
      {
        if ( *a3 != 62 )
          goto LABEL_115;
LABEL_121:
        if ( a5 && (a5 != 1 || *a3 != 60) )
          goto LABEL_22;
      }
LABEL_124:
      v27 = 1;
      goto LABEL_22;
    }
    pcbData = 0;
    v18 = 0;
    pdwType = 0;
    v28 = 0;
    v19 = 0;
    v38 = 0;
    *(_DWORD *)pvData = 0;
    HIDWORD(Type) = 4;
    if ( RegQueryValueExW(hkey, L"CloneUser", 0LL, (LPDWORD)&Type, pvData, (LPDWORD)&Type + 1)
      || (_DWORD)Type != 4 && Type != 0x400000003LL )
    {
      *(_DWORD *)pvData = 0;
    }
    HIDWORD(Type) = 48;
    if ( RegQueryValueExW(hkey, L"Version", 0LL, (LPDWORD)&Type, (LPBYTE)v41, (LPDWORD)&Type + 1)
      || (_DWORD)Type != 1
      || (int)GetVersionFromString(v41, &pcbData, &pdwType) < 0 )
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
    HIDWORD(Type) = 20;
    if ( RegQueryValueExW(hkey, L"Locale", 0LL, (LPDWORD)&Type, v39, (LPDWORD)&Type + 1) || (_DWORD)Type != 1 )
      *(_WORD *)v39 = 0;
    if ( RegOpenKeyExW(hKey, a3, 0, 3u, &phkResult) )
    {
      phkResult = 0LL;
    }
    else
    {
      HIDWORD(Type) = 48;
      if ( !RegQueryValueExW(phkResult, L"Version", 0LL, (LPDWORD)&Type, (LPBYTE)v42, (LPDWORD)&Type + 1)
        && (_DWORD)Type == 1
        && (int)GetVersionFromString(v42, &v28, &v38) >= 0 )
      {
        v18 = v28;
        v19 = v38;
      }
      if ( *(_WORD *)v39 )
      {
        HIDWORD(Type) = 20;
        if ( !RegQueryValueExW(phkResult, L"Locale", 0LL, (LPDWORD)&Type, (LPBYTE)v40, (LPDWORD)&Type + 1)
          && (_DWORD)Type == 1
          && !lstrcmpW((LPCWSTR)v39, v40) )
        {
          *(_WORD *)v39 = 0;
        }
      }
      if ( *(_DWORD *)pvData )
      {
        HIDWORD(Type) = 258;
        if ( RegQueryValueExW(phkResult, L"Username", 0LL, (LPDWORD)&Type, v44, (LPDWORD)&Type + 1) || (_DWORD)Type != 1 )
          *(_WORD *)v44 = 0;
      }
    }
    if ( !phkResult || v20 && (v21 > v18 || v21 == v18 && v7 > v19) || *(_WORD *)v39 )
    {
      v22 = psz2;
    }
    else
    {
      if ( !*(_DWORD *)pvData )
        goto LABEL_22;
      v22 = psz2;
      if ( !StrCmpIW((PCWSTR)v44, psz2) )
        goto LABEL_22;
    }
    if ( a5 == -1 )
    {
LABEL_86:
      IndicateProgress(v15, 1);
      v16 = v26;
      if ( v26 )
      {
        if ( v43[0] )
          ShellComponentSetup(v43, v45);
        else
          ShellExecuteRegApp(v45, 10LL);
      }
      if ( !phkResult )
      {
        RegCreateKeyExW(hKey, a3, 0, 0LL, 0, 2u, 0LL, &phkResult, 0LL);
        if ( !phkResult )
          goto LABEL_25;
      }
      if ( v20 )
      {
        v23 = lstrlenW(v41);
        RegSetValueExW(phkResult, L"Version", 0, 1u, (const BYTE *)v41, 2 * v23 + 2);
      }
      if ( *(_WORD *)v39 )
      {
        v24 = lstrlenW((LPCWSTR)v39);
        RegSetValueExW(phkResult, L"Locale", 0, 1u, v39, 2 * v24 + 2);
      }
      if ( *(_DWORD *)pvData )
      {
        v25 = lstrlenW(v22);
        RegSetValueExW(phkResult, L"Username", 0, 1u, (const BYTE *)v22, 2 * v25 + 2);
        v27 = 0;
      }
LABEL_23:
      if ( phkResult )
        RegCloseKey(phkResult);
LABEL_25:
      RegCloseKey(hkey);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000000LL) != 0 )
        McTemplateU0zttt_EtwEventWriteTransfer(
          (unsigned __int8)a7,
          (unsigned int)&Shell32_ActiveSetup_RunOneInstallStub_Stop,
          (_DWORD)a3,
          a6,
          a7,
          v16);
      return v27;
    }
    if ( a5 )
    {
      if ( a5 == 1 )
      {
        if ( *a3 == 60 )
          goto LABEL_94;
        if ( *a3 != 62 )
          goto LABEL_86;
LABEL_92:
        if ( !a5 )
          goto LABEL_124;
        if ( a5 != 1 )
          goto LABEL_22;
LABEL_94:
        v16 = v26;
        if ( *a3 == 62 )
          v27 = 1;
        goto LABEL_23;
      }
    }
    else if ( *a3 == 60 )
    {
      goto LABEL_86;
    }
    if ( a5 == 2 )
    {
      if ( *a3 != 62 )
        goto LABEL_22;
      goto LABEL_86;
    }
    goto LABEL_92;
  }
  RegCloseKey(hkey);
  return 0LL;
}
