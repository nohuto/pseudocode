/*
 * XREFs of ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x1400976D4
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140075F00 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140012C60 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140012E60 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140015A10 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140015E40 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140029510 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14003F1F8 (-AsyncLogoff@@YAKK@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14004B094 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x14004F29C (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z @ 0x140052D04 (-SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z.c)
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z @ 0x140052FFC (-SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD@@@details@wil@@QEAA_NXZ @ 0x14007D8EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCA.c)
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x14008C368 (-FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z.c)
 *     WluiDisplaySecurityOptions @ 0x1400A7FE0 (WluiDisplaySecurityOptions.c)
 */

__int64 __fastcall HandleSecurityOptions(struct _StateMachineCallContext *a1, unsigned int a2)
{
  unsigned int v3; // esi
  char v4; // r14
  __int64 v5; // rdi
  int v6; // eax
  CSession *v7; // rcx
  __int64 v8; // rcx
  int v9; // r12d
  unsigned __int16 *String; // r15
  struct CUser *v11; // rbx
  int SystemMetrics; // eax
  unsigned __int16 *v13; // rbx
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  WNF_STATE_NAME v20; // rcx
  int ExplicitScope; // [rsp+20h] [rbp-B8h]
  int v23; // [rsp+38h] [rbp-A0h] BYREF
  int v24; // [rsp+3Ch] [rbp-9Ch] BYREF
  __int128 v25; // [rsp+40h] [rbp-98h] BYREF
  __int64 v26; // [rsp+50h] [rbp-88h]
  unsigned __int16 *v27; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int16 *v28; // [rsp+60h] [rbp-78h] BYREF
  __int64 v29; // [rsp+68h] [rbp-70h]
  __int128 v30; // [rsp+70h] [rbp-68h] BYREF
  __int64 v31; // [rsp+80h] [rbp-58h]
  __int64 v32; // [rsp+90h] [rbp-48h] BYREF
  int v33; // [rsp+98h] [rbp-40h]

  v3 = 0;
  v24 = 0;
  v4 = 0;
  v32 = 0LL;
  v33 = 0;
  v29 = *((_QWORD *)a1 + 1);
  v5 = v29;
  v25 = 0LL;
  v26 = 0LL;
  v23 = 0;
  v6 = LsaLookupUserAccountType(*(_QWORD *)(*(_QWORD *)(v29 + 32) + 160LL), &v23);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
        v6);
    }
    goto LABEL_63;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v23);
  }
  WlDisplayStatusByResourceId(0x3EFu, 2, 0x10u, *(_QWORD *)(v5 + 32));
  v7 = *(CSession **)(v5 + 16);
  if ( !*((_BYTE *)v7 + 424) )
  {
    CSession::SetInputDesktopCapturedBeforeLockAction(v7, 1);
    CSession::SetInputDesktopForLockScreenCaptured(*(CSession **)(v5 + 16), 0);
    CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v5 + 16));
  }
  WlAccessibilitySwitchDesktop(v5, 0LL, 0, 0);
  *(_DWORD *)(*(_QWORD *)(v5 + 16) + 244LL) = 1;
  LODWORD(v32) = CUser::FilterSecurityOptions(*(HKEY **)(v5 + 32), a2, v23);
  v8 = *(_QWORD *)(v5 + 32);
  HIDWORD(v32) = *(_DWORD *)(v8 + 252);
  v33 = *(_DWORD *)(v8 + 256);
  v30 = 0LL;
  v31 = 0LL;
  ToSetTimeout(0x1D4C0u, (__int64)&v30);
  RecordBlackboxInfo(L"WluiDisplaySecurityOptions", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
  v9 = WluiDisplaySecurityOptions(&v32, &v24);
  RecordBlackboxInfo(L"WluiDisplaySecurityOptions", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    HIWORD(ExplicitScope) = HIWORD(v24);
    WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v9);
  }
  ToResetTimeout();
  if ( v9 )
  {
    if ( v9 != 995 )
    {
      String = AllocAndLoadString(0x7E8u, *(struct CUser **)(v5 + 32));
      v27 = String;
      v11 = *(struct CUser **)(v5 + 32);
      SystemMetrics = GetSystemMetrics(4096);
      v13 = AllocAndLoadString(SystemMetrics != 0 ? 2047 : 2023, v11);
      v28 = v13;
      if ( v13 )
      {
        LOWORD(ExplicitScope) = 0;
        MessageBoxTimeoutW(0LL, v13, String, 16LL, ExplicitScope, 30000);
      }
      if ( String )
        UHHeapFree((void **)&v27);
      if ( v13 )
        UHHeapFree((void **)&v28);
    }
    goto LABEL_63;
  }
  v14 = v24 & 0xFFE0FFFF;
  if ( (v24 & 0xFFE0FFFF) <= 0x40 )
  {
    if ( v14 != 64 )
    {
      if ( !v14 )
      {
        v3 = 0;
        goto LABEL_63;
      }
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( !v16 )
        {
          *(_DWORD *)(*(_QWORD *)(v5 + 16) + 244LL) = 0;
          AsyncLogoff(0LL);
          goto LABEL_63;
        }
        v17 = v16 - 2;
        if ( v17 )
        {
          v18 = v17 - 4;
          if ( !v18 )
          {
            *((_QWORD *)&v25 + 1) = 0x300000000LL;
            v3 = 44;
            goto LABEL_63;
          }
          v19 = v18 - 8;
          if ( !v19 || v19 == 16 )
            goto LABEL_33;
          goto LABEL_63;
        }
        v4 = 1;
        if ( v23 != 5 )
        {
          v3 = 45;
          goto LABEL_63;
        }
        v3 = 44;
      }
      else
      {
        v4 = 1;
        v3 = 12;
      }
      DWORD2(v25) = 1;
      goto LABEL_63;
    }
