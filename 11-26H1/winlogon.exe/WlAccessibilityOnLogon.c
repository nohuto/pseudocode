/*
 * XREFs of ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z
 *     ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z
 *     ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0PEBG@Z
 *     ?WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DD
 */

__int64 __fastcall WlAccessibilityOnLogon(RTL_SRWLOCK **a1, int a2)
{
  BOOL v4; // r12d
  BOOL v5; // r14d
  int v6; // r15d
  int v7; // eax
  __int64 v8; // r8
  LSTATUS v9; // eax
  _WORD *v10; // rbx
  CMachine *v11; // rcx
  unsigned __int16 v12; // dx
  int v13; // r9d
  LSTATUS v14; // eax
  LSTATUS v15; // eax
  _WORD *v16; // rbx
  CMachine *v17; // r10
  unsigned __int16 v18; // dx
  int v19; // r9d
  LSTATUS v20; // eax
  LSTATUS v21; // eax
  DWORD v22; // ebx
  HANDLE ProcessHeap; // rax
  _WORD *v24; // rbx
  unsigned __int16 v25; // dx
  int v26; // r9d
  LSTATUS v27; // eax
  RTL_SRWLOCK *v28; // rax
  unsigned int v29; // ebx
  CMachine *v30; // rcx
  unsigned int started; // eax
  unsigned __int16 v32; // dx
  int Ptr; // r9d
  HKEY v34; // rcx
  HKEY v35; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-C8h]
  HKEY hKey; // [rsp+58h] [rbp-90h] BYREF
  HKEY v39; // [rsp+60h] [rbp-88h] BYREF
  HKEY v40; // [rsp+68h] [rbp-80h] BYREF
  DWORD v41; // [rsp+70h] [rbp-78h] BYREF
  HKEY v42; // [rsp+78h] [rbp-70h] BYREF
  void *v43; // [rsp+80h] [rbp-68h] BYREF
  void *v44; // [rsp+88h] [rbp-60h] BYREF
  void *v45; // [rsp+90h] [rbp-58h] BYREF
  HKEY v46; // [rsp+98h] [rbp-50h] BYREF
  int v47; // [rsp+A0h] [rbp-48h]
  BOOL v48; // [rsp+A4h] [rbp-44h]
  BOOL v49; // [rsp+A8h] [rbp-40h]
  LPCWSTR lpSubKey[2]; // [rsp+B0h] [rbp-38h] BYREF
  DWORD cbData; // [rsp+100h] [rbp+18h] BYREF
  DWORD lpcbData; // [rsp+108h] [rbp+20h] BYREF

  v46 = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  hKey = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = CSession::TerminateAtJob(a1[2]);
  if ( v7
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x39u, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v7);
  }
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\OOBE",
         0,
         0xF003Fu,
         &hKey) )
  {
    goto LABEL_70;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Au, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids);
  }
  v43 = 0LL;
  cbData = 0;
  v9 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, 0LL, &cbData);
  if ( !cbData || v9 )
  {
    goto LABEL_34;
  }
  v10 = WLAlloc(cbData);
  v43 = v10;
  if ( v10 )
  {
    v14 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, (LPBYTE)v10, &cbData);
    if ( !v14 )
    {
      if ( (unsigned int)_o__wcsnicmp((__int64)L" ", (__int64)v10, 2LL) && *v10 )
      {
        v6 = 1;
        v47 = 1;
        v42 = 0LL;
        if ( !RegCreateKeyExW(
                (HKEY)a1[4][29].Ptr,
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                0,
                0LL,
                1u,
                0xF003Fu,
                0LL,
                &v42,
                0LL)
          && !(unsigned int)WlAccessibilitypCopyConfiguration(v42, hKey, L"SettingConfiguration") )
        {
          RegSetValueExW(hKey, L"SettingConfiguration", 0, 1u, L" ", 4u);
        }
        if ( v42 )
        {
          RegCloseKey(v42);
        }
      }
      else
      {
        v6 = 0;
        v47 = 0;
      }
      goto LABEL_32;
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 60;
      v13 = v14;
      goto LABEL_18;
    }
  }
  else
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 59;
      v13 = 14;
