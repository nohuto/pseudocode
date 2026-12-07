/*
 * XREFs of DpiFdoSetAdapterPowerState
 * Callers:
 *     DpiFdoHandleDevicePower
 *     DpiLdaPowerDownAllAdaptersInChain
 *     DpiLdaPowerUpAdapterInChain
 * Callees:
 *     ?IsTargetPartOfMux@DISPLAY_MUX_MGR@@QEAAJU_LUID@@IPEAE1@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?UpdateMuxPosition@DISPLAY_MUX_MGR@@QEAAXXZ
 *     __security_check_cookie
 *     DpiAcquirePostDisplayInfoFromBgfx
 *     DpiCorrectPowerAction
 *     DpiDxgkDdiDisplayMuxUpdateState
 *     DpiDxgkDdiSetPowerState
 *     DpiFdoArmWaitWake
 *     DpiFdoDetectPostDevice
 *     DpiFdoDisarmWaitWake
 *     DpiFdoIsMsBddAnchoredDevice
 *     DpiFdoIsPostDevice
 *     DpiFdoRebootForSurpriseRemoval
 *     DpiIsPowerRuntimeDStateTransition
 *     DpiRequestIoPowerState
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkReportAdapterPowerRapidHpdTriggerEvent
 *     Feature_DisplayMux_QueryMux_ResumeSleep__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 */

