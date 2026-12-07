/*
 * XREFs of PoFxRegisterDevice
 * Callers:
 *     DifPoFxRegisterDeviceWrapper
 * Callees:
 *     ExFreePoolWithTag
 *     memset_0
 *     PopFxConvertV1Components
 *     PopFxRegisterDevice
 *     PopPrintEx
 */

NTSTATUS PoFxRegisterDevice(PDEVICE_OBJECT Pdo, PPO_FX_DEVICE Device, POHANDLE *Handle)
{
  PPO_FX_DEVICE v5; // r14
  __int64 v6; // rsi
  ULONG Version; // eax
  ULONG ComponentCount; // r12d
  __int64 ComponentActiveConditionCallback; // rdi
  _PO_FX_COMPONENT_IDLE_STATE *v10; // r15
  char *v11; // rax
  PPO_FX_POWER_CONTROL_CALLBACK PowerControlCallback; // r10
  char *v13; // rsi
  __int64 v14; // rax
  PPO_FX_COMPONENT_IDLE_STATE IdleStates; // r11
  PPO_FX_DEVICE_POWER_NOT_REQUIRED_CALLBACK DevicePowerNotRequiredCallback; // r9
  PPO_FX_DEVICE_POWER_REQUIRED_CALLBACK DevicePowerRequiredCallback; // r8
  PPO_FX_COMPONENT_IDLE_STATE_CALLBACK ComponentIdleStateCallback; // rdx
  PPO_FX_COMPONENT_IDLE_CONDITION_CALLBACK ComponentIdleConditionCallback; // rcx
  char v20; // r15
  NTSTATUS v21; // edi
  int IdleStateCount; // edx
  POHANDLE v23; // rcx
  __int128 v25; // [rsp+40h] [rbp-29h] BYREF
  PPO_FX_COMPONENT_IDLE_STATE_CALLBACK v26; // [rsp+50h] [rbp-19h]
  PPO_FX_DEVICE_POWER_REQUIRED_CALLBACK v27; // [rsp+58h] [rbp-11h]
  PPO_FX_DEVICE_POWER_NOT_REQUIRED_CALLBACK v28; // [rsp+60h] [rbp-9h]
  PVOID DeviceContext; // [rsp+68h] [rbp-1h]
  __int64 v30; // [rsp+80h] [rbp+17h]
  __int64 v31; // [rsp+88h] [rbp+1Fh]

  if ( !Pdo )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = 0LL;
  v6 = 80LL;
  memset_0(&v25, 0, 0x50uLL);
  Version = Device->Version;
  if ( Device->Version != 1 )
  {
    if ( Version == 2 )
    {
      ComponentCount = *(_DWORD *)Device->Components[0].Id.Data4;
      IdleStates = *(PPO_FX_COMPONENT_IDLE_STATE *)&Device->Components[0].Id.Data1;
      DeviceContext = Device->DeviceContext;
      v14 = v31;
      goto LABEL_8;
    }
    if ( Version == 3 )
    {
      v5 = Device;
      ComponentCount = Device[1].Version;
      v6 = 104LL;
      IdleStates = Device->Components[0].IdleStates;
      DeviceContext = Device->DeviceContext;
      v30 = *(_QWORD *)&Device->Components[0].Id.Data1;
      v14 = *(_QWORD *)Device->Components[0].Id.Data4;
      v31 = v14;
LABEL_8:
      PowerControlCallback = Device->PowerControlCallback;
      v13 = (char *)Device + v6;
      DevicePowerNotRequiredCallback = Device->DevicePowerNotRequiredCallback;
      DevicePowerRequiredCallback = Device->DevicePowerRequiredCallback;
      ComponentIdleStateCallback = Device->ComponentIdleStateCallback;
      ComponentIdleConditionCallback = Device->ComponentIdleConditionCallback;
      v28 = (PPO_FX_DEVICE_POWER_NOT_REQUIRED_CALLBACK)PowerControlCallback;
      v27 = DevicePowerNotRequiredCallback;
      v26 = (PPO_FX_COMPONENT_IDLE_STATE_CALLBACK)DevicePowerRequiredCallback;
      *((_QWORD *)&v25 + 1) = ComponentIdleStateCallback;
      *(_QWORD *)&v25 = ComponentIdleConditionCallback;
      ComponentActiveConditionCallback = (__int64)Device->ComponentActiveConditionCallback;
      if ( (ComponentActiveConditionCallback & 0x40) != 0 )
      {
        goto LABEL_30;
      }
      goto LABEL_9;
    }
    return STATUS_INVALID_PARAMETER;
  }
  PopPrintEx(1u, "Device using PO_FX_VERSION_V1: devobj 0x%p", Pdo);
  PopPrintEx(1u, " - Driver: \"%wZ\"", &Pdo->DriverObject->DriverName);
  PopPrintEx(1u, "\n");
  ComponentCount = Device->ComponentCount;
  ComponentActiveConditionCallback = 0LL;
  v10 = (_PO_FX_COMPONENT_IDLE_STATE *)Device->DeviceContext;
  v25 = *(_OWORD *)&Device->ComponentActiveConditionCallback;
  v26 = Device->ComponentIdleStateCallback;
  v27 = Device->DevicePowerRequiredCallback;
  v28 = Device->DevicePowerNotRequiredCallback;
  DeviceContext = Device->PowerControlCallback;
  v11 = PopFxConvertV1Components((__int64)Device->Components, ComponentCount);
  PowerControlCallback = (PPO_FX_POWER_CONTROL_CALLBACK)v28;
  v13 = v11;
  v14 = v31;
  IdleStates = v10;
  DevicePowerNotRequiredCallback = v27;
  DevicePowerRequiredCallback = (PPO_FX_DEVICE_POWER_REQUIRED_CALLBACK)v26;
  ComponentIdleStateCallback = (PPO_FX_COMPONENT_IDLE_STATE_CALLBACK)*((_QWORD *)&v25 + 1);
  ComponentIdleConditionCallback = (PPO_FX_COMPONENT_IDLE_CONDITION_CALLBACK)v25;
LABEL_9:
  if ( v30 )
  {
    if ( v14 )
    {
      v20 = 1;
      if ( !ComponentIdleConditionCallback
        && !ComponentIdleStateCallback
        && !DevicePowerRequiredCallback
        && !DevicePowerNotRequiredCallback
        && !PowerControlCallback )
      {
        ComponentActiveConditionCallback |= 0x40uLL;
      }
      goto LABEL_18;
    }
  }
  else
  {
    v20 = 0;
    if ( !v14 )
    {
LABEL_18:
      v21 = PopFxRegisterDevice(
              Pdo,
              &v25,
              (__int64)v13,
              ComponentCount,
              (__int64)IdleStates,
              ComponentActiveConditionCallback,
              (UNICODE_STRING **)Handle);
      if ( v21 >= 0 && v20 )
      {
        IdleStateCount = v5->Components[0].IdleStateCount;
        v23 = *Handle;
        if ( IdleStateCount == -1 )
        {
          *((_DWORD *)v23 + 239) = 0;
        }
        else
        {
          if ( !IdleStateCount )
          {
            IdleStateCount = PopFxDirectedFxDefaultTimeout;
          }
          *((_DWORD *)v23 + 239) = IdleStateCount;
        }
        if ( ((__int64)v5->ComponentActiveConditionCallback & 2) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)v23 + 216, 0x200u);
        }
        if ( ((__int64)v5->ComponentActiveConditionCallback & 4) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)v23 + 216, 0x400u);
        }
        _InterlockedOr((volatile signed __int32 *)v23 + 216, 0x20u);
      }
      goto LABEL_31;
    }
  }
LABEL_30:
  v21 = STATUS_INVALID_PARAMETER;
LABEL_31:
  if ( v13 && Device->Version == 1 )
  {
    ExFreePoolWithTag(v13, 'MXFP');
  }
  return v21;
}