LABEL_60:
    if ( (unsigned int)HandlePowerRequestFromLogonUI(v5, v24, 2u, 0LL) || !g_fLockConsoleOnWake )
      goto LABEL_63;
LABEL_62:
    *(_DWORD *)(*(_QWORD *)(v5 + 16) + 244LL) = 0;
    goto LABEL_63;
  }
  if ( v14 == 128 )
    goto LABEL_60;
  if ( v14 == 256 )
  {
LABEL_33:
    if ( (unsigned int)HandlePowerRequestFromLogonUI(v5, v24, 2u, 0LL) )
      goto LABEL_63;
    goto LABEL_62;
  }
  if ( v14 != 512 )
  {
    if ( v14 != 1024 )
    {
      if ( v14 == 2048 )
      {
        HandlePowerRequestFromLogonUI(v5, v24, 2u, 0LL);
        goto LABEL_63;
      }
      if ( v14 == 4096 )
      {
        v20 = WNF_SHEL_B2C_ACCESS_PHYSICAL_DEVICE;
      }
      else
      {
        if ( v14 != 0x2000
          || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD>::GetImpl'::`2'::impl) )
        {
          goto LABEL_63;
        }
        v20 = (WNF_STATE_NAME)WNF_SHEL_B2C_SHOW_CONNECTION_CENTER;
      }
      RtlPublishWnfStateData(v20, 0LL, 0LL, 0, 0LL);
      goto LABEL_63;
    }
    goto LABEL_33;
  }
  if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0)
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x34u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
  }
LABEL_63:
  if ( !v4 )
  {
    *(_BYTE *)(*(_QWORD *)(v5 + 16) + 425LL) = 0;
    CSession::SetInputDesktopForLockScreenCaptured(*(CSession **)(v5 + 16), 0);
  }
  return WlStateMachineSetSignal(v3, (struct _StateMachineSignalData *)&v25);
}