__int64 __fastcall DpiFdoSetAdapterPowerState(
        PDEVICE_OBJECT DeviceObject,
        POWER_STATE State,
        unsigned int a3,
        int a4,
        unsigned int a5)
{
  char *DeviceExtension; // rdi
  unsigned int v6; // r13d
  int v10; // eax
  __int64 v11; // r8
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // eax
  bool v15; // zf
  int v16; // ecx
  _BOOL8 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // edx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  int IsTargetPartOfMux; // eax
  int v25; // ebx
  __int64 v26; // r8
  unsigned int v27; // edx
  __int64 v28; // rcx
  __int64 v29; // r8
  _IO_WORKITEM *WorkItem; // rax
  unsigned __int8 v32[4]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v33; // [rsp+34h] [rbp-4Ch]
  PDEVICE_OBJECT v34; // [rsp+38h] [rbp-48h]
  int v35; // [rsp+40h] [rbp-40h] BYREF
  __int64 v36; // [rsp+48h] [rbp-38h]
  char v37; // [rsp+50h] [rbp-30h]
  _OWORD v38[2]; // [rsp+58h] [rbp-28h] BYREF

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  v6 = 0;
  v33 = a3;
  if ( State.SystemState > *((_DWORD *)DeviceExtension + 71) )
  {
    PoSetPowerState(DeviceObject, DevicePowerState, State);
    if ( !byte_14016AE9A && *((_DWORD *)DeviceExtension + 59) == 2 )
    {
      if ( DeviceExtension[2726] )
      {
        v10 = DpiFdoArmWaitWake(DeviceObject);
        if ( v10 < 0 )
        {
          WdLogSingleEntry1(2LL, v10);
          WdLogGlobalForLineNumber = 12921;
        }
      }
    }
    if ( *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
    {
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite((PERESOURCE)(DeviceExtension + 3928), 1u);
      *((POWER_STATE *)DeviceExtension + 71) = State;
      ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3928));
      KeLeaveCriticalRegion();
      if ( *((_DWORD *)DeviceExtension + 59) == 2 )
      {
        if ( DeviceExtension[4296] )
        {
          v6 = 128;
        }
        else if ( a5 == 2 )
        {
          v6 = 8;
        }
        else if ( a5 == 3 )
        {
          v6 = 16;
        }
        else if ( a5 - 4 <= 1 || a5 == 6 )
        {
          v6 = 32;
        }
        DpiRequestIoPowerState((__int64)DeviceObject, 1, v11, v6, 0LL);
        v12 = DpiDxgkDdiSetPowerState(
                *((_QWORD *)DeviceExtension + 5),
                *((_QWORD *)DeviceExtension + 6),
                0xFFFFFFFFLL,
                State.SystemState,
                a5);
        ++*((_DWORD *)DeviceExtension + 1109);
        v6 = v12;
      }
      if ( v33 == 5 && DpiFdoIsPostDevice((__int64)DeviceObject) )
      {
        byte_14016B2C0 = 1;
        LOBYTE(v13) = 1;
        InbvNotifyDisplayOwnershipChange(v13, (__int64)DpiEnterSystemDisplay);
      }
    }
    else
    {
      *((POWER_STATE *)DeviceExtension + 71) = State;
      if ( *((_DWORD *)DeviceExtension + 59) == 2 )
      {
        return (unsigned int)DpiDxgkDdiSetPowerState(
                               *((_QWORD *)DeviceExtension + 5),
                               *((_QWORD *)DeviceExtension + 6),
                               0xFFFFFFFFLL,
                               State.SystemState,
                               a5);
      }
    }
    return v6;
  }
  if ( State.SystemState >= *((_DWORD *)DeviceExtension + 71) )
  {
    return v6;
  }
  v14 = DpiCorrectPowerAction((__int64)DeviceObject, a4, a5);
  v15 = *((_DWORD *)DeviceExtension + 4) == 1953656900;
  v33 = v14;
  if ( !v15 || *((_DWORD *)DeviceExtension + 5) != 2 )
  {
    if ( *((_DWORD *)DeviceExtension + 59) == 2 )
    {
      v6 = DpiDxgkDdiSetPowerState(
             *((_QWORD *)DeviceExtension + 5),
             *((_QWORD *)DeviceExtension + 6),
             0xFFFFFFFFLL,
             State.SystemState,
             v14);
    }
    *((POWER_STATE *)DeviceExtension + 71) = State;
    goto LABEL_83;
  }
  v16 = *((_DWORD *)DeviceExtension + 59);
  v34 = 0LL;
  if ( (v16 == 2 || *((_DWORD *)DeviceExtension + 60) == 2 && ((v16 - 3) & 0xFFFFFFFC) == 0 && v16 != 4)
    && *((_DWORD *)DeviceExtension + 951) )
  {
    DxgkReportAdapterPowerRapidHpdTriggerEvent((struct _LUID *)DeviceExtension + 337);
  }
  if ( DpiFdoIsPostDevice((__int64)DeviceObject) )
  {
    if ( byte_14016B2C0 )
    {
      DpiAcquirePostDisplayInfoFromBgfx((__int64)&xmmword_14016B158, 1, 0);
      byte_14016B2C0 = 0;
      dword_14016B2EC = 1;
      if ( DpiFdoIsMsBddAnchoredDevice((__int64)DeviceObject) )
      {
        xmmword_14016B200 = xmmword_14016B158;
        xmmword_14016B210 = xmmword_14016B168;
        xmmword_14016B220 = xmmword_14016B178;
        xmmword_14016B230 = xmmword_14016B188;
        xmmword_14016B240 = xmmword_14016B198;
        xmmword_14016B250 = xmmword_14016B1A8;
        xmmword_14016B260 = xmmword_14016B1B8;
        xmmword_14016B270 = xmmword_14016B1C8;
        xmmword_14016B280 = xmmword_14016B1D8;
        xmmword_14016B290 = xmmword_14016B1E8;
      }
      v34 = DeviceObject;
    }
    if ( a4 == 5 )
    {
      if ( !byte_14016B2B9 )
      {
        v19 = *((_QWORD *)DeviceExtension + 3);
        v32[0] = 0;
        if ( (int)DpiFdoDetectPostDevice(v19, v32) >= 0 )
        {
          v17 = !DpiFdoIsPostDevice((__int64)DeviceObject);
          if ( v20 != v17 )
          {
            DpiFdoRebootForSurpriseRemoval(DeviceObject, 0);
          }
        }
      }
      v21 = *((_QWORD *)DeviceExtension + 504);
      if ( (!v21 || *(int *)(v21 + 3116) <= 1105) && byte_14016AE96 )
      {
        v35 = -1;
        v36 = 0LL;
        if ( (qword_1401684C0 & 2) != 0 )
        {
          v37 = 1;
          v35 = 8007;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerEnter, v18, 8007);
          }
        }
        else
        {
          v37 = 0;
        }
        DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v35, 8007);
        memset(v38, 0, sizeof(v38));
        LODWORD(v38[0]) = 18;
        x86BiosCall(16LL, (__int64)v38);
        xmmword_14016B168 = 0LL;
        DWORD2(xmmword_14016B168) = -1;
        xmmword_14016B158 = 0LL;
        memset(&xmmword_14016B178, 0, 0x80uLL);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
        if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v35);
        }
      }
    }
  }
  if ( *((_DWORD *)DeviceExtension + 59) == 2 )
  {
    if ( DpiFdoIsPostDevice(*((_QWORD *)DeviceExtension + 3)) )
    {
      qword_14016B2A8 = (__int64)KeGetCurrentThread();
      qword_14016B2B0 = (__int64)v34;
    }
    if ( *((_DWORD *)DeviceExtension + 1510) != 1 || !DeviceExtension[6401] )
    {
      goto LABEL_67;
    }
    v32[0] = 0;
    if ( (unsigned int)Feature_DisplayMux_QueryMux_ResumeSleep__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)(a4 - 2) > 3 )
      {
        goto LABEL_64;
      }
    }
    else if ( a4 != 5 )
    {
      goto LABEL_64;
    }
    DISPLAY_MUX_MGR::UpdateMuxPosition(qword_14016B518);
