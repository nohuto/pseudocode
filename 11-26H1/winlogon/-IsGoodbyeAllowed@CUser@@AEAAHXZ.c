/*
 * XREFs of ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x140038B8C
 * Callers:
 *     ?WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z @ 0x140038980 (-WinlogonKeyChangedCallback@CUser@@CAXPEAXE@Z.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14003D6E8 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x140007EB8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x14002C580 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14002C670 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1400301F0 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x14003BBC0 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 *     WPP_SF_s @ 0x14003E718 (WPP_SF_s_ea_14003E718.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x14006523C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 */

_BOOL8 __fastcall CUser::IsGoodbyeAllowed(HKEY *this)
{
  bool v1; // bl
  char v3; // r12
  char v4; // r13
  LSTATUS v5; // ebx
  unsigned __int32 v6; // eax
  CMachine *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  const char *v10; // r9
  LSTATUS v11; // ebx
  unsigned __int32 v12; // eax
  CMachine *v13; // rcx
  int phkResult; // [rsp+20h] [rbp-99h]
  char v16; // [rsp+30h] [rbp-89h] BYREF
  char v17; // [rsp+31h] [rbp-88h] BYREF
  bool v18; // [rsp+32h] [rbp-87h] BYREF
  BYTE Data[4]; // [rsp+34h] [rbp-85h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-81h] BYREF
  DWORD Type; // [rsp+3Ch] [rbp-7Dh] BYREF
  HKEY hKey; // [rsp+40h] [rbp-79h] BYREF
  __int64 v23; // [rsp+48h] [rbp-71h] BYREF
  HKEY v24[2]; // [rsp+50h] [rbp-69h] BYREF
  char v25; // [rsp+60h] [rbp-59h]
  char v26[32]; // [rsp+70h] [rbp-49h] BYREF
  HKEY *v27; // [rsp+90h] [rbp-29h]
  __int64 v28; // [rsp+98h] [rbp-21h]
  __int64 *v29; // [rsp+A0h] [rbp-19h]
  __int64 v30; // [rsp+A8h] [rbp-11h]
  bool *v31; // [rsp+B0h] [rbp-9h]
  __int64 v32; // [rsp+B8h] [rbp-1h]
  char *v33; // [rsp+C0h] [rbp+7h]
  __int64 v34; // [rsp+C8h] [rbp+Fh]
  char *v35; // [rsp+D0h] [rbp+17h]
  __int64 v36; // [rsp+D8h] [rbp+1Fh]

  v1 = 0;
  v3 = 0;
  hKey = 0LL;
  cbData = 0;
  Type = 0;
  *(_DWORD *)Data = 0;
  if ( !CUser::IsLockWorkstationDisabled((CUser *)this)
    && *((_DWORD *)this[9] + 37) != 3
    && (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
     || *((_DWORD *)this[9] + 37) != 4) )
  {
    v24[1] = 0LL;
    v24[0] = (HKEY)&hKey;
    v25 = 1;
    v4 = 0;
    v5 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Policies\\Microsoft\\PassportForWork\\DynamicLock",
           0,
           0x20019u,
           &v24[1]);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(v24);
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
        v8 = 231LL;
LABEL_12:
        v9 = *((_QWORD *)v7 + 2);
        v10 = "Enabled";
        if ( !v1 )
          v10 = "Disabled";
        WPP_SF_s(v9, v8, &WPP_b6df8d0552013343f960c47a91758575_Traceguids, v10, phkResult);
        goto LABEL_43;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          232LL,
          &WPP_b6df8d0552013343f960c47a91758575_Traceguids,
          v6,
          Type);
      }
    }
    v24[1] = 0LL;
    v24[0] = (HKEY)&hKey;
    v25 = 1;
    v11 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Policies\\PassportForWork\\DynamicLock",
            0,
            0x20019u,
            &v24[1]);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(v24);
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
        v8 = 233LL;
        goto LABEL_12;
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
      {
LABEL_35:
        CUser::RegQueryDWORD(
          this,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          (const WCHAR *)L"EnableGoodbye",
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
        v8 = 236LL;
        goto LABEL_12;
      }
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_31:
        if ( v13 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 0x20) != 0 && *((_BYTE *)v13 + 25) >= 4u )
          WPP_SF_(*((_QWORD *)v13 + 2), 235LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
        goto LABEL_35;
      }
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 234LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids, v12, Type);
    }
    v13 = WPP_GLOBAL_Control;
    goto LABEL_31;
  }
  v4 = 1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 230LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
LABEL_43:
  if ( qword_1400E1118 )
  {
    *(_OWORD *)v24 = 0LL;
    WLGetTSActivityId(v24);
    if ( (unsigned int)dword_1400DD778 > 4 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
    {
      v35 = &v16;
      v16 = v3;
      v33 = &v17;
      v17 = v4;
      v31 = &v18;
      v18 = v1;
      v29 = &v23;
      v23 = 0x1000000LL;
      v27 = v24;
      v36 = 1LL;
      v34 = 1LL;
      v32 = 1LL;
      v30 = 8LL;
      v28 = 16LL;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (__int64)&dword_1400DD778,
        (unsigned __int8 *)dword_1400CACDF,
        (const GUID *)((char *)qword_1400E1118 + 8),
        (const GUID *)v24,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v26);
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return v1;
}
