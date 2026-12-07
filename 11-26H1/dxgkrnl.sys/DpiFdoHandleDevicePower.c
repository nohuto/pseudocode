/*
 * XREFs of DpiFdoHandleDevicePower
 * Callers:
 *     DpiFdoDispatchPower
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 *     DpiAcquirePostDisplayInfoFromBgfx
 *     DpiDxgkDdiNotifySurpriseRemoval
 *     DpiEnableD3Requests
 *     DpiFdoDetermineAffectedSession
 *     DpiFdoIsDevicePresent
 *     DpiFdoIsPostDevice
 *     DpiFdoRebootForSurpriseRemoval
 *     DpiFdoSetAdapterPowerState
 *     DpiFdoStopMiracastSession
 *     DpiIsPowerRuntimeDStateTransition
 *     DpiLdaPowerDownAllAdaptersInChain
 *     DpiLdaPowerUpAdapterInChain
 *     DpiRequestIoPowerState
 *     DpiSetDevicePowerTransitionStateAtPassiveLevel
 *     DxgkCompletePnPTransition
 *     DxgkReportDeviceDirectedPowerDown
 *     DxgkStartPnPTransition
 */

NTSTATUS __fastcall DpiFdoHandleDevicePower(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  int *DeviceExtension; // rbx
  __int64 v3; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  _IO_STACK_LOCATION *v8; // rax
  _IO_STACK_LOCATION *v9; // rax
  NTSTATUS v10; // eax
  int Status; // r14d
  int LowPart; // r15d
  int v13; // eax
  CCHAR v14; // dl
  __int64 v15; // rax
  int IsDevicePresent; // eax
  int LowPart_low; // edx
  char v18; // al
  bool IsPostDevice; // al
  __int64 v20; // rdx
  __int64 v21; // r8
  bool v22; // al
  char v23; // dl
  _DEVICE_OBJECT *v24; // rcx
  unsigned __int64 v25; // rax
  int v26; // eax
  __int64 v27; // r8
  _DEVICE_OBJECT *v28; // rcx
  int v29; // eax
  __int64 v30; // rcx
  int v31; // eax
  char v32; // dl
  bool v33; // al
  POWER_STATE v34; // r15d
  int v35; // eax
  __int64 v36; // rcx
  struct _GUID *v37; // [rsp+30h] [rbp-30h]
  char v38[8]; // [rsp+38h] [rbp-28h] BYREF
  struct _GUID *v39; // [rsp+40h] [rbp-20h]
  _KEVENT Event; // [rsp+48h] [rbp-18h] BYREF
  bool v41; // [rsp+A0h] [rbp+40h]
  LARGE_INTEGER v42; // [rsp+A8h] [rbp+48h] BYREF
  int v43; // [rsp+B0h] [rbp+50h]
  void *started; // [rsp+B8h] [rbp+58h]

  DeviceExtension = (int *)DeviceObject->DeviceExtension;
  v3 = 0LL;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( *((_BYTE *)DeviceExtension + 1158) )
  {
    if ( DpiIsPowerRuntimeDStateTransition((__int64)DeviceObject->DeviceExtension) )
    {
      ++Irp->CurrentLocation;
      Irp->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
      return PoCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), Irp);
    }
    DeviceExtension[70] = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  }
  if ( CurrentStackLocation->MinorFunction == 2 )
  {
    Status = 0;
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    v41 = LowPart > 1;
    WdLogSingleEntry3(9LL, (__int64)DeviceObject->DeviceExtension, LowPart, DeviceExtension[71]);
    WdLogGlobalForLineNumber = 399;
    if ( LowPart > 1 && !DpiIsPowerRuntimeDStateTransition((__int64)DeviceExtension) )
    {
      v42.QuadPart = -300000000LL;
      DpiFdoStopMiracastSession((__int64)DeviceObject, 1, &v42, 0x83u);
    }
    KeEnterCriticalRegion();
    if ( *((_BYTE *)DeviceExtension + 484) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 3) + 64LL) + 4232LL));
    }
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
    if ( LowPart <= DeviceExtension[71]
      || (!DeviceExtension[126]
        ? (v13 = DpiFdoSetAdapterPowerState(
                   DeviceObject,
                   (POWER_STATE)LowPart,
                   (unsigned __int8)HIBYTE(LOWORD(CurrentStackLocation->Parameters.Create.SecurityContext)) >> 4,
                   HIWORD(CurrentStackLocation->Parameters.Read.Length) & 0xF,
                   CurrentStackLocation->Parameters.Create.EaLength))
        : (v13 = DpiLdaPowerDownAllAdaptersInChain((__int64)DeviceObject, (__int64)Irp)),
          Status = v13,
          v13 >= 0) )
    {
      if ( LowPart <= 1 )
      {
        KeSetEvent((PRKEVENT)(DeviceExtension + 310), 0, 0);
      }
      else
      {
        *((_BYTE *)DeviceExtension + 496) = 1;
      }
    }
    v3 = 0LL;
    if ( *((_BYTE *)DeviceExtension + 484) )
    {
      DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
    }
    ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
    KeLeaveCriticalRegion();
    if ( Status != -1073741637 )
    {
      if ( Status < 0 )
      {
        PoStartNextPowerIrp(Irp);
        v14 = 0;
        Irp->IoStatus.Status = Status;
LABEL_113:
        IofCompleteRequest(Irp, v14);
        return Status;
      }
LABEL_8:
      memset(&Event, 0, sizeof(Event));
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v8 = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v8[-1].MajorFunction = *(_OWORD *)&v8->MajorFunction;
      *(_OWORD *)&v8[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v8->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v8[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v8->Parameters.SetQuota + 6);
      v8[-1].FileObject = v8->FileObject;
      v8[-1].Control = 0;
      v9 = Irp->Tail.Overlay.CurrentStackLocation;
      v9[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)DpiFdoPowerCompletionRoutine;
      v9[-1].Context = &Event;
      v9[-1].Control = -32;
      PoCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), Irp);
      v10 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v10;
      if ( v10 )
      {
        WdLogSingleEntry1(2LL, v10);
        WdLogGlobalForLineNumber = 542;
LABEL_84:
        KeEnterCriticalRegion();
        if ( *((_BYTE *)DeviceExtension + 484) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 3) + 64LL) + 4232LL));
        }
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
        if ( Status >= 0 )
        {
          if ( CurrentStackLocation->MinorFunction == 2 )
          {
            v34.SystemState = (SYSTEM_POWER_STATE)CurrentStackLocation->Parameters.Power.State;
            if ( !v41 )
            {
              *((_BYTE *)DeviceExtension + 496) = 0;
            }
            if ( v34.SystemState < DeviceExtension[71] )
            {
              if ( DeviceExtension[126] )
              {
                v35 = DpiLdaPowerUpAdapterInChain((__int64)DeviceObject, (__int64)Irp);
              }
              else
              {
                v35 = DpiFdoSetAdapterPowerState(
                        DeviceObject,
                        v34,
                        (unsigned __int8)HIBYTE(LOWORD(CurrentStackLocation->Parameters.Create.SecurityContext)) >> 4,
                        HIWORD(CurrentStackLocation->Parameters.Read.Length) & 0xF,
                        CurrentStackLocation->Parameters.Create.EaLength);
              }
              Status = v35;
            }
            if ( *((_BYTE *)DeviceExtension + 482) )
            {
              if ( !DeviceExtension[126] && v34.SystemState == PowerSystemWorking )
              {
                DpiSetDevicePowerTransitionStateAtPassiveLevel((__int64)DeviceExtension, 0, 1);
              }
              if ( *((_BYTE *)DeviceExtension + 482)
                && v34.SystemState == PowerSystemSleeping3
                && *((_BYTE *)DeviceExtension + 4296) )
              {
                v36 = *((_QWORD *)DeviceExtension + 504);
                *((_BYTE *)DeviceExtension + 4296) = 0;
                DxgkReportDeviceDirectedPowerDown(v36);
              }
            }
          }
          v33 = v41;
        }
        else
        {
          v33 = v41;
          if ( v41 )
          {
            *((_BYTE *)DeviceExtension + 496) = 0;
          }
        }
        if ( CurrentStackLocation->MinorFunction == 2 )
        {
          if ( v33 )
          {
            KeClearEvent((PRKEVENT)(DeviceExtension + 310));
            KeClearEvent((PRKEVENT)(DeviceExtension + 316));
          }
          else
          {
            KeSetEvent((PRKEVENT)(DeviceExtension + 316), 0, 0);
          }
        }
        if ( *((_BYTE *)DeviceExtension + 484) )
        {
          DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
        }
        ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
        KeLeaveCriticalRegion();
        PoStartNextPowerIrp(Irp);
        v14 = 1;
        goto LABEL_113;
      }
      Status = Irp->IoStatus.Status;
      if ( Status != -1073741810 )
      {
        if ( Status < 0 )
        {
          WdLogSingleEntry1(2LL, Irp->IoStatus.Status);
          WdLogGlobalForLineNumber = 831;
        }
        goto LABEL_84;
      }
      v38[0] = 0;
      CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v38, 0LL, 0x51u, 0);
      v37 = v39;
      WdLogSingleEntry4(
        2LL,
        (__int64)DpiFdoHandleDevicePower,
        (__int64)DeviceObject,
        (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart,
        -1073741810LL);
      WdLogGlobalForLineNumber = 559;
      if ( !DeviceExtension[126] || *((_BYTE *)DeviceExtension + 508) )
      {
        v3 = (__int64)DeviceExtension;
      }
      else
      {
        v15 = *((_QWORD *)DeviceExtension + 354);
        if ( v15 )
        {
          v3 = *(_QWORD *)(v15 + 64);
        }
      }
      KeEnterCriticalRegion();
      if ( *((_BYTE *)DeviceExtension + 484) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 3) + 64LL) + 4232LL));
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
      LOBYTE(v42.LowPart) = 0;
      IsDevicePresent = DpiFdoIsDevicePresent((__int64)DeviceExtension, (char *)&v42);
      LowPart_low = LOBYTE(v42.LowPart);
      if ( IsDevicePresent < 0 )
      {
        LowPart_low = 0;
      }
      v43 = LowPart_low;
      if ( !(_BYTE)LowPart_low )
      {
        *((_BYTE *)DeviceExtension + 1160) = 1;
      }
      if ( DeviceExtension[59] == 6 )
      {
        if ( !v41 && *((_QWORD *)DeviceExtension + 61) )
        {
          DpiSetDevicePowerTransitionStateAtPassiveLevel(v3, 0, 1);
        }
        goto LABEL_74;
      }
      if ( !v3 )
      {
        v29 = DeviceExtension[60];
        v30 = DeviceExtension[69] & 7;
        *((_BYTE *)DeviceExtension + 1161) = 1;
        DeviceExtension[v30 + 61] = v29;
        v31 = DeviceExtension[59];
        ++DeviceExtension[69];
        DeviceExtension[60] = v31;
        DeviceExtension[59] = 6;
LABEL_74:
        if ( DpiFdoIsPostDevice((__int64)DeviceObject) )
        {
          if ( v32 )
          {
            if ( byte_14016B2C0 )
            {
              DpiAcquirePostDisplayInfoFromBgfx((__int64)&xmmword_14016B158, 1, 0);
              byte_14016B2C0 = 0;
              dword_14016B2EC = 1;
            }
          }
          else
          {
            qword_14016B150 = 0LL;
          }
        }
        if ( *((_BYTE *)DeviceExtension + 484) )
        {
          DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
        }
        ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
        KeLeaveCriticalRegion();
        CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v38);
        goto LABEL_84;
      }
      started = (void *)(v3 + 4040);
      if ( (_BYTE)LowPart_low )
      {
        if ( (*(_BYTE *)(v3 + 4040) & 0x18) == 0 )
        {
          LOBYTE(v42.LowPart) = 1;
LABEL_61:
          v25 = DpiFdoDetermineAffectedSession(*((_QWORD *)DeviceExtension + 3));
          started = DxgkStartPnPTransition(v37, 0LL, v25, 0LL);
          if ( !started )
          {
            WdLogSingleEntry1(6LL, -1073741670LL);
            WdLogGlobalForLineNumber = 709;
          }
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite((PERESOURCE)(v3 + 3928), 1u);
          if ( !LOBYTE(v42.LowPart) )
          {
            *((_BYTE *)DeviceExtension + 1161) = 1;
          }
          DeviceExtension[(DeviceExtension[69] & 7) + 61] = DeviceExtension[60];
          v26 = DeviceExtension[59];
          ++DeviceExtension[69];
          DeviceExtension[60] = v26;
          DeviceExtension[59] = 6;
          ExReleaseResourceLite((PERESOURCE)(v3 + 3928));
          KeLeaveCriticalRegion();
          if ( !v41 && *((_QWORD *)DeviceExtension + 61) )
          {
            DpiSetDevicePowerTransitionStateAtPassiveLevel(v3, 0, 1);
          }
          DpiRequestIoPowerState(*(_QWORD *)(v3 + 24), 4, v27, 0, v37);
          DxgkCompletePnPTransition((char *)started);
          if ( (int *)v3 != DeviceExtension )
          {
            v28 = *(_DEVICE_OBJECT **)(v3 + 152);
            *(_BYTE *)(v3 + 232) = 1;
            IoInvalidateDeviceState(v28);
            DxgCreateLiveDumpWithWdLogs(0x193u, 2051LL, -1073741810LL, *(int *)(v3 + 236), *(int *)(v3 + 240), 0);
          }
          goto LABEL_74;
        }
      }
      else
      {
        started = (void *)(v3 + 4040);
      }
      v42 = *(LARGE_INTEGER *)(DeviceExtension + 10);
      if ( DeviceExtension )
      {
        if ( DeviceExtension[4] == 1953656900 && DeviceExtension[5] == 2 )
        {
          if ( DpiIsPowerRuntimeDStateTransition((__int64)DeviceExtension) )
          {
            v18 = *(_BYTE *)(v3 + 4040);
            if ( (v18 & 0x10) == 0 && ((v18 & 8) == 0 || *(int *)(v3 + 4048) < 0x2000) )
            {
              IsPostDevice = DpiFdoIsPostDevice((__int64)DeviceObject);
              WdLogSingleEntry5(0LL, 275LL, 25LL, 2LL - IsPostDevice, v21, v20);
              WdLogGlobalForLineNumber = 651;
            }
          }
        }
      }
      if ( (int)DpiDxgkDdiNotifySurpriseRemoval(v42.QuadPart, *((_QWORD *)DeviceExtension + 6), v3, 0) >= 0
        || (LOBYTE(v42.LowPart) = 0, (*(_BYTE *)started & 0x10) != 0) )
      {
        LOBYTE(v42.LowPart) = 1;
      }
      v22 = DpiFdoIsPostDevice((__int64)DeviceObject);
      if ( v22 || !v23 )
      {
        DpiFdoRebootForSurpriseRemoval(v24, v22 ? 1 : 3);
      }
      goto LABEL_61;
    }
  }
  else if ( CurrentStackLocation->MinorFunction == 3 )
  {
    v41 = 0;
    goto LABEL_8;
  }
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  return PoCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), Irp);
}
