/*
 * XREFs of ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z
 * Callers:
 *     ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DD
 *     WPP_SF_ddS
 */

void __fastcall WlLoadInactivitySettings(struct _WLSM_GLOBAL_CONTEXT *a1, struct _INACTIVITY_SETTINGS *a2)
{
  int v4; // r12d
  int v5; // r15d
  unsigned int v6; // ebx
  __int64 v7; // rcx
  LSTATUS v8; // eax
  HKEY v9; // rcx
  int v10; // eax
  unsigned int v11; // r9d
  CMachine *v12; // rcx
  unsigned __int16 v13; // dx
  struct _WLSM_GLOBAL_CONTEXT *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // eax
  HKEY *v18; // rcx
  CMachine *v19; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-498h]
  DWORD cbData; // [rsp+30h] [rbp-488h] BYREF
  DWORD Type; // [rsp+34h] [rbp-484h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-480h] BYREF
  int v24; // [rsp+40h] [rbp-478h]
  unsigned int v25; // [rsp+44h] [rbp-474h]
  HKEY v26; // [rsp+48h] [rbp-470h] BYREF
  unsigned int v27; // [rsp+50h] [rbp-468h] BYREF
  int v28; // [rsp+54h] [rbp-464h]
  unsigned __int16 Data[264]; // [rsp+60h] [rbp-458h] BYREF
  WCHAR Dst[264]; // [rsp+270h] [rbp-248h] BYREF

  hKey = 0LL;
  v26 = 0LL;
  v4 = 0;
  v28 = 0;
  v5 = 0;
  v6 = 0;
  Type = 0;
  cbData = 0;
  memset_0(a2, 0, 0x224uLL);
  v7 = *((_QWORD *)a1 + 4);
  if ( v7 )
  {
    v9 = *(HKEY *)(v7 + 232);
    v26 = v9;
  }
  else
  {
    v8 = RegOpenKeyExW(HKEY_USERS, L".DEFAULT", 0, 0x20019u, &v26);
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x11u,
          (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
          v8);
      }
      goto LABEL_93;
    }
    v4 = 1;
    v28 = 1;
    v9 = v26;
  }
  if ( !RegOpenKeyExW(v9, L"Control Panel\\Desktop", 0, 0x20019u, &hKey) )
  {
    cbData = 520;
    if ( !RegQueryValueExW(hKey, L"ScreenSaverIsSecure", 0LL, &Type, (LPBYTE)Data, &cbData) )
    {
      if ( Type == 1 )
      {
        if ( cbData > 2 && !Data[((unsigned __int64)cbData >> 1) - 1] )
        {
          v5 = _o__wtoi((__int64)Data);
          v24 = v5;
        }
      }
      else
      {
        if ( Type == 4 )
        {
          v5 = *(_DWORD *)Data;
        }
        v24 = v5;
      }
    }
    cbData = 520;
    if ( !RegQueryValueExW(hKey, L"ScreenSaveActive", 0LL, &Type, (LPBYTE)Data, &cbData) )
    {
      if ( Type == 1 )
      {
        if ( cbData > 2 && !Data[((unsigned __int64)cbData >> 1) - 1] )
        {
          v6 = _o__wtoi((__int64)Data);
          v25 = v6;
        }
      }
      else
      {
        if ( Type == 4 )
        {
          v6 = *(_DWORD *)Data;
        }
        v25 = v6;
      }
    }
    cbData = 520;
    if ( RegQueryValueExW(hKey, L"SCRNSAVE.EXE", 0LL, &Type, (LPBYTE)Data, &cbData) )
    {
      goto LABEL_35;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
    {
      if ( Type != 1 || cbData <= 2 || Data[((unsigned __int64)cbData >> 1) - 1] )
      {
        goto LABEL_35;
      }
    }
    else if ( Type != 1 || Data[((unsigned __int64)cbData >> 1) - 1] )
    {
      goto LABEL_35;
    }
    StringCchCopyW((unsigned __int16 *)a2 + 6, 0x10CuLL, Data);
LABEL_35:
    RegCloseKey(hKey);
  }
  if ( RegOpenKeyExW(v26, L"Software\\Policies\\Microsoft\\Windows\\Control Panel\\Desktop", 0, 0x20019u, &hKey) )
  {
    goto LABEL_63;
  }
  cbData = 520;
  if ( !RegQueryValueExW(hKey, L"ScreenSaverIsSecure", 0LL, &Type, (LPBYTE)Data, &cbData) )
  {
    if ( Type == 1 )
    {
      if ( cbData > 2 && !Data[((unsigned __int64)cbData >> 1) - 1] )
      {
        v5 = _o__wtoi((__int64)Data);
        v24 = v5;
      }
    }
    else
    {
      if ( Type == 4 )
      {
        v5 = *(_DWORD *)Data;
      }
      v24 = v5;
    }
  }
  cbData = 520;
  if ( !RegQueryValueExW(hKey, L"ScreenSaveActive", 0LL, &Type, (LPBYTE)Data, &cbData) )
  {
    if ( Type == 1 )
    {
      if ( cbData > 2 && !Data[((unsigned __int64)cbData >> 1) - 1] )
      {
        v6 = _o__wtoi((__int64)Data);
        v25 = v6;
      }
    }
    else
    {
      if ( Type == 4 )
      {
        v6 = *(_DWORD *)Data;
      }
      v25 = v6;
    }
  }
  cbData = 520;
  if ( !RegQueryValueExW(hKey, L"SCRNSAVE.EXE", 0LL, &Type, (LPBYTE)Data, &cbData) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
    {
      if ( Type != 1 || cbData <= 2 || Data[((unsigned __int64)cbData >> 1) - 1] )
      {
        goto LABEL_62;
      }
    }
    else if ( Type != 1 || Data[((unsigned __int64)cbData >> 1) - 1] )
    {
      goto LABEL_62;
    }
    StringCchCopyW((unsigned __int16 *)a2 + 6, 0x10CuLL, Data);
  }
LABEL_62:
  RegCloseKey(hKey);
LABEL_63:
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x20019u,
         &hKey) )
  {
    goto LABEL_79;
  }
  *((_DWORD *)a2 + 1) = 5;
  cbData = 520;
  if ( !RegQueryValueExW(hKey, L"ScreenSaverGracePeriod", 0LL, &Type, (LPBYTE)Data, &cbData) )
  {
    if ( Type == 1 )
    {
      if ( cbData <= 2 || Data[((unsigned __int64)cbData >> 1) - 1] )
      {
        goto LABEL_72;
      }
      v10 = _o__wtoi((__int64)Data);
      goto LABEL_71;
    }
    if ( Type == 4 )
    {
      v10 = *(_DWORD *)Data;
LABEL_71:
      *((_DWORD *)a2 + 1) = v10;
    }
  }
