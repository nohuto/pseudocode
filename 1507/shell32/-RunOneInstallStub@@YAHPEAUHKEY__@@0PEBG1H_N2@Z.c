/*
 * XREFs of ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x1801463D4
 * Callers:
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x180146130 (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     Template_zttt @ 0x1801190D8 (Template_zttt.c)
 *     ?GetVersionFromString@@YAJPEBGPEAK1@Z @ 0x1801469A4 (-GetVersionFromString@@YAJPEBGPEAK1@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?ConfirmUninstall@@YAIPEBG@Z @ 0x180251148 (-ConfirmUninstall@@YAIPEBG@Z.c)
 *     ?IndicateProgress@@YAXPEBGH@Z @ 0x180251268 (-IndicateProgress@@YAXPEBGH@Z.c)
 *     ?ShellComponentSetup@@YAXPEBG0@Z @ 0x180251420 (-ShellComponentSetup@@YAXPEBG0@Z.c)
 *     ShellExecuteRegApp @ 0x18057D210 (ShellExecuteRegApp.c)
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
  unsigned int v8; // r15d
  int v10; // r13d
  __int64 v11; // r9
  char v12; // al
  int v14; // ebx
  WCHAR *v15; // r12
  unsigned int v16; // ebx
  unsigned int v17; // r14d
  unsigned int v18; // esi
  char v19; // bl
  const WCHAR *v20; // rsi
  int v21; // eax
  int v22; // eax
  int v23; // eax
  bool v24; // [rsp+50h] [rbp-B0h]
  unsigned int v25; // [rsp+54h] [rbp-ACh]
  unsigned int v26; // [rsp+58h] [rbp-A8h] BYREF
  PCWSTR psz2; // [rsp+60h] [rbp-A0h]
  unsigned int v28; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v29; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v30; // [rsp+70h] [rbp-90h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-88h]
  HKEY phkResult; // [rsp+80h] [rbp-80h] BYREF
  HKEY hkey; // [rsp+88h] [rbp-78h] BYREF
  __int64 cbData; // [rsp+90h] [rbp-70h] BYREF
  BYTE v35[4]; // [rsp+98h] [rbp-68h] BYREF
  BYTE Data[4]; // [rsp+9Ch] [rbp-64h] BYREF
  BYTE v37[2]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v38[12]; // [rsp+B8h] [rbp-48h] BYREF
  WCHAR v39[24]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v40[24]; // [rsp+100h] [rbp+0h] BYREF
  BYTE v41[2]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 v42[264]; // [rsp+240h] [rbp+140h] BYREF
  unsigned __int16 pvData[264]; // [rsp+450h] [rbp+350h] BYREF
  WCHAR String[264]; // [rsp+660h] [rbp+560h] BYREF

  psz2 = a4;
  v8 = 0;
  hKey = a2;
  v25 = 0;
  v10 = 1;
  if ( RegOpenKeyExW(a1, a3, 0, 1u, &hkey) )
    return v25;
  LODWORD(cbData) = 4;
  v12 = !a6;
  phkResult = 0LL;
  v24 = !a6;
  if ( a7 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(hkey, 0LL, L"Enabled", v11, &v26) >= 0 )
    {
      v12 = v26 != 0;
      v24 = v26 != 0;
    }
    else
    {
      v12 = !a6;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    Template_zttt(a7, &Shell32_ActiveSetup_RunOneInstallStub_Start, a3, a6, a7, v12);
  LODWORD(cbData) = 520;
  if ( SHQueryValueExW(hkey, L"StubPath", 0LL, (DWORD *)&cbData + 1, pvData, (DWORD *)&cbData)
    || (unsigned int)(HIDWORD(cbData) - 1) > 1 )
  {
    RegCloseKey(hkey);
    return 0LL;
  }
  LODWORD(cbData) = 4;
  if ( !RegQueryValueExW(hkey, L"IsInstalled", 0LL, (LPDWORD)&cbData + 1, Data, (LPDWORD)&cbData)
    && (HIDWORD(cbData) == 4 || cbData == 0x300000004LL) )
  {
    v14 = *(_DWORD *)Data;
  }
  else
  {
    v14 = 1;
    *(_DWORD *)Data = 1;
  }
  memset_0(v42, 0, 0x208uLL);
  if ( v14 )
    SHRegGetStringExW(hkey, 0LL, L"ShellComponent", 2u, v42, 0x104u);
  v15 = String;
  if ( (int)SHLoadRegUIStringW(hkey, L"LocalizedName", String, 260LL) < 0 )
  {
    LODWORD(cbData) = 520;
    if ( SHQueryValueExW(hkey, &pvParam, 0LL, (DWORD *)&cbData + 1, String, (DWORD *)&cbData) || HIDWORD(cbData) != 1 )
    {
      v15 = v42;
      if ( !v42[0] )
        v15 = pvData;
    }
  }
  if ( !*(_DWORD *)Data )
  {
    if ( RegOpenKeyExW(a2, a3, 0, 1u, &phkResult) )
      goto LABEL_43;
    *(_DWORD *)v35 = 0;
    LODWORD(cbData) = 4;
    if ( !RegQueryValueExW(hkey, L"DontAsk", 0LL, (LPDWORD)&cbData + 1, v35, (LPDWORD)&cbData)
      && (HIDWORD(cbData) == 4 || cbData == 0x300000004LL)
      && *(_DWORD *)v35 == 1 )
    {
      goto LABEL_43;
    }
    if ( a5 != -1 && (a5 || *a3 != 62) )
    {
      if ( a5 != 1 )
        goto LABEL_108;
      if ( *a3 == 60 )
      {
LABEL_112:
        v25 = 1;
        goto LABEL_43;
      }
      if ( *a3 == 62 )
      {
LABEL_108:
        if ( a5 != 2 || *a3 != 60 )
        {
          if ( a5 && (a5 != 1 || *a3 != 60) )
            goto LABEL_43;
          goto LABEL_112;
        }
      }
    }
    if ( *(_DWORD *)v35 == 2 || ConfirmUninstall(v15) == 6 )
    {
      IndicateProgress(v15, 0);
      ShellExecuteRegApp(pvData, 10LL);
      RegCloseKey(phkResult);
      phkResult = 0LL;
      RegDeleteKeyExW(a2, a3, 0, 0);
    }
    goto LABEL_43;
  }
  v26 = 0;
  v16 = 0;
  v28 = 0;
  LODWORD(cbData) = 4;
  v17 = 0;
  if ( RegQueryValueExW(hkey, L"CloneUser", 0LL, (LPDWORD)&cbData + 1, v35, (LPDWORD)&cbData)
    || HIDWORD(cbData) != 4 && cbData != 0x300000004LL )
  {
    *(_DWORD *)v35 = 0;
  }
  LODWORD(cbData) = 48;
  if ( RegQueryValueExW(hkey, L"Version", 0LL, (LPDWORD)&cbData + 1, (LPBYTE)v39, (LPDWORD)&cbData)
    || HIDWORD(cbData) != 1
    || (int)GetVersionFromString(v39, &v29, &v30) < 0 )
  {
    v10 = 0;
    v18 = 0;
  }
  else
  {
    v8 = v30;
    v18 = v29;
  }
  LODWORD(cbData) = 20;
  if ( RegQueryValueExW(hkey, L"Locale", 0LL, (LPDWORD)&cbData + 1, v37, (LPDWORD)&cbData) || HIDWORD(cbData) != 1 )
    *(_WORD *)v37 = 0;
  if ( RegOpenKeyExW(hKey, a3, 0, 3u, &phkResult) )
  {
    phkResult = 0LL;
  }
  else
  {
    LODWORD(cbData) = 48;
    if ( !RegQueryValueExW(phkResult, L"Version", 0LL, (LPDWORD)&cbData + 1, (LPBYTE)v40, (LPDWORD)&cbData)
      && HIDWORD(cbData) == 1
      && (int)GetVersionFromString(v40, &v28, &v26) >= 0 )
    {
      v16 = v28;
      v17 = v26;
    }
    if ( *(_WORD *)v37 )
    {
      LODWORD(cbData) = 20;
      if ( !RegQueryValueExW(phkResult, L"Locale", 0LL, (LPDWORD)&cbData + 1, (LPBYTE)v38, (LPDWORD)&cbData)
        && HIDWORD(cbData) == 1
        && !lstrcmpW((LPCWSTR)v37, v38) )
      {
        *(_WORD *)v37 = 0;
      }
    }
    if ( *(_DWORD *)v35 )
    {
      LODWORD(cbData) = 258;
      if ( RegQueryValueExW(phkResult, L"Username", 0LL, (LPDWORD)&cbData + 1, v41, (LPDWORD)&cbData)
        || HIDWORD(cbData) != 1 )
      {
        *(_WORD *)v41 = 0;
      }
    }
  }
  if ( !phkResult || v10 && (v18 > v16 || v18 == v16 && v8 > v17) || *(_WORD *)v37 )
  {
    v20 = psz2;
  }
  else
  {
    if ( !*(_DWORD *)v35 )
      goto LABEL_43;
    v20 = psz2;
    if ( !StrCmpIW((PCWSTR)v41, psz2) )
      goto LABEL_43;
  }
  if ( a5 != -1 && (a5 || *a3 != 60) )
  {
    if ( a5 != 1 )
      goto LABEL_79;
    if ( *a3 == 60 )
      goto LABEL_83;
    if ( *a3 == 62 )
    {
LABEL_79:
      if ( a5 != 2 || *a3 != 62 )
      {
        if ( !a5 )
        {
          v25 = 1;
LABEL_43:
          v19 = v24;
          goto LABEL_44;
        }
        if ( a5 != 1 )
          goto LABEL_43;
LABEL_83:
        v19 = v24;
        if ( *a3 == 62 )
          v25 = 1;
        goto LABEL_44;
      }
    }
  }
  IndicateProgress(v15, 1);
  v19 = v24;
  if ( v24 )
  {
    if ( v42[0] )
      ShellComponentSetup(v42, pvData);
    else
      ShellExecuteRegApp(pvData, 10LL);
  }
  if ( !phkResult )
  {
    RegCreateKeyExW(hKey, a3, 0, 0LL, 0, 2u, 0LL, &phkResult, 0LL);
    if ( !phkResult )
      goto LABEL_46;
  }
  if ( v10 )
  {
    v21 = lstrlenW(v39);
    RegSetValueExW(phkResult, L"Version", 0, 1u, (const BYTE *)v39, 2 * v21 + 2);
  }
  if ( *(_WORD *)v37 )
  {
    v22 = lstrlenW((LPCWSTR)v37);
    RegSetValueExW(phkResult, L"Locale", 0, 1u, v37, 2 * v22 + 2);
  }
  if ( *(_DWORD *)v35 )
  {
    v23 = lstrlenW(v20);
    RegSetValueExW(phkResult, L"Username", 0, 1u, (const BYTE *)v20, 2 * v23 + 2);
  }
LABEL_44:
  if ( phkResult )
    RegCloseKey(phkResult);
LABEL_46:
  RegCloseKey(hkey);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    Template_zttt(a7, &Shell32_ActiveSetup_RunOneInstallStub_Stop, a3, a6, a7, v19);
  return v25;
}
