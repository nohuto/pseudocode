/*
 * XREFs of ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140014640
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013710 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x1400152F0 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x140015460 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x140016850 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x140016CD0 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z @ 0x14005F578 (-WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z.c)
 *     ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0PEBG@Z @ 0x14005F810 (-WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0PEBG@Z.c)
 *     ?WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z @ 0x14005F9B0 (-WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z.c)
 */

__int64 __fastcall WlAccessibilityOnLogon(CSession **a1, int a2)
{
  BOOL v4; // r12d
  BOOL v5; // r14d
  int v6; // r15d
  unsigned int v7; // eax
  unsigned int v8; // r8d
  LSTATUS v9; // eax
  BYTE *v10; // rbx
  CMachine *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r9
  unsigned __int32 v14; // eax
  LSTATUS v15; // eax
  BYTE *v16; // rbx
  CMachine *v17; // r10
  __int64 v18; // rdx
  __int64 v19; // r9
  unsigned __int32 v20; // eax
  LSTATUS v21; // eax
  DWORD v22; // ebx
  HANDLE ProcessHeap; // rax
  BYTE *v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // r9
  unsigned __int32 v27; // eax
  CSession *v28; // rax
  unsigned __int32 v29; // ebx
  CMachine *v30; // rcx
  unsigned __int32 started; // eax
  __int64 v32; // rdx
  __int64 v33; // r9
  HKEY v34; // rcx
  bool v35; // r8
  HKEY v36; // rcx
  void **phkResult; // [rsp+20h] [rbp-C8h]
  HKEY hKey; // [rsp+58h] [rbp-90h] BYREF
  HKEY v40; // [rsp+60h] [rbp-88h] BYREF
  HKEY v41; // [rsp+68h] [rbp-80h] BYREF
  DWORD v42; // [rsp+70h] [rbp-78h] BYREF
  HKEY v43; // [rsp+78h] [rbp-70h] BYREF
  BYTE *v44; // [rsp+80h] [rbp-68h] BYREF
  BYTE *v45; // [rsp+88h] [rbp-60h] BYREF
  BYTE *v46; // [rsp+90h] [rbp-58h] BYREF
  HKEY v47; // [rsp+98h] [rbp-50h] BYREF
  int v48; // [rsp+A0h] [rbp-48h]
  BOOL v49; // [rsp+A4h] [rbp-44h]
  BOOL v50; // [rsp+A8h] [rbp-40h]
  LPCWSTR lpSubKey[2]; // [rsp+B0h] [rbp-38h] BYREF
  DWORD cbData; // [rsp+100h] [rbp+18h] BYREF
  DWORD lpcbData; // [rsp+108h] [rbp+20h] BYREF

  v47 = 0LL;
  v41 = 0LL;
  v40 = 0LL;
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
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v7);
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids);
  }
  v44 = 0LL;
  cbData = 0;
  v9 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, 0LL, &cbData);
  if ( !cbData || v9 )
    goto LABEL_34;
  v10 = (BYTE *)WLAlloc(cbData);
  v44 = v10;
  if ( v10 )
  {
    v14 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, v10, &cbData);
    if ( !v14 )
    {
      if ( (unsigned int)_o__wcsnicmp(L" ", v10, 2LL) && *(_WORD *)v10 )
      {
        v6 = 1;
        v48 = 1;
        v43 = 0LL;
        if ( !RegCreateKeyExW(
                *((HKEY *)a1[4] + 29),
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                0,
                0LL,
                1u,
                0xF003Fu,
                0LL,
                &v43,
                0LL)
          && !WlAccessibilitypCopyConfiguration(v43, hKey, L"SettingConfiguration") )
        {
          RegSetValueExW(hKey, L"SettingConfiguration", 0, 1u, L" ", 4u);
        }
        if ( v43 )
          RegCloseKey(v43);
      }
      else
      {
        v6 = 0;
        v48 = 0;
      }
      goto LABEL_32;
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 60LL;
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
      v12 = 59LL;
      v13 = 14LL;
LABEL_18:
      WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v13);
    }
  }
LABEL_32:
  if ( v10 )
    UHHeapFree(&v44);
LABEL_34:
  v45 = 0LL;
  lpcbData = 0;
  v15 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &lpcbData);
  if ( !lpcbData || v15 )
  {
LABEL_70:
    v17 = WPP_GLOBAL_Control;
    goto LABEL_55;
  }
  v16 = (BYTE *)WLAlloc(lpcbData);
  v45 = v16;
  if ( v16 )
  {
    v20 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, v16, &lpcbData);
    if ( !v20 )
    {
      v5 = (unsigned int)_o__wcsnicmp(L" ", v16, 2LL) && *(_WORD *)v16;
      v49 = v5;
      goto LABEL_52;
    }
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18 = 62LL;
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
      v18 = 61LL;
      v19 = 14LL;
LABEL_41:
      WPP_SF_d(*((_QWORD *)v17 + 2), v18, &WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v19);
LABEL_52:
      v17 = WPP_GLOBAL_Control;
    }
  }
  if ( v16 )
  {
    UHHeapFree(&v45);
    v17 = WPP_GLOBAL_Control;
  }
