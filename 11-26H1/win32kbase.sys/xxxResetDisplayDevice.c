/*
 * XREFs of xxxResetDisplayDevice
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     UserNotifyUniversalScaleFactorChanged
 *     xxxUserSetDisplayConfig
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?ResetSystemColors@@YAXXZ
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     _guard_dispatch_icall
 *     ApiSetEditionGetCurrentMonitorTopology
 *     CacheRotationInfo
 *     CreateBitmapStrip
 *     DestroyMonitorDCs
 *     DwmAsyncNotifyDisplayModeChange
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     Feature_RemoveDeferredRotation__private_IsEnabledDeviceUsageNoInline
 *     IsCreateBitmapStripSupported
 *     IsDwmAsyncNotifyDisplayModeChangeSupported
 *     IsPostIAMShellHookMessageExSupported
 *     IsxxxBroadcastDisplaySettingsChangeSupported
 *     IsxxxDesktopsRecalcAndBroadcastDisplayChangeSupported
 *     McTemplateK0_EtwWriteTransfer
 *     PopAndFreeW32ThreadLock
 *     PostIAMShellHookMessageEx
 *     ReferenceDwmApiPort
 *     xxxBroadcastDisplaySettingsChange
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 *     zzzResetSharedDesktops
 */

__int64 __fastcall xxxResetDisplayDevice(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned __int16 v6; // r15
  __int64 v7; // rbx
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rcx
  int (*v10)(void); // rax
  __int64 v11; // rcx
  void (*v12)(void); // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  int updated; // ebx
  int (*v18)(void); // rax
  void (*v19)(void); // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int (*v22)(void); // rax
  void (*v23)(void); // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  int (*v28)(void); // rax
  unsigned int v29; // ebx
  unsigned int v30; // edi
  __int64 UserSessionState; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  int (*v36)(void); // rax
  __int64 v37; // rcx
  void (__fastcall *v38)(__int64); // rax
  CMonitorTopology *v39; // rcx
  int (*v40)(void); // rax
  unsigned int (__fastcall *v41)(__int64); // rax
  __int64 v42; // rcx
  volatile signed __int32 *v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // r9
  __int64 v49; // rcx
  int (*v50)(void); // rax
  __int64 v51; // rcx
  void (__fastcall *v52)(__int64, __int64, __int64); // rax
  __int64 v53; // rcx
  volatile signed __int32 *v54; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v55[8]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v56; // [rsp+50h] [rbp-20h]
  _QWORD v57[3]; // [rsp+58h] [rbp-18h] BYREF
  int ExplicitScope; // [rsp+B8h] [rbp+48h] BYREF

  v6 = *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 21040) + 6996LL);
  v54 = 0LL;
  if ( !(unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() && (*a2 & 1) == 0 )
  {
    if ( !(unsigned int)Feature_RemoveDeferredRotation__private_IsEnabledDeviceUsageNoInline()
      && a1
      && *(_QWORD *)(a1 + 5416) )
    {
      v54 = *(volatile signed __int32 **)(a1 + 5416);
      *(_QWORD *)(a1 + 5416) = 0LL;
    }
    else
    {
      ApiSetEditionGetCurrentMonitorTopology((__int64)&v54);
    }
  }
  v7 = (__int64)v54;
  v8 = PtiCurrent();
  v57[0] = *((_QWORD *)v8 + 47);
  *((_QWORD *)v8 + 47) = v57;
  v57[2] = _lambda_fd77beed04b6b1a39114e0f43ae1b0ce_::_lambda_invoker_cdecl_;
  v57[1] = v7;
  DestroyMonitorDCs((__int64)v57);
  v10 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9) + 48) + 4616LL);
  if ( v10 )
  {
    if ( v10() >= 0 )
    {
      v12 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11) + 48) + 4624LL);
      if ( v12 )
      {
        v12();
      }
    }
  }
  v55[0] = 0;
  v56 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v55);
  updated = zzzUpdateUserScreen(v14, v13, v15);
  if ( updated >= 0 )
  {
    v16 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v16) + 48);
    v18 = *(int (**)(void))(v16 + 3256);
    if ( v18 )
    {
      if ( v18() >= 0 )
      {
        v16 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v16) + 48);
        v19 = *(void (**)(void))(v16 + 3264);
        if ( v19 )
        {
          v19();
        }
      }
    }
  }
  if ( v55[0] )
  {
    --*(_DWORD *)(v56 + 28);
  }
  v21 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v16) + 48);
  v22 = *(int (**)(void))(v21 + 4632);
  if ( v22 )
  {
    if ( v22() >= 0 )
    {
      v21 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v21) + 48);
      v23 = *(void (**)(void))(v21 + 4640);
      if ( v23 )
      {
        v23();
      }
    }
  }
  if ( updated >= 0 )
  {
    v26 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v21) + 48);
    v28 = *(int (**)(void))(v26 + 3272);
    if ( v28 && v28() >= 0 )
    {
      v29 = -__CFSHR__(*a2, 4);
      v30 = -__CFSHR__(*a2, 2);
      UserSessionState = W32GetUserSessionState(v26, v25, v27);
      zzzResetSharedDesktops(a1, v6 != *(_WORD *)(*(_QWORD *)(UserSessionState + 21040) + 6996LL), v30, v29);
    }
    ResetSystemColors(v26, v25, v27);
    if ( (int)IsCreateBitmapStripSupported(v32) >= 0 )
    {
      CreateBitmapStrip(v33);
    }
    if ( (int)IsDwmAsyncNotifyDisplayModeChangeSupported(v33) >= 0 )
    {
      v35 = ReferenceDwmApiPort();
      DwmAsyncNotifyDisplayModeChange(v35);
    }
    v36 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v34) + 48) + 3320LL);
    if ( v36 )
    {
      if ( v36() >= 0 )
      {
        v38 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v37) + 48) + 3328LL);
        if ( v38 )
        {
          v38(a1);
        }
      }
    }
    if ( (unsigned int)Feature_RemoveDeferredRotation__private_IsEnabledDeviceUsageNoInline() )
    {
      goto LABEL_53;
    }
    if ( a1 )
    {
      v39 = *(CMonitorTopology **)(a1 + 5416);
      if ( v39 )
      {
        CMonitorTopology::Release(v39);
        *(_QWORD *)(a1 + 5416) = 0LL;
      }
    }
    if ( (*a2 & 2) != 0
      && (v39 = *(CMonitorTopology **)(W32GetWin32kBaseApiSetTable(v39) + 48),
          (v40 = (int (*)(void))*((_QWORD *)v39 + 417)) != 0LL)
      && v40() >= 0
      && (v39 = *(CMonitorTopology **)(W32GetWin32kBaseApiSetTable(v39) + 48),
          (v41 = (unsigned int (__fastcall *)(__int64))*((_QWORD *)v39 + 418)) != 0LL)
      && v41(a1) )
    {
      if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
      {
        McTemplateK0_EtwWriteTransfer((__int64)v39, &ChangeDisplayModeDeferral, 0LL);
      }
      v42 = **(_QWORD **)(a1 + 8);
      *(_DWORD *)(v42 + 64) |= 2u;
      v43 = v54;
      if ( v54 )
      {
        *(_QWORD *)(a1 + 5416) = v54;
        _InterlockedIncrement(v43);
      }
      if ( (int)IsPostIAMShellHookMessageExSupported(v42) >= 0 )
      {
        PostIAMShellHookMessageEx(a1, 0x23u, 1LL);
      }
      if ( (int)IsxxxBroadcastDisplaySettingsChangeSupported(v44) >= 0 )
      {
        xxxBroadcastDisplaySettingsChange(a1, v45, v46, 2u);
      }
    }
    else
    {
LABEL_53:
      if ( (int)IsPostIAMShellHookMessageExSupported((__int64)v39) >= 0 )
      {
        PostIAMShellHookMessageEx(a1, 0x23u, 0LL);
      }
      if ( (int)IsxxxDesktopsRecalcAndBroadcastDisplayChangeSupported(v47) >= 0 )
      {
        xxxDesktopsRecalcAndBroadcastDisplayChange(a1, (__int64)v54, v6, v48, (__int64)a2, a3);
      }
    }
    PopAndFreeW32ThreadLock((__int64)v57, v45);
    v50 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v49) + 48) + 3400LL);
    if ( v50 )
    {
      if ( v50() >= 0 )
      {
        v52 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v51) + 48)
                                                               + 3408LL);
        if ( v52 )
        {
          v52(a1, 1LL, 1LL);
        }
      }
    }
    if ( (unsigned int)Feature_RemoveDeferredRotation__private_IsEnabledDeviceUsageNoInline() || (*a2 & 2) == 0 )
    {
      CacheRotationInfo(v53);
    }
    ExplicitScope = PsGetCurrentProcessSessionId();
    ZwUpdateWnfStateData(&WNF_DX_DISPLAY_CONFIG_CHANGE_NOTIFICATION, 0LL, 0, 0LL, (PCSID)&ExplicitScope, 0, 0);
    return 0LL;
  }
  else
  {
    PopAndFreeW32ThreadLock((__int64)v57, v20);
    return (unsigned int)updated;
  }
}
