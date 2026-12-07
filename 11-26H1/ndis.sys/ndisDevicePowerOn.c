/*
 * XREFs of ?ndisDevicePowerOn@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?NDIS_COUNT_POWER_TRANSITION@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisIfSetInterfaceState@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisIsMiniportStarted@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIssueNetEventSetPowerEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@E@Z
 *     ?ndisMDereferenceIfBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMiniportFatalError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMReferenceIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMRestoreOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisMSetMiniportReadyForBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_NW4NDIS_DO_NOT_BIND_REASON@@W4CallRunMode@@@Z
 *     ?ndisMSwapOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisNotifyDevicePowerStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisNotifyMiniports@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_PNP_EVENT@@PEAXK@Z
 *     ?ndisNsiSyncMiniportOperStatusNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPmInitializeMiniport@@_Y2PAGENPNP@@AHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQueryMediaStatus@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQuerySetMiniportDeviceState@@YAHPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@KE@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReturnQueuedLowPowerNbls@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisScheduleD0CompleteSignalWorkItem@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?ndisSetDeviceInterfaceState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisSetMediaDisconnectTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSetWakeUpTimer@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSignalD0RequestComplete@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?NdisTraceLoggingPowerResumeLatency@@YAXPEAU_NDIS_MINIPORT_BLOCK@@JIIIEEE@Z
 *     ?Release@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAAXW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     ?Stop@KStopwatch@@QEAA_KXZ
 *     __security_check_cookie
 *     Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     memset
 *     NdisMIndicateStatusEx
 *     NdisSetEvent
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLL
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisDevicePowerOn(_QWORD *a1)
{
  _IRP *v1; // r13
  char *v2; // rbx
  unsigned int v4; // esi
  KIRQL v5; // r15
  char v6; // r12
  unsigned int *v7; // r14
  int Status; // eax
  unsigned __int64 v9; // rcx
  char *v10; // rdi
  __int64 v11; // r14
  __int64 v12; // rcx
  _DEVICE_OBJECT *v13; // rcx
  POWER_STATE v14; // r8d
  char No; // al
  __int64 v16; // r9
  unsigned int v17; // esi
  char v18; // al
  __int64 v19; // rdx
  int v20; // edi
  int v21; // edx
  KIRQL v22; // dl
  POWER_STATE v23; // r14d
  int SetMiniportDeviceState; // edi
  __int64 v25; // rdx
  KIRQL v26; // dl
  KIRQL v27; // dl
  unsigned int *v28; // r12
  __int64 v29; // rax
  unsigned __int8 v30; // al
  KIRQL v31; // dl
  __int64 v32; // rdx
  __int64 v33; // rcx
  KIRQL v34; // dl
  __int64 v35; // rcx
  char v36; // al
  KIRQL v37; // dl
  int v38; // eax
  KIRQL v39; // cl
  int v40; // eax
  struct _NDIS_MINIPORT_BLOCK *v41; // rdx
  char v42; // al
  unsigned int v43; // r10d
  __int64 v44; // rcx
  LPGUID MessageGuid; // [rsp+28h] [rbp-E0h]
  __int64 v46; // [rsp+38h] [rbp-D0h]
  __int64 v47; // [rsp+40h] [rbp-C8h]
  KIRQL NewIrql[4]; // [rsp+58h] [rbp-B0h] BYREF
  POWER_STATE State; // [rsp+5Ch] [rbp-ACh]
  char v50[8]; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v51; // [rsp+68h] [rbp-A0h]
  __int64 v52; // [rsp+70h] [rbp-98h] BYREF
  __int64 v53; // [rsp+78h] [rbp-90h]
  unsigned int v54[4]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v55; // [rsp+90h] [rbp-78h]
  LARGE_INTEGER v56[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-60h]
  char v58[160]; // [rsp+B8h] [rbp-50h] BYREF
  _NDIS_STATUS_INDICATION StatusIndication; // [rsp+158h] [rbp+50h] BYREF
  __int64 v60; // [rsp+1C8h] [rbp+C0h] BYREF
  int v61; // [rsp+1D0h] [rbp+C8h]
  __int128 v62; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v63; // [rsp+1E8h] [rbp+E0h]
  __int64 v64; // [rsp+1F8h] [rbp+F0h]

  v1 = 0LL;
  v2 = (char *)(a1 - 673);
  LODWORD(v52) = 0;
  NewIrql[1] = 0;
  NewIrql[0] = 0;
  memset(&StatusIndication, 0, sizeof(StatusIndication));
  *(_DWORD *)&v50[4] = 0;
  v60 = 0LL;
  v4 = 0;
  v61 = 0;
  v62 = 0LL;
  v64 = 0LL;
  v5 = 0;
  v63 = 0LL;
  NewIrql[2] = 0;
  v6 = 0;
  v51 = 0LL;
  LODWORD(v53) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x43u,
      (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
      v2);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v7 = (unsigned int *)(v2 + 120);
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)v2 + 30) & 0x80u) != 0LL )
  {
    Status = 0;
    State.SystemState = PowerSystemWorking;
  }
  else
  {
    v1 = (_IRP *)a1[4];
    Status = v1->IoStatus.Status;
    State.SystemState = (_SYSTEM_POWER_STATE)v1->Tail.Overlay.CurrentStackLocation->Parameters.Power.State;
  }
  *(_DWORD *)v50 = Status;
  a1[4] = 0LL;
  v10 = v2 + 4456;
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *(_QWORD *)v10 )
    {
      v11 = *(_QWORD *)(*(_QWORD *)v10 + 1096LL);
      if ( v11 )
      {
        v9 = KeQueryUnbiasedInterruptTime() - v11;
        v7 = (unsigned int *)(v2 + 120);
        if ( v9 < 0x271000000000LL )
        {
          v51 = v9 / 0x2710;
        }
        else
        {
          v51 = 0xFFFFFFFFLL;
        }
      }
      else
      {
        v7 = (unsigned int *)(v2 + 120);
      }
    }
    v4 = v51;
  }
  if ( *((_DWORD *)v2 + 380) != 1 )
  {
    mem::ReadNoFence<unsigned long,void>(v7);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x44u,
        (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
        v2);
    }
    if ( (byte_140123041 & 8) != 0 )
    {
      LODWORD(v46) = 65537;
      LODWORD(MessageGuid) = *((_DWORD *)v2 + 1014);
      McTemplateK0jqxd_EtwWriteTransfer(
        v12,
        &PowerOnMiniportNotStarted,
        (const GUID *)(v2 + 4008),
        (__int64)(v2 + 4008),
        (__int64)MessageGuid,
        *((_QWORD *)v2 + 503),
        v46);
    }
    v13 = (_DEVICE_OBJECT *)*((_QWORD *)v2 + 478);
    v14.SystemState = (_SYSTEM_POWER_STATE)v1->Tail.Overlay.CurrentStackLocation->Parameters.Power.State;
    *((POWER_STATE *)v2 + 967) = v14;
    PoSetPowerState(v13, DevicePowerState, v14);
    Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((__int64)(v2 + 5240));
    ndisScheduleD0CompleteSignalWorkItem((struct _NDIS_MINIPORT_BLOCK *)v2, 0);
    if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
    {
      No = mem::ReadNoFence<unsigned long,void>(v7);
      NdisTraceLoggingPowerResumeLatency(
        (struct _NDIS_MINIPORT_BLOCK *)v2,
        0LL,
        v4,
        v16,
        v16,
        *(_QWORD *)v10 != v16,
        *((_QWORD *)v2 + 556) != v16,
        No < 0);
    }
    IofCompleteRequest(v1, 0);
LABEL_131:
    ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)v2, 0xCu);
    ndisDereferencePackage((PVOID *)&ndisPkgs);
    return;
  }
  if ( (*((_DWORD *)v2 + 31) & 0x10) == 0 )
  {
    v20 = *(_DWORD *)v50;
    if ( *(int *)v50 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x47u,
          (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
          v2,
          *(_DWORD *)v50);
      }
LABEL_89:
      v23.SystemState = State.SystemState;
      v28 = (unsigned int *)(v2 + 120);
      goto LABEL_90;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x48u,
        (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
        v2);
    }
    if ( *((_DWORD *)v2 + 967) == 1 )
    {
      mem::ReadNoFence<unsigned long,void>(v7);
      if ( ndisIsMiniportStarted((struct _NDIS_MINIPORT_BLOCK *)v2) && *((_DWORD *)v2 + 380) == 1 )
      {
        NdisSetEvent((PNDIS_EVENT)(v2 + 3728));
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v2, NewIrql);
        ndisMRestoreOpenHandlers((struct _NDIS_MINIPORT_BLOCK *)v2, 4u);
        v34 = NewIrql[0];
        *((_QWORD *)v2 + 65) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)v2 + 12, v34);
        v5 = 1;
        NewIrql[1] = 0;
      }
      goto LABEL_89;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x49u,
        (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
        v2);
    }
    if ( (byte_140123041 & 8) != 0 )
    {
      LODWORD(v46) = 65538;
      LODWORD(MessageGuid) = *((_DWORD *)v2 + 1014);
      McTemplateK0jqxd_EtwWriteTransfer(
        v9,
        &MiniportPoweringUp,
        (const GUID *)(v2 + 4008),
        (__int64)(v2 + 4008),
        (__int64)MessageGuid,
        *((_QWORD *)v2 + 503),
        v46);
    }
    v21 = *((_DWORD *)v2 + 31);
    if ( (v21 & 0x20) != 0 )
    {
      if ( (ndisAoAcCapable || ndisAoAcTest)
        && ((unsigned __int8)v2[32] > 6u || v2[32] == 6 && (unsigned __int8)v2[33] >= 0x1Eu) )
      {
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v2, NewIrql);
        ndisMRestoreOpenHandlers((struct _NDIS_MINIPORT_BLOCK *)v2, 4u);
        v22 = NewIrql[0];
        *((_QWORD *)v2 + 65) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)v2 + 12, v22);
        v6 = 1;
      }
      v55 = 0LL;
      *(_OWORD *)v54 = 0LL;
      if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
      {
        *(LARGE_INTEGER *)v54 = KeQueryPerformanceCounter((PLARGE_INTEGER)&v54[2]);
      }
      v23.SystemState = State.SystemState;
      SetMiniportDeviceState = ndisQuerySetMiniportDeviceState(
                                 (struct _NDIS_MINIPORT_BLOCK *)v2,
                                 State.DeviceState,
                                 -50265855,
                                 1);
      if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
      {
        v53 = KStopwatch::Stop((LARGE_INTEGER *)v54);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v46) = v23;
        WPP_RECORDER_SF_qLL(
          WPP_GLOBAL_Control->AutoLogContext,
          v25,
          0xEu,
          0x4Au,
          (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
          v2,
          v46,
          SetMiniportDeviceState);
      }
      if ( SetMiniportDeviceState )
      {
        if ( v6 )
        {
          NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v2, NewIrql);
          ndisMSwapOpenHandlers((struct _NDIS_MINIPORT_BLOCK *)v2, 4u);
          v26 = NewIrql[0];
          *((_QWORD *)v2 + 65) = 0LL;
          KeReleaseSpinLock((PKSPIN_LOCK)v2 + 12, v26);
          v6 = 0;
        }
      }
      else
      {
        *((POWER_STATE *)v2 + 967) = v23;
      }
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v2, NewIrql);
      ndisSetWakeUpTimer((struct _NDIS_MINIPORT_BLOCK *)v2);
      v27 = NewIrql[0];
      *((_QWORD *)v2 + 65) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)v2 + 12, v27);
    }
    else
    {
      if ( (*(_BYTE *)(*((_QWORD *)v2 + 470) + 26LL) & 1) != 0 || (v21 & 0x4000) == 0 )
      {
        goto LABEL_72;
      }
      v23.SystemState = State.SystemState;
      SetMiniportDeviceState = ndisPmInitializeMiniport((struct _NDIS_MINIPORT_BLOCK *)v2);
    }
    if ( SetMiniportDeviceState )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v46) = SetMiniportDeviceState;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xEu,
          0x4Cu,
          (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
          v2,
          v46);
      }
      v28 = (unsigned int *)(v2 + 120);
      if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)v2 + 30) & 0x80u) != 0LL )
      {
        *(_DWORD *)v50 = -1073741823;
      }
      else
      {
        v1->IoStatus.Status = -1073741823;
      }
      *((_QWORD *)v2 + 508) = 2LL;
      if ( ndisMReferenceIfBlock((struct _NDIS_MINIPORT_BLOCK *)v2, 0xCu) )
      {
        v29 = *((_QWORD *)v2 + 505);
        if ( *(_DWORD *)(v29 + 1112) != 2 )
        {
          *(_DWORD *)(v29 + 1112) = 2;
          *(_DWORD *)(*((_QWORD *)v2 + 505) + 1116LL) = 0;
          ndisNsiSyncMiniportOperStatusNotification((struct _NDIS_MINIPORT_BLOCK *)v2);
          *(_DWORD *)&v50[4] = 1;
        }
        ndisMDereferenceIfBlock((struct _NDIS_MINIPORT_BLOCK *)v2, 0xCu);
      }
LABEL_85:
      v5 = NewIrql[1];
      v20 = *(_DWORD *)v50;
LABEL_90:
      if ( (mem::ReadNoFence<unsigned long,void>(v28) & 0x80u) == 0LL )
      {
        v20 = v1->IoStatus.Status;
        *(_DWORD *)v50 = v20;
        IofCompleteRequest(v1, 0);
      }
      if ( v20 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v46) = v20;
          WPP_RECORDER_SF_qL(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xEu,
            0x4Du,
            (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
            v2,
            v46);
        }
        if ( (byte_140123043 & 2) != 0 )
        {
          McTemplateK0jqxddq_EtwWriteTransfer(
            v35,
            &DevicePowerOnFailed,
            (const GUID *)(v2 + 4008),
            (__int64)(v2 + 4008),
            *((_DWORD *)v2 + 1014),
            *((_QWORD *)v2 + 503),
            v20,
            1,
            0);
        }
        ndisMiniportFatalError((struct _NDIS_MINIPORT_BLOCK *)v2, 0x4Au);
      }
      if ( *((int *)v2 + 468) < 0 )
      {
        ndisReturnQueuedLowPowerNbls((struct _NDIS_MINIPORT_BLOCK *)v2, 0);
      }
      Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((__int64)(v2 + 5240));
      v57 = 0LL;
      *(_OWORD *)&v56[0].LowPart = 0LL;
      if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
      {
        v56[0] = KeQueryPerformanceCounter(&v56[1]);
      }
      if ( v5 )
      {
        v36 = mem::ReadNoFence<unsigned long,void>(v28);
        ndisIssueNetEventSetPowerEvent((struct _NDIS_MINIPORT_BLOCK *)v2, v23.DeviceState, (v36 & 0x80) == 0);
        ndisNotifyDevicePowerStateChange(
          (struct _NDIS_MINIPORT_BLOCK *)v2,
          (enum _NDIS_DEVICE_POWER_STATE)v23.SystemState);
        if ( (*((_DWORD *)v2 + 31) & 0x10000000) != 0 && (mem::ReadNoFence<unsigned long,void>(v28) & 0x20000000) != 0 )
        {
          NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v2, NewIrql);
          if ( v2[89] )
          {
            do
            {
              v37 = NewIrql[0];
              *((_QWORD *)v2 + 65) = 0LL;
              KeReleaseSpinLock((PKSPIN_LOCK)v2 + 12, v37);
              KeStallExecutionProcessor(1u);
              NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v2, NewIrql);
            }
            while ( v2[89] );
            v20 = *(_DWORD *)v50;
          }
          v2[89] = 1;
          *((_QWORD *)v2 + 233) = KeGetCurrentThread();
          *((_QWORD *)v2 + 65) = 0LL;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v2 + 12);
          _InterlockedAnd((volatile signed __int32 *)v28, 0xDFFFFFFF);
          v38 = *((_DWORD *)v2 + 87);
          StatusIndication.Flags |= 8u;
          DWORD2(v62) = v38;
          v63 = *(_OWORD *)(v2 + 2760);
          v64 = *(_QWORD *)(v2 + 812);
          StatusIndication.StatusBufferSize = 40;
          StatusIndication.StatusBuffer = &v62;
          *(_QWORD *)&v62 = 0x100280180LL;
          StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
          StatusIndication.SourceHandle = v2;
          StatusIndication.StatusCode = 1073807383;
          NdisMIndicateStatusEx(v2, &StatusIndication);
          v39 = NewIrql[0];
          v2[89] = 0;
          *((_QWORD *)v2 + 233) = 0LL;
          if ( v39 != 2 )
          {
            KeLowerIrql(v39);
          }
        }
        if ( (mem::ReadNoFence<unsigned long,void>(v28) & 0x20000000) == 0 && NewIrql[1] )
        {
          ndisSetMediaDisconnectTimer((struct _NDIS_MINIPORT_BLOCK *)v2);
        }
      }
      ndisSignalD0RequestComplete((struct _NDIS_MINIPORT_BLOCK *)v2, v20);
      ndisMSetMiniportReadyForBinding((struct _NDIS_MINIPORT_BLOCK *)v2, 1, 0x800u, RunAsynchronous);
      if ( NewIrql[2] )
      {
        v40 = *((_DWORD *)v2 + 671);
        if ( (v40 & 0x100) != 0 )
        {
          *((_DWORD *)v2 + 671) = v40 & 0xFFFFFEFF;
          Ndis::BindEngine::BeginPolicyUpdates((Ndis::BindEngine *)(v2 + 5120));
          if ( Ndis::BindState::SetPause((Ndis::BindState *)(v2 + 5048), DatapathRunning, PauseReason_LowPower) )
          {
            memset(v58, 0, sizeof(v58));
            if ( (unsigned __int8)byte_140124B5B >= 4u )
            {
              ndisGetBindLinkNameForTracing((struct _NDIS_MINIPORT_BLOCK *)v2, (struct NDIS_PNPTRACE_LOCALS *)v58);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Zq(
                  WPP_GLOBAL_Control->AutoLogContext,
                  (__int64)v41,
                  0x1Cu,
                  0x4Eu,
                  (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
                  *(unsigned __int16 **)&v58[8],
                  *(_QWORD *)v58);
              }
            }
          }
          Ndis::BindEngine::EndPolicyUpdates((Ndis::BindEngine *)(v2 + 5120), v41);
          Ndis::BindEngine::ApplyBindChanges((Ndis::BindEngine *)(v2 + 5120), RunSynchronous, 1);
          v20 = *(_DWORD *)v50;
        }
      }
      if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
      {
        KStopwatch::Stop(v56);
        v42 = mem::ReadNoFence<unsigned long,void>(v28);
        NdisTraceLoggingPowerResumeLatency(
          (struct _NDIS_MINIPORT_BLOCK *)v2,
          (unsigned int)v20,
          v51,
          (unsigned int)v53,
          v43,
          *((_QWORD *)v2 + 557) != 0LL,
          *((_QWORD *)v2 + 556) != 0LL,
          v42 < 0);
      }
      if ( (!ndisAoAcCapable && !ndisAoAcTest || *(_DWORD *)&v50[4])
        && ndisIsMiniportStarted((struct _NDIS_MINIPORT_BLOCK *)v2)
        && *((_DWORD *)v2 + 380) == 1
        && ndisMReferenceIfBlock((struct _NDIS_MINIPORT_BLOCK *)v2, 0xDu) )
      {
        v44 = *((_QWORD *)v2 + 505);
        LODWORD(v60) = 786816;
        HIDWORD(v60) = *(_DWORD *)(v44 + 1112);
        v61 = *(_DWORD *)(v44 + 1116);
        memset(&StatusIndication, 0, sizeof(StatusIndication));
        StatusIndication.Header = (_NDIS_OBJECT_HEADER)7340440;
        StatusIndication.StatusBuffer = &v60;
        StatusIndication.SourceHandle = v2;
        StatusIndication.StatusCode = 1073807395;
        StatusIndication.StatusBufferSize = 12;
        NdisMIndicateStatusEx(v2, &StatusIndication);
        ndisMDereferenceIfBlock((struct _NDIS_MINIPORT_BLOCK *)v2, 0xDu);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x4Fu,
          (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
          v2);
      }
      goto LABEL_131;
    }
LABEL_72:
    NewIrql[2] = 1;
    if ( ndisIsMiniportStarted((struct _NDIS_MINIPORT_BLOCK *)v2) )
    {
      NdisSetEvent((PNDIS_EVENT)(v2 + 3728));
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v2, NewIrql);
      if ( !v6 )
      {
        ndisMRestoreOpenHandlers((struct _NDIS_MINIPORT_BLOCK *)v2, 4u);
      }
      v30 = ndisIfSetInterfaceState((struct _NDIS_MINIPORT_BLOCK *)v2, 1, NewIrql[0]);
      v31 = NewIrql[0];
      *(_DWORD *)&v50[4] = v30;
      *((_QWORD *)v2 + 65) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)v2 + 12, v31);
      _m_prefetchw(v2 + 4424);
      if ( (_InterlockedOr((volatile signed __int32 *)v2 + 1106, 0) & 0x10) != 0 )
      {
        ndisSetDeviceInterfaceState((struct _NDIS_MINIPORT_BLOCK *)v2, 1u);
        _InterlockedAnd((volatile signed __int32 *)v2 + 1106, 0xFFFFFFEF);
      }
      NewIrql[1] = 1;
      LODWORD(v52) = (_BYTE)ndisAcOnLine == 1;
      ndisNotifyMiniports((struct _NDIS_MINIPORT_BLOCK *)v2, v32, &v52);
      if ( (unsigned __int8)v2[32] < 6u )
      {
        ndisQueryMediaStatus((struct _NDIS_MINIPORT_BLOCK *)v2);
      }
    }
    v23.SystemState = State.SystemState;
    *((POWER_STATE *)v2 + 967) = State;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v46) = v23;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x4Bu,
        (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
        v2,
        v46);
    }
    NDIS_COUNT_POWER_TRANSITION((struct _NDIS_MINIPORT_BLOCK *)v2, v23.SystemState);
    if ( (byte_140123041 & 8) != 0 )
    {
      LODWORD(v47) = v23;
      LODWORD(v46) = 1;
      LODWORD(MessageGuid) = *((_DWORD *)v2 + 1014);
      McTemplateK0jqxqq_EtwWriteTransfer(
        v33,
        &DevicePowerStateChange,
        (const GUID *)(v2 + 4008),
        (__int64)(v2 + 4008),
        (__int64)MessageGuid,
        *((_QWORD *)v2 + 503),
        v46,
        v47);
    }
    v28 = (unsigned int *)(v2 + 120);
    if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)v2 + 30) & 0x80u) == 0LL )
    {
      PoSetPowerState(*((PDEVICE_OBJECT *)v2 + 478), DevicePowerState, v23);
    }
    goto LABEL_85;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x45u,
      (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
      v2);
  }
  if ( (byte_140123041 & 8) != 0 )
  {
    LODWORD(v46) = 65537;
    LODWORD(MessageGuid) = *((_DWORD *)v2 + 1014);
    McTemplateK0jqxd_EtwWriteTransfer(
      v9,
      &PowerOnMiniportRemoved,
      (const GUID *)(v2 + 4008),
      (__int64)(v2 + 4008),
      (__int64)MessageGuid,
      *((_QWORD *)v2 + 503),
      v46);
  }
  v17 = v1->IoStatus.Status;
  IofCompleteRequest(v1, 0);
  Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((__int64)(v2 + 5240));
  ndisSignalD0RequestComplete((struct _NDIS_MINIPORT_BLOCK *)v2, 0);
  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    v18 = mem::ReadNoFence<unsigned long,void>(v7);
    NdisTraceLoggingPowerResumeLatency(
      (struct _NDIS_MINIPORT_BLOCK *)v2,
      v17,
      v51,
      0LL,
      v19,
      *(_QWORD *)v10 != v19,
      *((_QWORD *)v2 + 556) != v19,
      v18 < 0);
  }
  ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)v2, 0xCu);
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x46u,
      (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
      v2);
  }
}
