/*
 * XREFs of DpiPowerArbiterThread
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ApplyCoreSyncAction@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_ACTION@@@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DmmAdapterPowerChange@@YAJQEAXE@Z
 *     ?DmmResetModeState@@YAJQEAXK@Z
 *     ?DpiFinishSuspendAdapter@@YAXPEAU_FDO_CONTEXT@@@Z
 *     ?DpiGetPowerActionQueueEntry@@YAPEAU_LIST_ENTRY@@PEAU_FDO_CONTEXT@@@Z
 *     ?DpiStartSuspendingAdapter@@YAEPEAU_FDO_CONTEXT@@@Z
 *     ?MonitorAdapterPowerChange@@YAJPEAXEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PrepareToRemove@DXGADAPTER@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DpiIsPowerRuntimeDStateTransition
 *     DpiRemoveAdapter
 *     DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel
 *     DpiSetDevicePowerTransitionStateAtPassiveLevel
 *     DxgkAcquireAdapterCoreSync
 *     DxgkIsAdapterCoreSyncAcquired
 *     DxgkNotifySharedPowerGraphicsPowerTransition
 *     DxgkReleaseAdapterCoreSync
 *     DxgkResumeMemorySegments
 *     DxgkShutdownBootGraphics
 *     DxgkSuspendMemorySegments
 *     Feature_BoostPriorityOfPowerArbiterThread__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DpiPowerArbiterThread(_QWORD *StartContext)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  NTSTATUS v3; // eax
  _ERESOURCE *v4; // rbp
  void *v5; // rax
  NTSTATUS v6; // eax
  struct _LIST_ENTRY *PowerActionQueueEntry; // r15
  char v8; // r13
  char v9; // r12
  int Blink; // edx
  __int64 Blink_low; // r8
  GUID *v12; // r14
  bool v13; // si
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // ebp
  __int64 v25; // rcx
  DXGADAPTER *v26; // rcx
  int v27; // edx
  PERESOURCE *v28; // rcx
  GUID *v29; // r8
  int v30; // ebp
  __int64 v31; // r8
  char IsPowerRuntimeDStateTransition; // r14
  _KEVENT *v33; // rbp
  int v34; // ebp
  int v35; // eax
  __int64 v36; // r8
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // rdx
  int v40; // edx
  int v41; // eax
  int v42; // edx
  char started; // al
  __int64 v44; // r8
  __int64 v45; // rcx
  int v46; // edx
  __int64 v47; // rcx
  _BYTE v48[8]; // [rsp+30h] [rbp-88h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v49; // [rsp+38h] [rbp-80h]
  __int128 ProcessInformation; // [rsp+40h] [rbp-78h] BYREF
  __int128 v51; // [rsp+50h] [rbp-68h]
  __int128 v52; // [rsp+60h] [rbp-58h]

  v1 = StartContext[8];
  LODWORD(v2) = 0;
  *(_QWORD *)(v1 + 4096) = KeGetCurrentThread();
  if ( (unsigned int)Feature_BoostPriorityOfPowerArbiterThread__private_IsEnabledDeviceUsageNoInline() )
  {
    ProcessInformation = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    v3 = ZwQueryInformationProcess(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           ProcessBasicInformation,
           &ProcessInformation,
           0x30u,
           0LL);
    LODWORD(v2) = v3;
    if ( v3 >= 0 )
    {
      if ( SDWORD2(v51) < 15 )
      {
        KeSetBasePriorityThread(KeGetCurrentThread(), 15 - DWORD2(v51));
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v3);
      WdLogGlobalForLineNumber = 2053;
    }
  }
  if ( *(_DWORD *)(v1 + 4120) != 7 )
  {
    v4 = (_ERESOURCE *)(v1 + 3928);
    v5 = (void *)(v1 + 4072);
    while ( 1 )
    {
      v6 = KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
      LODWORD(v2) = v6;
      if ( v6 )
      {
        WdLogSingleEntry1(2LL, v6);
        WdLogGlobalForLineNumber = 2087;
        goto LABEL_127;
      }
      PowerActionQueueEntry = DpiGetPowerActionQueueEntry((KSPIN_LOCK *)v1);
      if ( PowerActionQueueEntry )
      {
        break;
      }
LABEL_127:
      v5 = (void *)(v1 + 4072);
      if ( *(_DWORD *)(v1 + 4120) == 7 )
      {
        goto LABEL_128;
      }
    }
    while ( 1 )
    {
      LODWORD(v2) = 0;
      v48[0] = 0;
      v8 = 0;
      v9 = 0;
      CDisplayScenarioContextScope::ContextScopeConstructor(
        (CDisplayScenarioContextScope *)v48,
        (const struct _GUID *)((char *)&PowerActionQueueEntry[4].Blink + 4),
        0x45u,
        0);
      Blink = (int)PowerActionQueueEntry[2].Blink;
      Blink_low = LODWORD(PowerActionQueueEntry[1].Blink);
      v12 = (GUID *)v49;
      v13 = Blink != 64;
      if ( LODWORD(PowerActionQueueEntry[1].Blink) != 1 )
      {
        break;
      }
      if ( ((*(_DWORD *)(v1 + 4120) - 1) & 0xFFFFFFFD) == 0 )
      {
        if ( DpiIsPowerRuntimeDStateTransition(v1) )
        {
          DpiSetDevicePowerTransitionStateAtPassiveLevel(v47, 5, 0);
        }
        goto LABEL_123;
      }
      DxgkShutdownBootGraphics(0LL, 0);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v4, 1u);
      ExReleaseResourceLite(v4);
      KeLeaveCriticalRegion();
      v37 = (int)PowerActionQueueEntry[2].Blink;
      v38 = *(_QWORD *)(v1 + 4032);
      if ( (v37 & 0x40) == 0 )
      {
        v40 = 6;
        if ( (v37 & 0x98) == 0 )
        {
          v40 = 3;
        }
        DxgkAcquireAdapterCoreSync(v38, v40, v36);
LABEL_97:
        if ( *(_DWORD *)(v1 + 284) == 1 )
        {
          LOBYTE(v39) = 1;
          MonitorAdapterPowerChange(*(PERESOURCE **)(v1 + 4032), v39, v12);
          DmmAdapterPowerChange(*(PERESOURCE **)(v1 + 4032), 1);
        }
        DmmResetModeState(*(PERESOURCE **)(v1 + 4032), -1);
        v41 = (int)PowerActionQueueEntry[2].Blink;
        if ( (v41 & 0x20) != 0 )
        {
          v42 = 4;
          goto LABEL_119;
        }
        if ( (v41 & 0x10) != 0 )
        {
          v42 = 3;
          goto LABEL_119;
        }
        if ( (v41 & 8) != 0 )
        {
          v42 = 2;
          goto LABEL_119;
        }
        if ( (v41 & 0x80u) != 0 )
        {
          v42 = 5;
          goto LABEL_119;
        }
        if ( (v41 & 0x40) != 0 )
        {
          WdLogSingleEntry3(9LL, v1, 1LL, 0LL);
          WdLogGlobalForLineNumber = 2235;
          if ( *(_BYTE *)(v1 + 5824) )
          {
            DxgkNotifySharedPowerGraphicsPowerTransition(*(void **)(v1 + 4032), 4u, 1);
          }
          started = DpiStartSuspendingAdapter((KSPIN_LOCK *)v1);
          v45 = *(_QWORD *)(v1 + 4032);
          if ( !started )
          {
            v46 = 2;
LABEL_115:
            DxgkReleaseAdapterCoreSync(v45, v46, v44);
            DpiSetDevicePowerTransitionStateAtPassiveLevel(v1, 0, 0);
            if ( *(_BYTE *)(v1 + 5824) )
            {
              DxgkNotifySharedPowerGraphicsPowerTransition(*(void **)(v1 + 4032), 1u, 0);
            }
            goto LABEL_123;
          }
          DXGADAPTER::ApplyCoreSyncAction(v45, 3);
          DpiFinishSuspendAdapter((struct _FDO_CONTEXT *)v1);
          if ( *(_DWORD *)(v1 + 4120) != 1 )
          {
            WdLogSingleEntry3(9LL, v1, 0LL, 0LL);
            v45 = *(_QWORD *)(v1 + 4032);
            v46 = 5;
            WdLogGlobalForLineNumber = 2275;
            goto LABEL_115;
          }
          if ( *(_BYTE *)(v1 + 5824) )
          {
            DxgkNotifySharedPowerGraphicsPowerTransition(*(void **)(v1 + 4032), 4u, 0);
          }
        }
        else
        {
          v42 = 1;
LABEL_119:
          DXGADAPTER::ApplyCoreSyncAction(*(_QWORD *)(v1 + 4032), v42);
        }
        *(_DWORD *)(v1 + 4120) = 1;
        goto LABEL_123;
      }
      DxgkAcquireAdapterCoreSync(v38, 4, v36);
      if ( DxgkIsAdapterCoreSyncAcquired(*(DXGADAPTER **)(v1 + 4032), 2) )
      {
        WdLogSingleEntry3(9LL, v1, 0LL, 0LL);
        WdLogGlobalForLineNumber = 2170;
        goto LABEL_97;
      }
      WdLogSingleEntry3(9LL, v1, 0LL, 0LL);
      WdLogGlobalForLineNumber = 2161;
      DpiSetDevicePowerTransitionStateAtPassiveLevel(v1, 0, 0);
      LODWORD(v2) = -1073741823;
LABEL_123:
      if ( v13 )
      {
        LODWORD(PowerActionQueueEntry[4].Blink) = v2;
        KeSetEvent((PRKEVENT)&PowerActionQueueEntry[3], 0, 0);
      }
      CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v48);
      v4 = (_ERESOURCE *)(v1 + 3928);
      PowerActionQueueEntry = DpiGetPowerActionQueueEntry((KSPIN_LOCK *)v1);
      if ( !PowerActionQueueEntry )
      {
        v4 = (_ERESOURCE *)(v1 + 3928);
        goto LABEL_127;
      }
    }
    if ( LODWORD(PowerActionQueueEntry[1].Blink) != 2 )
    {
      if ( LODWORD(PowerActionQueueEntry[1].Blink) == 3 || LODWORD(PowerActionQueueEntry[1].Blink) == 4 )
      {
        v24 = *(_DWORD *)(v1 + 4120);
        if ( v24 == 3 || (v25 = *(_QWORD *)(v1 + 4032)) == 0 )
        {
          *(_DWORD *)(v1 + 4120) = 3;
          goto LABEL_123;
        }
        if ( (_DWORD)Blink_low == 4 )
        {
          KeClearEvent((PRKEVENT)(v1 + 4264));
          LODWORD(PowerActionQueueEntry[4].Blink) = 0;
          v13 = 0;
          KeSetEvent((PRKEVENT)&PowerActionQueueEntry[3], 0, 0);
          v25 = *(_QWORD *)(v1 + 4032);
          PowerActionQueueEntry = 0LL;
        }
        if ( v24 != 1 )
        {
          LODWORD(v2) = DxgkAcquireAdapterCoreSync(v25, 3, Blink_low);
        }
        v26 = *(DXGADAPTER **)(v1 + 4032);
        if ( v26 )
        {
          DXGADAPTER::PrepareToRemove(v26);
        }
        if ( v24 != 1 )
        {
          LODWORD(v2) = DxgkReleaseAdapterCoreSync(*(_QWORD *)(v1 + 4032), 3, Blink_low);
        }
        if ( *(_QWORD *)(v1 + 488) )
        {
          KeSetEvent((PRKEVENT)(v1 + 4240), 0, 0);
          PoFxUnregisterDevice(*(POHANDLE *)(v1 + 488));
          *(_QWORD *)(*(_QWORD *)(v1 + 4032) + 3344LL) = 0LL;
          *(_QWORD *)(v1 + 488) = 0LL;
        }
        if ( v24 == 1 )
        {
          v27 = 5;
          if ( (*(_BYTE *)(v1 + 4040) & 0x18) == 0 && *(_BYTE *)(v1 + 1160) )
          {
            v27 = 2;
          }
          LODWORD(v2) = DxgkReleaseAdapterCoreSync(*(_QWORD *)(v1 + 4032), v27, Blink_low);
        }
        DpiRemoveAdapter(
          (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v12,
          v1,
          *(_BYTE *)(v1 + 1160),
          *(_BYTE *)(v1 + 1161),
          1);
        *(_DWORD *)(v1 + 4120) = 3;
        KeSetEvent((PRKEVENT)(v1 + 4264), 0, 0);
        goto LABEL_82;
      }
      if ( LODWORD(PowerActionQueueEntry[1].Blink) != 5 )
      {
        if ( LODWORD(PowerActionQueueEntry[1].Blink) == 6 )
        {
          v14 = *(_DWORD *)(v1 + 4124);
          if ( (v14 & 4) != 0 )
          {
            v15 = *(_QWORD *)(v1 + 3000);
            *(_DWORD *)(v1 + 4124) = v14 & 0xFFFFFFFB;
            v16 = (*(__int64 (__fastcall **)(__int64))(v1 + 3032))(v15);
            if ( v16 < 0 )
            {
              WdLogSingleEntry4(0LL, 275LL, 21LL, *(_QWORD *)(v1 + 3032), v16);
              WdLogGlobalForLineNumber = 2736;
            }
          }
          v17 = *(_DWORD *)(v1 + 4124);
          v18 = *(_QWORD *)(v1 + 4032);
          if ( (v17 & 1) != 0 )
          {
            *(_DWORD *)(v1 + 4124) = v17 & 0xFFFFFFFE;
            v19 = DxgkReleaseAdapterCoreSync(v18, 5, Blink_low);
            LODWORD(v2) = v19;
            if ( v19 < 0 )
            {
              WdLogSingleEntry3(0LL, 275LL, 21LL, v19);
              WdLogGlobalForLineNumber = 2757;
            }
          }
          else
          {
            v20 = DxgkResumeMemorySegments(v18);
            v2 = v20;
            if ( v20 < 0 )
            {
              WdLogSingleEntry1(2LL, v20);
              WdLogGlobalForLineNumber = 2776;
            }
            if ( (*(_DWORD *)(v1 + 4124) & 2) == 0
              && (int)DxgkReleaseAdapterCoreSync(*(_QWORD *)(v1 + 4032), 2, Blink_low) < 0 )
            {
              WdLogSingleEntry3(0LL, 275LL, 21LL, v2);
              WdLogGlobalForLineNumber = 2800;
            }
            *(_DWORD *)(v1 + 4124) &= ~2u;
          }
          *(_DWORD *)(v1 + 4120) = 6;
        }
        else
        {
          if ( LODWORD(PowerActionQueueEntry[1].Blink) != 7 )
          {
            goto LABEL_123;
          }
          if ( *(_DWORD *)(v1 + 4120) == 1 )
          {
            LODWORD(v2) = DxgkReleaseAdapterCoreSync(*(_QWORD *)(v1 + 4032), 5, Blink_low);
          }
          *(_DWORD *)(v1 + 4120) = 7;
        }
        goto LABEL_82;
      }
      if ( (Blink & 1) != 0 )
      {
        DxgkAcquireAdapterCoreSync(*(_QWORD *)(v1 + 4032), 3, Blink_low);
        DXGADAPTER::ApplyCoreSyncAction(*(_QWORD *)(v1 + 4032), 1);
      }
      else
      {
        if ( (Blink & 2) != 0 )
        {
          goto LABEL_37;
        }
        v22 = DxgkAcquireAdapterCoreSync(*(_QWORD *)(v1 + 4032), 2, Blink_low);
        LODWORD(v2) = v22;
        if ( v22 < 0 )
        {
          WdLogSingleEntry1(2LL, v22);
          WdLogGlobalForLineNumber = 2646;
          goto LABEL_123;
        }
      }
      v8 = 1;
LABEL_37:
      if ( ((__int64)PowerActionQueueEntry[2].Blink & 1) == 0 )
      {
        v21 = DxgkSuspendMemorySegments(*(_QWORD *)(v1 + 4032));
        LODWORD(v2) = v21;
        if ( v21 < 0 )
        {
          WdLogSingleEntry1(3LL, v21);
          WdLogGlobalForLineNumber = 2673;
          goto LABEL_86;
        }
        v9 = 1;
      }
      if ( ((__int64)PowerActionQueueEntry[2].Blink & 4) != 0 )
      {
        v23 = (*(__int64 (__fastcall **)(_QWORD))(v1 + 3024))(*(_QWORD *)(v1 + 3000));
        LODWORD(v2) = v23;
        if ( v23 < 0 )
        {
          WdLogSingleEntry2(2LL, *(_QWORD *)(v1 + 3024), v23);
          WdLogGlobalForLineNumber = 2696;
LABEL_83:
          if ( v9 == 1 )
          {
            v34 = DxgkResumeMemorySegments(*(_QWORD *)(v1 + 4032));
            if ( v34 < 0 )
            {
              WdLogSingleEntry1(2LL, (int)v2);
              WdLogGlobalForLineNumber = 2856;
              LODWORD(v2) = v34;
            }
          }
LABEL_86:
          if ( v8 == 1 )
          {
            v35 = DxgkReleaseAdapterCoreSync(*(_QWORD *)(v1 + 4032), 5, Blink_low);
            if ( v35 < 0 )
            {
              WdLogSingleEntry3(0LL, 275LL, 21LL, v35);
              WdLogGlobalForLineNumber = 2876;
            }
          }
          goto LABEL_123;
        }
      }
      *(_DWORD *)(v1 + 4120) = 5;
      *(_DWORD *)(v1 + 4124) |= LODWORD(PowerActionQueueEntry[2].Blink);
      goto LABEL_82;
    }
    if ( *(_DWORD *)(v1 + 4120) != 1 )
    {
      goto LABEL_123;
    }
    v28 = *(PERESOURCE **)(v1 + 4032);
    v29 = (GUID *)v49;
    *(_DWORD *)(v1 + 4120) = 2;
    v30 = (int)PowerActionQueueEntry[2].Blink;
    MonitorAdapterPowerChange(v28, 0LL, v29);
    IsPowerRuntimeDStateTransition = DpiIsPowerRuntimeDStateTransition(v1);
    if ( IsPowerRuntimeDStateTransition )
    {
      if ( v30 != 64 )
      {
        WdLogSingleEntry3(9LL, v1, 0LL, 0LL);
        WdLogGlobalForLineNumber = 2379;
        LODWORD(PowerActionQueueEntry[4].Blink) = 0;
        v13 = 0;
        KeSetEvent((PRKEVENT)&PowerActionQueueEntry[3], 0, 0);
        PowerActionQueueEntry = 0LL;
        if ( *(_BYTE *)(v1 + 5824) )
        {
          DxgkNotifySharedPowerGraphicsPowerTransition(*(void **)(v1 + 4032), 1u, 0);
        }
      }
    }
    LODWORD(v2) = DxgkReleaseAdapterCoreSync(*(_QWORD *)(v1 + 4032), 5, v31);
    if ( !IsPowerRuntimeDStateTransition )
    {
      goto LABEL_82;
    }
    if ( v30 == 64 )
    {
      DpiSetDevicePowerTransitionStateAtPassiveLevel(v1, 0, 0);
      if ( *(_BYTE *)(v1 + 5824) )
      {
        DxgkNotifySharedPowerGraphicsPowerTransition(*(void **)(v1 + 4032), 1u, 0);
      }
      v33 = (_KEVENT *)(v1 + 4240);
      if ( !*(_BYTE *)(v1 + 4520) )
      {
        goto LABEL_80;
      }
      KeSetEvent((PRKEVENT)(v1 + 4240), 0, 0);
    }
    else
    {
      v33 = (_KEVENT *)(v1 + 4240);
    }
    if ( *(_BYTE *)(v1 + 4520) )
    {
LABEL_81:
      DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel(v1);
LABEL_82:
      if ( (int)v2 < 0 )
      {
        goto LABEL_83;
      }
      goto LABEL_123;
    }
LABEL_80:
    KeSetEvent(v33, 0, 0);
    goto LABEL_81;
  }
LABEL_128:
  PsTerminateSystemThread(v2);
}