LABEL_18:
      WPP_SF_d(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v13);
    }
  }
LABEL_32:
  if ( v10 )
  {
    UHHeapFree(&v43);
  }
LABEL_34:
  v44 = 0LL;
  lpcbData = 0;
  v15 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &lpcbData);
  if ( !lpcbData || v15 )
  {
LABEL_70:
    v17 = WPP_GLOBAL_Control;
    goto LABEL_55;
  }
  v16 = WLAlloc(lpcbData);
  v44 = v16;
  if ( v16 )
  {
    v20 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, (LPBYTE)v16, &lpcbData);
    if ( !v20 )
    {
      v5 = (unsigned int)_o__wcsnicmp((__int64)L" ", (__int64)v16, 2LL) && *v16;
      v48 = v5;
      goto LABEL_52;
    }
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18 = 62;
      v19 = v20;
      goto LABEL_41;
    }
  }
  else
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18 = 61;
      v19 = 14;
LABEL_41:
      WPP_SF_d(*((_QWORD *)v17 + 2), v18, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v19);
LABEL_52:
      v17 = WPP_GLOBAL_Control;
    }
  }
  if ( v16 )
  {
    UHHeapFree(&v44);
    v17 = WPP_GLOBAL_Control;
  }
LABEL_55:
  if ( v5 && v6 )
  {
    goto LABEL_130;
  }
  if ( RegOpenKeyExW(
         (HKEY)a1[4][29].Ptr,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
         0,
         1u,
         &v40) )
  {
    goto LABEL_84;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Fu, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids);
  }
  v45 = 0LL;
  v41 = 0;
  v21 = RegQueryValueExW(v40, L"Configuration", 0LL, 0LL, 0LL, &v41);
  if ( !v41 || v21 )
  {
    goto LABEL_84;
  }
  v22 = v41;
  ProcessHeap = GetProcessHeap();
  v24 = HeapAlloc(ProcessHeap, 8u, v22);
  v45 = v24;
  if ( v24 )
  {
    v27 = RegQueryValueExW(v40, L"Configuration", 0LL, 0LL, (LPBYTE)v24, &v41);
    if ( !v27 )
    {
      v4 = (unsigned int)_o__wcsnicmp((__int64)L" ", (__int64)v24, 2LL) && *v24;
      v49 = v4;
      goto LABEL_81;
    }
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_82;
    }
    v25 = 65;
    v26 = v27;
  }
  else
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_82;
    }
    v25 = 64;
    v26 = 14;
  }
  WPP_SF_d(*((_QWORD *)v17 + 2), v25, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v26);
LABEL_81:
  v17 = WPP_GLOBAL_Control;
LABEL_82:
  if ( !v24 )
  {
    goto LABEL_85;
  }
  UHHeapFree(&v45);
LABEL_84:
  v17 = WPP_GLOBAL_Control;
LABEL_85:
  if ( !v4 )
  {
    if ( v17 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v17 + 7) & 0x40000) != 0 && *((_BYTE *)v17 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v17 + 2), 0x42u, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids);
    }
    v28 = a1[2];
    lpSubKey[0] = 0LL;
    v29 = WlAccessibilitypConstructSATKeyName((unsigned int)v28[11].Ptr, (unsigned __int16 **)lpSubKey);
    if ( !v29 )
    {
      v29 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0xF003Fu, &v39);
      UHHeapFree((void **)lpSubKey);
    }
    if ( v29 == 2 )
    {
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x43u,
          (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids,
          (int)a1[2][11].Ptr);
        v30 = WPP_GLOBAL_Control;
      }
      v29 = 0;
      if ( !v5 && !v6 )
      {
        WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v39);