LABEL_64:
    IsTargetPartOfMux = DISPLAY_MUX_MGR::IsTargetPartOfMux(
                          qword_14016B518,
                          *(struct _LUID *)(DeviceExtension + 6044),
                          *((unsigned int *)DeviceExtension + 1596),
                          (bool *)v32,
                          0LL);
    v25 = IsTargetPartOfMux;
    if ( IsTargetPartOfMux < 0 )
    {
      WdLogSingleEntry1(2LL, IsTargetPartOfMux);
      WdLogGlobalForLineNumber = 13195;
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v28,
        v25,
        0,
        (__int64)"Failed to query if DisplayMux is switched to adapter when powering on adapter");
    }
    else
    {
      WdLogSingleEntry2(4LL, *((unsigned int *)DeviceExtension + 1511), v32[0]);
      LOBYTE(v26) = v32[0];
      v27 = *((_DWORD *)DeviceExtension + 1596);
      WdLogGlobalForLineNumber = 13187;
      DpiDxgkDdiDisplayMuxUpdateState((__int64)DeviceExtension, v27, v26);
    }
LABEL_67:
    DpiDxgkDdiSetPowerState(
      *((_QWORD *)DeviceExtension + 5),
      *((_QWORD *)DeviceExtension + 6),
      0xFFFFFFFFLL,
      State.SystemState,
      v33);
    ++*((_DWORD *)DeviceExtension + 1109);
    if ( (struct _KTHREAD *)qword_14016B2A8 == KeGetCurrentThread() )
    {
      qword_14016B2B0 = 0LL;
      qword_14016B2A8 = 0LL;
    }
    if ( DpiFdoIsPostDevice((__int64)DeviceObject) && (PDEVICE_OBJECT)qword_14016B148 != DeviceObject )
    {
      xmmword_14016B168 = 0LL;
      DWORD2(xmmword_14016B168) = -1;
      xmmword_14016B158 = 0LL;
      memset(&xmmword_14016B178, 0, 0x80uLL);
    }
    v6 = DpiRequestIoPowerState((__int64)DeviceObject, 2, v29, 0, 0LL);
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite((PERESOURCE)(DeviceExtension + 3928), 1u);
    *((POWER_STATE *)DeviceExtension + 71) = State;
    ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3928));
    KeLeaveCriticalRegion();
    if ( DpiIsPowerRuntimeDStateTransition((__int64)DeviceExtension) )
    {
      if ( byte_14016AE9A )
      {
        DeviceExtension[3649] = 1;
      }
      else
      {
        WorkItem = IoAllocateWorkItem(DeviceObject);
        if ( WorkItem )
        {
          IoQueueWorkItemEx(WorkItem, DpiFdoInvalidateChildWorkItem, DelayedWorkQueue, 0LL);
        }
        else
        {
          WdLogSingleEntry1(6LL, -1073741670LL);
          WdLogGlobalForLineNumber = 13355;
        }
      }
    }
    else
    {
      DeviceExtension[3649] = 1;
      _InterlockedAnd((volatile signed __int32 *)DeviceExtension + 945, 0xFFFFFFFE);
      IoInvalidateDeviceRelations(*((PDEVICE_OBJECT *)DeviceExtension + 19), BusRelations);
    }
    goto LABEL_83;
  }
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite((PERESOURCE)(DeviceExtension + 3928), 1u);
  *((POWER_STATE *)DeviceExtension + 71) = State;
  ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3928));
  KeLeaveCriticalRegion();
  v6 = 0;
LABEL_83:
  if ( (*((_DWORD *)DeviceExtension + 688) & 1) == 0 )
  {
    DpiFdoDisarmWaitWake((__int64)DeviceObject);
  }
  PoSetPowerState(DeviceObject, DevicePowerState, State);
  return v6;
}