LABEL_72:
  v11 = *((_DWORD *)a2 + 1);
  if ( v11 > 0x15180 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(phkResult) = 86400;
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
        v11,
        phkResult);
    }
    *((_DWORD *)a2 + 1) = 86400;
  }
  RegCloseKey(hKey);
LABEL_79:
  if ( v6 != 1 )
  {
    goto LABEL_93;
  }
  if ( !*((_WORD *)a2 + 6) || !(unsigned int)_o__wcsicmp((__int64)a2 + 12, (__int64)L"(NONE)") )
  {
    *((_WORD *)a2 + 6) = 0;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_93;
    }
    v13 = 19;
LABEL_92:
    WPP_SF_(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
    goto LABEL_93;
  }
  if ( ExpandEnvironmentStringsW((LPCWSTR)a2 + 6, Dst, 0x104u) - 1 <= 0x103 )
  {
    StringCchCopyW((unsigned __int16 *)a2 + 6, 0x10CuLL, Dst);
    StringCchCatW((unsigned __int16 *)a2 + 6, 268LL, L" /s");
    goto LABEL_93;
  }
  *((_WORD *)a2 + 6) = 0;
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v13 = 20;
    goto LABEL_92;
  }
LABEL_93:
  v14 = (struct _WLSM_GLOBAL_CONTEXT *)v26;
  if ( v26 && v4 )
  {
    RegCloseKey(v26);
  }
  v27 = 0;
  WlInactivityGetEASSettings(v14, &v27);
  v17 = v27;
  *((_DWORD *)a2 + 2) = v27;
  *(_DWORD *)a2 = v6;
  if ( v17 || v5 )
  {
    if ( v6 == 1 )
    {
      v6 = 4;
      *(_DWORD *)a2 = 4;
    }
    else if ( !v6 || v6 >= 5 )
    {
      v6 = 2;
      *(_DWORD *)a2 = 2;
    }
  }
  if ( !*((_WORD *)a2 + 6) )
  {
    if ( v6 == 1 )
    {
      *(_DWORD *)a2 = 0;
    }
    else if ( v6 == 4 )
    {
      *(_DWORD *)a2 = 2;
    }
  }
  v18 = (HKEY *)*((_QWORD *)a1 + 4);
  if ( !v18 || !CUser::IsLockWorkstationDisabled(v18) )
  {
    goto LABEL_118;
  }
  v19 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
    v19 = WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)a2 == 2 )
  {
    *(_DWORD *)a2 = 0;
    goto LABEL_118;
  }
  if ( *(_DWORD *)a2 == 4 )
  {
    *(_DWORD *)a2 = 1;
LABEL_118:
    v19 = WPP_GLOBAL_Control;
  }
  if ( v19 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v19 + 7) & 0x20000) != 0 && *((_BYTE *)v19 + 25) >= 4u )
  {
    WPP_SF_ddS(*((_QWORD *)v19 + 2), v15, v16, *(_DWORD *)a2, *((_DWORD *)a2 + 1), (const char *)a2 + 12);
  }
}
