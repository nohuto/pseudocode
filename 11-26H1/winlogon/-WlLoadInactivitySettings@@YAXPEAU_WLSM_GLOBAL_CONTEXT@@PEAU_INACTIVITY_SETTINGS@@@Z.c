/*
 * XREFs of ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x140037ED0
 * Callers:
 *     ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003772C (-WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14003796C (-WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140037B9C (-WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400659D4 (-WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14000DC20 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400172C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140024A20 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x14002C580 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x14006023C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     WPP_SF_ddS @ 0x140065B48 (WPP_SF_ddS.c)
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
  __int64 v11; // r9
  CMachine *v12; // rcx
  __int64 v13; // rdx
  struct _WLSM_GLOBAL_CONTEXT *v14; // rcx
  int v15; // edx
  int v16; // r8d
  unsigned int v17; // eax
  CUser *v18; // rcx
  CMachine *v19; // rcx
  DWORD cbData; // [rsp+30h] [rbp-488h] BYREF
  DWORD Type; // [rsp+34h] [rbp-484h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-480h] BYREF
  int v23; // [rsp+40h] [rbp-478h]
  unsigned int v24; // [rsp+44h] [rbp-474h]
  HKEY phkResult; // [rsp+48h] [rbp-470h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-468h] BYREF
  int v27; // [rsp+54h] [rbp-464h]
  unsigned __int16 Data[264]; // [rsp+60h] [rbp-458h] BYREF
  WCHAR Dst[264]; // [rsp+270h] [rbp-248h] BYREF

  hKey = 0LL;
  phkResult = 0LL;
  v4 = 0;
  v27 = 0;
  v5 = 0;
  v6 = 0;
  Type = 0;
  cbData = 0;
  memset_0(a2, 0, 0x224uLL);
  v7 = *((_QWORD *)a1 + 4);
  if ( v7 )
  {
    v9 = *(HKEY *)(v7 + 232);
    phkResult = v9;
  }
  else
  {
    v8 = RegOpenKeyExW(HKEY_USERS, L".DEFAULT", 0, 0x20019u, &phkResult);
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
    v27 = 1;
    v9 = phkResult;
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
          v5 = _o__wtoi(Data);
          v23 = v5;
        }
      }
      else
      {
        if ( Type == 4 )
          v5 = *(_DWORD *)Data;
        v23 = v5;
      }
    }
    cbData = 520;
    if ( !RegQueryValueExW(hKey, L"ScreenSaveActive", 0LL, &Type, (LPBYTE)Data, &cbData) )
    {
      if ( Type == 1 )
      {
        if ( cbData > 2 && !Data[((unsigned __int64)cbData >> 1) - 1] )
        {
          v6 = _o__wtoi(Data);
          v24 = v6;
        }
      }
      else
      {
        if ( Type == 4 )
          v6 = *(_DWORD *)Data;
        v24 = v6;
      }
    }
    cbData = 520;
    if ( RegQueryValueExW(hKey, L"SCRNSAVE.EXE", 0LL, &Type, (LPBYTE)Data, &cbData) )
      goto LABEL_35;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
    {
      if ( Type != 1 || cbData <= 2 || Data[((unsigned __int64)cbData >> 1) - 1] )
        goto LABEL_35;
    }
    else if ( Type != 1 || Data[((unsigned __int64)cbData >> 1) - 1] )
    {
      goto LABEL_35;
    }
    StringCchCopyW((unsigned __int16 *)a2 + 6, 0x10CuLL, Data);
LABEL_35:
    RegCloseKey(hKey);
  }
  if ( RegOpenKeyExW(phkResult, L"Software\\Policies\\Microsoft\\Windows\\Control Panel\\Desktop", 0, 0x20019u, &hKey) )
    goto LABEL_63;
  cbData = 520;
  if ( !RegQueryValueExW(hKey, L"ScreenSaverIsSecure", 0LL, &Type, (LPBYTE)Data, &cbData) )
  {
    if ( Type == 1 )
    {
      if ( cbData > 2 && !Data[((unsigned __int64)cbData >> 1) - 1] )
      {
        v5 = _o__wtoi(Data);
        v23 = v5;
      }
    }
    else
    {
      if ( Type == 4 )
        v5 = *(_DWORD *)Data;
      v23 = v5;
    }
  }
  cbData = 520;
  if ( !RegQueryValueExW(hKey, L"ScreenSaveActive", 0LL, &Type, (LPBYTE)Data, &cbData) )
  {
    if ( Type == 1 )
    {
      if ( cbData > 2 && !Data[((unsigned __int64)cbData >> 1) - 1] )
      {
        v6 = _o__wtoi(Data);
        v24 = v6;
      }
    }
    else
    {
      if ( Type == 4 )
        v6 = *(_DWORD *)Data;
      v24 = v6;
    }
  }
  cbData = 520;
  if ( !RegQueryValueExW(hKey, L"SCRNSAVE.EXE", 0LL, &Type, (LPBYTE)Data, &cbData) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
    {
      if ( Type != 1 || cbData <= 2 || Data[((unsigned __int64)cbData >> 1) - 1] )
        goto LABEL_62;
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
        goto LABEL_72;
      v10 = _o__wtoi(Data);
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
  v11 = *((unsigned int *)a2 + 1);
  if ( (unsigned int)v11 > 0x15180 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v11, 86400);
    }
    *((_DWORD *)a2 + 1) = 86400;
  }
  RegCloseKey(hKey);
LABEL_79:
  if ( v6 != 1 )
    goto LABEL_93;
  if ( !*((_WORD *)a2 + 6) || !(unsigned int)_o__wcsicmp((char *)a2 + 12, L"(NONE)") )
  {
    *((_WORD *)a2 + 6) = 0;
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_93;
    }
    v13 = 19LL;
LABEL_92:
    WPP_SF_(*((_QWORD *)v12 + 2), v13, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
    goto LABEL_93;
  }
  if ( ExpandEnvironmentStringsW((LPCWSTR)a2 + 6, Dst, 0x104u) - 1 <= 0x103 )
  {
    StringCchCopyW((unsigned __int16 *)a2 + 6, 0x10CuLL, (unsigned __int16 *)Dst);
    StringCchCatW((unsigned __int16 *)a2 + 6, 268LL, L" /s");
    goto LABEL_93;
  }
  *((_WORD *)a2 + 6) = 0;
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v13 = 20LL;
    goto LABEL_92;
  }
LABEL_93:
  v14 = (struct _WLSM_GLOBAL_CONTEXT *)phkResult;
  if ( phkResult && v4 )
    RegCloseKey(phkResult);
  v26 = 0;
  WlInactivityGetEASSettings(v14, &v26);
  v17 = v26;
  *((_DWORD *)a2 + 2) = v26;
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
  v18 = (CUser *)*((_QWORD *)a1 + 4);
  if ( !v18 || !CUser::IsLockWorkstationDisabled(v18) )
    goto LABEL_118;
  v19 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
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
    WPP_SF_ddS(*((_QWORD *)v19 + 2), v15, v16, *(_DWORD *)a2, *((_DWORD *)a2 + 1), (__int64)a2 + 12);
}
