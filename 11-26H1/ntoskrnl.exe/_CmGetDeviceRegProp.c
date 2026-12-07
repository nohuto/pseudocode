/*
 * XREFs of _CmGetDeviceRegProp
 * Callers:
 *     _CmClassFilterCallback
 *     _CmDeleteDeviceWorker
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmGetDeviceRegPropWorker
 *     _CmGetDeviceSoftwareKeyPath
 *     _CmGetDeviceStatus
 *     _CmIsDeviceSafeRemovalRequired
 *     _CmIsLocalMachineContainer
 *     _CmServiceFilterCallback
 *     IoGetDeviceProperty
 *     IopInitializeDeviceInstanceKey
 *     IopIsReportedAlready
 *     IopPnPDispatch
 *     PiCMCreateDevice
 *     PiCMHandleIoctl
 *     PiCMQueryRemove
 *     PiCMValidateDeviceInstance
 *     PiControlGetPropertyData
 *     PiCreateDriverSwDeviceCallback
 *     PiDcHandleCustomDeviceEvent
 *     PiDcResetChildDeviceContainerCallback
 *     PiDcResetChildDeviceContainers
 *     PiDcUpdateDeviceContainerMembership
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgEnumDeviceKeys
 *     PiDevCfgInitDeviceCallback
 *     PiDevCfgProcessDevice
 *     PiDevCfgProcessDeviceCallback
 *     PiDevCfgResolveVariableKeyHandle
 *     PiDeviceRegistration
 *     PiGetDeviceRegProperty
 *     PiInitializeDevice
 *     PipCallDriverAddDevice
 *     PipGenerateContainerID
 *     PipGetRegistryDwordWithFallback
 *     PipGetRegistrySecurityWithFallback
 *     PipMigrateResetDeviceCallback
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlGatherDeviceDeleteInfo
 *     PiPnpRtlServiceFilterCallback
 *     PiPnpRtlSetDeviceRegProperty
 *     PiPnpRtlSetObjectProperty
 *     PipProcessStartPhase3
 *     PipResetDevice
 *     PiProcessNewDeviceNode
 *     PiQueryRemovableDeviceOverride
 *     PnpCallDriverQueryServiceHelper
 *     PnpCheckDeviceIdsChanged
 *     PnpIsDeviceInstanceEnabled
 *     PpDevCfgProcessDeviceClass
 *     PpDevCfgProcessDeviceExtensions
 *     PpDevCfgProcessDeviceOperations
 *     PpDevCfgProcessDeviceReset
 *     PpForEachDeviceInstanceDriver
 *     PpHotSwapUpdateRemovalPolicy
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegPropWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall CmGetDeviceRegProp(
        __int64 a1,
        const wchar_t *a2,
        void *a3,
        int a4,
        _DWORD *a5,
        wchar_t *a6,
        unsigned int *a7,
        int a8)
{
  __int64 v12; // r15
  int v13; // eax
  __int64 result; // rax
  unsigned int v15; // ebx
  int v16; // eax
  __int64 v17; // [rsp+20h] [rbp-D8h]
  _DWORD v18[4]; // [rsp+40h] [rbp-B8h] BYREF
  void *v19; // [rsp+50h] [rbp-A8h]
  int v20; // [rsp+58h] [rbp-A0h]
  _DWORD *v21; // [rsp+60h] [rbp-98h]
  NTSTRSAFE_PWSTR v22; // [rsp+68h] [rbp-90h]
  unsigned int *v23; // [rsp+70h] [rbp-88h]
  int v24; // [rsp+78h] [rbp-80h]

  memset_0(v18, 0, 0x58uLL);
  v12 = *(_QWORD *)(a1 + 504);
  v19 = a3;
  v20 = a4;
  v21 = a5;
  v22 = a6;
  v23 = a7;
  v24 = a8;
  if ( !v12 )
  {
    goto LABEL_5;
  }
  v13 = guard_dispatch_icall_no_overrides(a1, a2, 1LL, 9LL, 1, v18);
  switch ( v13 )
  {
    case -1073741822:
      v12 = 0LL;
      goto LABEL_5;
    case -1073741536:
      return v18[0];
    case 0:
LABEL_5:
      result = CmGetDeviceRegPropWorker(a1, a2, v19, v20, v21, v22, v23, v24);
      v15 = result;
      if ( !v12 )
      {
        return result;
      }
      v18[0] = result;
      LODWORD(v17) = 2;
      v16 = guard_dispatch_icall_no_overrides(a1, a2, 1LL, 9LL, v17, v18);
      if ( v16 == -1073741822 )
      {
        return v15;
      }
      if ( v16 != -1073741536 )
      {
        if ( v16 )
        {
          return 3221225701LL;
        }
        return v15;
      }
      return v18[0];
  }
  return 3221225701LL;
}