LABEL_55:
  if ( v5 && v6 )
    goto LABEL_130;
  if ( RegOpenKeyExW(
         *((HKEY *)a1[4] + 29),
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
         0,
         1u,
         &v41) )
  {
    goto LABEL_84;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids);
  }
  v46 = 0LL;
  v42 = 0;
  v21 = RegQueryValueExW(v41, L"Configuration", 0LL, 0LL, 0LL, &v42);
  if ( !v42 || v21 )
    goto LABEL_84;
  v22 = v42;
  ProcessHeap = GetProcessHeap();
  v24 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v22);
  v46 = v24;
  if ( v24 )
  {
    v27 = RegQueryValueExW(v41, L"Configuration", 0LL, 0LL, v24, &v42);
    if ( !v27 )
    {
      v4 = (unsigned int)_o__wcsnicmp(L" ", v24, 2LL) && *(_WORD *)v24;
      v50 = v4;
      goto LABEL_81;
    }
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_82;
    }
    v25 = 65LL;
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
    v25 = 64LL;
    v26 = 14LL;
  }
  WPP_SF_d(*((_QWORD *)v17 + 2), v25, &WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v26);
LABEL_81:
  v17 = WPP_GLOBAL_Control;
LABEL_82:
  if ( !v24 )
    goto LABEL_85;
  UHHeapFree(&v46);
LABEL_84:
  v17 = WPP_GLOBAL_Control;
LABEL_85:
  if ( !v4 )
  {
    if ( v17 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v17 + 7) & 0x40000) != 0 && *((_BYTE *)v17 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v17 + 2), 66LL, &WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids);
    v28 = a1[2];
    lpSubKey[0] = 0LL;
    v29 = WlAccessibilitypConstructSATKeyName(*((_DWORD *)v28 + 22), (unsigned __int16 **)lpSubKey);
    if ( !v29 )
    {
      v29 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0xF003Fu, &v40);
      UHHeapFree(lpSubKey);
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
          67LL,
          &WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids,
          *((unsigned int *)a1[2] + 22));
        v30 = WPP_GLOBAL_Control;
      }
      v29 = 0;
      if ( !v5 && !v6 )
      {
        WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v40);
LABEL_167:
        v30 = WPP_GLOBAL_Control;
        goto LABEL_168;
      }
    }
    else
    {
      if ( !v29 && !v5 && !v6 )
      {
        if ( v40 )
          RegCloseKey(v40);
        WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v40);
      }
      v30 = WPP_GLOBAL_Control;
    }
    if ( v29 )
    {
      if ( v30 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v30 + 7) & 0x40000) != 0 && *((_BYTE *)v30 + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)v30 + 2), 68LL, &WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v29);
        v30 = WPP_GLOBAL_Control;
      }
      if ( !v5 && !v6 )
        goto LABEL_168;
    }
    started = RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                0,
                1u,
                &v47);
    v29 = started;
    if ( started )
    {
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v32 = 69LL;
LABEL_119:
        v33 = started;
LABEL_120:
        WPP_SF_d(*((_QWORD *)v30 + 2), v32, &WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v33);
        goto LABEL_167;
      }
      goto LABEL_168;
    }
    v29 = WlAccessibilitypCompareConfiguration(v47, v40);
    if ( !v29 )
    {
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v32 = 70LL;
        v33 = *((unsigned int *)a1[2] + 22);
        goto LABEL_120;
      }
      goto LABEL_168;
    }
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        71LL,
        &WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids,
        v29,
        *((_DWORD *)a1[2] + 22));
      v17 = WPP_GLOBAL_Control;
    }
  }
LABEL_130:
  v34 = v40;
  if ( !v40 )
  {
    v29 = WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v40);
    if ( v29 )
      goto LABEL_167;
    v34 = v40;
    v17 = WPP_GLOBAL_Control;
  }
  if ( !v5 )
  {
    if ( v4 )
    {
      started = WlAccessibilitypCopyConfiguration(v34, v41, L"Configuration");
      v29 = started;
      if ( started )
      {
        v30 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v32 = 76LL;
          goto LABEL_119;
        }
        goto LABEL_168;
      }
    }
LABEL_161:
    started = WlAccessibilitypStartProcessInAtJob((struct _WLSM_GLOBAL_CONTEXT *)a1, L"atbroker.exe", v8, a2, phkResult);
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
      v32 = 77LL;
      goto LABEL_119;
    }
    goto LABEL_168;
  }
  if ( v17 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v17 + 7) & 0x40000) != 0 && *((_BYTE *)v17 + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)v17 + 2), 72LL, &WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids);
    v34 = v40;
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
      v32 = 73LL;
      v33 = v29;
      goto LABEL_120;
    }
    goto LABEL_168;
  }
  v36 = v41;
  if ( v41 )
  {
LABEL_150:
    v29 = WlAccessibilitypCopyConfigurationSettings(v36, hKey, v35);
    RegDeleteTreeW(hKey, L"ATConfig");
    if ( v29 )
    {
      v30 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v32 = 75LL;
        v33 = v29;
        goto LABEL_120;
      }
      goto LABEL_168;
    }
    goto LABEL_161;
  }
  started = RegCreateKeyExW(
              *((HKEY *)a1[4] + 29),
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
              0,
              0LL,
              1u,
              0xF003Fu,
              0LL,
              &v41,
              0LL);
  v29 = started;
  if ( !started )
  {
    v36 = v41;
    goto LABEL_150;
  }
  v30 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v32 = 74LL;
    goto LABEL_119;
  }
LABEL_168:
  if ( v40 )
  {
    RegCloseKey(v40);
    v30 = WPP_GLOBAL_Control;
  }
  if ( v47 )
  {
    RegCloseKey(v47);
    v30 = WPP_GLOBAL_Control;
  }
  if ( v41 )
  {
    RegCloseKey(v41);
    v30 = WPP_GLOBAL_Control;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v30 = WPP_GLOBAL_Control;
  }
  if ( v30 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v30 + 7) & 0x40000) != 0 && *((_BYTE *)v30 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v30 + 2), 78LL, &WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v29);
  return v29;
}