LABEL_167:
        v30 = WPP_GLOBAL_Control;
        goto LABEL_168;
      }
    }
    else
    {
      if ( !v29 && !v5 && !v6 )
      {
        if ( v39 )
        {
          RegCloseKey(v39);
        }
        WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v39);
      }
      v30 = WPP_GLOBAL_Control;
    }
    if ( v29 )
    {
      if ( v30 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v30 + 7) & 0x40000) != 0 && *((_BYTE *)v30 + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)v30 + 2), 0x44u, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v29);
        v30 = WPP_GLOBAL_Control;
      }
      if ( !v5 && !v6 )
      {
        goto LABEL_168;
      }
    }
    started = RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                0,
                1u,
                &v46);
    v29 = started;
    if ( started )
    {
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v32 = 69;
LABEL_119:
        Ptr = started;
LABEL_120:
        WPP_SF_d(*((_QWORD *)v30 + 2), v32, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, Ptr);
        goto LABEL_167;
      }
      goto LABEL_168;
    }
    v29 = WlAccessibilitypCompareConfiguration(v46, v39);
    if ( !v29 )
    {
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v32 = 70;
        Ptr = (int)a1[2][11].Ptr;
        goto LABEL_120;
      }
      goto LABEL_168;
    }
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(phkResult) = a1[2][11].Ptr;
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x47u,
        (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids,
        v29,
        phkResult);
      v17 = WPP_GLOBAL_Control;
    }
  }
LABEL_130:
  v34 = v39;
  if ( !v39 )
  {
    v29 = WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v39);
    if ( v29 )
    {
      goto LABEL_167;
    }
    v34 = v39;
    v17 = WPP_GLOBAL_Control;
  }
  if ( !v5 )
  {
    if ( v4 )
    {
      started = WlAccessibilitypCopyConfiguration(v34, v40, L"Configuration");
      v29 = started;
      if ( started )
      {
        v30 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v32 = 76;
          goto LABEL_119;
        }
        goto LABEL_168;
      }
    }
LABEL_161:
    started = WlAccessibilitypStartProcessInAtJob((struct _WLSM_GLOBAL_CONTEXT *)a1, (char *)L"atbroker.exe", v8, a2);
    v29 = started;
    if ( !started )
    {
      v29 = 0;
      goto LABEL_167;
    }
    v30 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v32 = 77;
      goto LABEL_119;
    }
    goto LABEL_168;
  }
  if ( v17 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v17 + 7) & 0x40000) != 0 && *((_BYTE *)v17 + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)v17 + 2), 0x48u, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids);
    v34 = v39;
  }
  v29 = WlAccessibilitypCopyConfiguration(v34, hKey, L"Configuration");
  RegSetValueExW(hKey, L"Configuration", 0, 1u, L" ", 4u);
  if ( v29 )
  {
    v30 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v32 = 73;
      Ptr = v29;
      goto LABEL_120;
    }
    goto LABEL_168;
  }
  v35 = v40;
  if ( v40 )
  {
LABEL_150:
    v29 = WlAccessibilitypCopyConfigurationSettings(v35, hKey);
    RegDeleteTreeW(hKey, L"ATConfig");
    if ( v29 )
    {
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v32 = 75;
        Ptr = v29;
        goto LABEL_120;
      }
      goto LABEL_168;
    }
    goto LABEL_161;
  }
  started = RegCreateKeyExW(
              (HKEY)a1[4][29].Ptr,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
              0,
              0LL,
              1u,
              0xF003Fu,
              0LL,
              &v40,
              0LL);
  v29 = started;
  if ( !started )
  {
    v35 = v40;
    goto LABEL_150;
  }
  v30 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v32 = 74;
    goto LABEL_119;
  }
LABEL_168:
  if ( v39 )
  {
    RegCloseKey(v39);
    v30 = WPP_GLOBAL_Control;
  }
  if ( v46 )
  {
    RegCloseKey(v46);
    v30 = WPP_GLOBAL_Control;
  }
  if ( v40 )
  {
    RegCloseKey(v40);
    v30 = WPP_GLOBAL_Control;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v30 = WPP_GLOBAL_Control;
  }
  if ( v30 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v30 + 7) & 0x40000) != 0 && *((_BYTE *)v30 + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)v30 + 2), 0x4Eu, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v29);
  }
  return v29;
}
