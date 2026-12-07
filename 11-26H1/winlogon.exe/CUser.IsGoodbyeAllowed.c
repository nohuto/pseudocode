/*
 * XREFs of ?IsGoodbyeAllowed@CUser@@AEAAHXZ
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_DD
 *     WPP_SF_s
 */

_BOOL8 __fastcall CUser::IsGoodbyeAllowed(HKEY *this)
{
  bool v1; // bl
  char v3; // r12
  char v4; // r13
  LSTATUS v5; // ebx
  LSTATUS v6; // eax
  CMachine *v7; // rcx
  unsigned __int16 v8; // dx
  __int64 v9; // rcx
  const char *v10; // r9
  LSTATUS v11; // ebx
  LSTATUS v12; // eax
  CMachine *v13; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-99h]
  PHKEY phkResulta; // [rsp+20h] [rbp-99h]
  char v17; // [rsp+30h] [rbp-89h] BYREF
  char v18; // [rsp+31h] [rbp-88h] BYREF
  bool v19; // [rsp+32h] [rbp-87h] BYREF
  BYTE Data[4]; // [rsp+34h] [rbp-85h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-81h] BYREF
  DWORD Type; // [rsp+3Ch] [rbp-7Dh] BYREF
  HKEY hKey; // [rsp+40h] [rbp-79h] BYREF
  __int64 v24; // [rsp+48h] [rbp-71h] BYREF
  HKEY v25[2]; // [rsp+50h] [rbp-69h] BYREF
  char v26; // [rsp+60h] [rbp-59h]
  _EVENT_DATA_DESCRIPTOR v27; // [rsp+70h] [rbp-49h] BYREF
  HKEY *v28; // [rsp+90h] [rbp-29h]
  __int64 v29; // [rsp+98h] [rbp-21h]
  __int64 *v30; // [rsp+A0h] [rbp-19h]
  __int64 v31; // [rsp+A8h] [rbp-11h]
  bool *v32; // [rsp+B0h] [rbp-9h]
  __int64 v33; // [rsp+B8h] [rbp-1h]
  char *v34; // [rsp+C0h] [rbp+7h]
  __int64 v35; // [rsp+C8h] [rbp+Fh]
  char *v36; // [rsp+D0h] [rbp+17h]
  __int64 v37; // [rsp+D8h] [rbp+1Fh]

  v1 = 0;
  v3 = 0;
  hKey = 0LL;
  cbData = 0;
  Type = 0;
  *(_DWORD *)Data = 0;
  if ( !CUser::IsLockWorkstationDisabled(this)
    && *((_DWORD *)this[9] + 37) != 3
    && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
     || *((_DWORD *)this[9] + 37) != 4) )
  {
    v25[1] = 0LL;
    v25[0] = (HKEY)&hKey;
    v26 = 1;
    v4 = 0;
    v5 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Policies\\Microsoft\\PassportForWork\\DynamicLock",
           0,
           0x20019u,
           &v25[1]);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)v25);
    if ( !v5 )
    {
      cbData = 4;
      v6 = RegQueryValueExW(hKey, L"DynamicLock", 0LL, &Type, Data, &cbData);
      if ( !v6 && Type == 4 )
      {
        v3 = 1;
        v1 = *(_DWORD *)Data != 0;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_43;
        }
        v8 = 231;
LABEL_12:
        v9 = *((_QWORD *)v7 + 2);
        v10 = "Enabled";
        if ( !v1 )
        {
          v10 = "Disabled";
        }
        WPP_SF_s(v9, v8, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v10);
        goto LABEL_43;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LODWORD(phkResult) = Type;
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xE8u,
          (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
          v6,
          phkResult);
      }
    }
    v25[1] = 0LL;
    v25[0] = (HKEY)&hKey;
    v26 = 1;
    v11 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Policies\\PassportForWork\\DynamicLock",
            0,
            0x20019u,
            &v25[1]);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)v25);
    if ( !v11 )
    {
      cbData = 4;
      v12 = RegQueryValueExW(hKey, L"DynamicLock", 0LL, &Type, Data, &cbData);
      if ( !v12 && Type == 4 )
      {
        v3 = 1;
        v1 = *(_DWORD *)Data != 0;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_43;
        }
        v8 = 233;
        goto LABEL_12;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
      {
LABEL_35:
        CUser::RegQueryDWORD(
          this,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          L"EnableGoodbye",
          *(unsigned int *)Data,
          Data);
        v1 = *(_DWORD *)Data != 0;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
        {
          goto LABEL_43;
        }
        v8 = 236;
        goto LABEL_12;
      }
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_31:
        if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 0x20) != 0 && *((_BYTE *)v13 + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)v13 + 2), 0xEBu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
        }
        goto LABEL_35;
      }
      LODWORD(phkResulta) = Type;
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEAu,
        (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
        v12,
        phkResulta);
    }
    v13 = WPP_GLOBAL_Control;
    goto LABEL_31;
  }
  v4 = 1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE6u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
LABEL_43:
  if ( qword_1400E1118 )
  {
    *(_OWORD *)v25 = 0LL;
    WLGetTSActivityId(v25);
    if ( (unsigned int)dword_1400DD778 > 4 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
    {
      v36 = &v17;
      v17 = v3;
      v34 = &v18;
      v18 = v4;
      v32 = &v19;
      v19 = v1;
      v30 = &v24;
      v24 = 0x1000000LL;
      v28 = v25;
      v37 = 1LL;
      v35 = 1LL;
      v33 = 1LL;
      v31 = 8LL;
      v29 = 16LL;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (__int64)&dword_1400DD778,
        (unsigned __int8 *)dword_1400CACDF,
        (const GUID *)((char *)qword_1400E1118 + 8),
        (const GUID *)v25,
        7u,
        &v27);
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return v1;
}
