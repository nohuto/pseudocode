/*
 * XREFs of ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140012930
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400109B0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011F10 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x140012B20 (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400174CC (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14004FE1C (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140069040 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400698C0 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400914F0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x14002D430 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140036190 (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400588F4 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x14006523C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 */

_BOOL8 __fastcall IsSASRequired(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // eax
  DWORD cbData; // [rsp+30h] [rbp-28h] BYREF
  DWORD Type; // [rsp+34h] [rbp-24h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  char v10; // [rsp+68h] [rbp+10h] BYREF
  unsigned int Data; // [rsp+70h] [rbp+18h] BYREF
  _NT_PRODUCT_TYPE ProductType; // [rsp+78h] [rbp+20h] BYREF

  cbData = 0;
  Type = 0;
  hKey = 0LL;
  Data = 0;
  v10 = 0;
  v2 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL);
  if ( RtlGetActiveConsoleId() != v2
    || *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 3
    || (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
    && *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 4
    || (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v4, v3)
    && (unsigned __int8)WinStationIsSessionRemoteable(0LL, *(unsigned int *)(*((_QWORD *)a1 + 2) + 88LL), &v10)
    && v10
    || (unsigned int)IsNoLogonUIMode(a1) )
  {
    Data = 1;
  }
  else if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 320LL) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
    }
    Data = 0;
  }
  else
  {
    ProductType = 0;
    RtlGetNtProductType(&ProductType);
    if ( ProductType == NtProductWinNt )
    {
      v5 = 1;
      Data = 1;
    }
    else
    {
      v5 = Data;
    }
    Data = CGlobalStore::RegQueryWinlogonDWORD(*(CGlobalStore **)a1, L"DisableCad", v5);
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            0,
            0x20019u,
            &hKey) )
    {
      cbData = 4;
      RegQueryValueExW(hKey, L"DisableCad", 0LL, &Type, (LPBYTE)&Data, &cbData);
      RegCloseKey(hKey);
    }
  }
  return Data == 0;
}
