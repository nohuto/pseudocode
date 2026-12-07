/*
 * XREFs of _CmOpenDeviceRegKey
 * Callers:
 *     _CmCreateDevice
 *     _CmDeleteDeviceMappedPropertyFromDriverKeyRegValue
 *     _CmDeleteDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmDeleteDeviceRegKeyWorker
 *     _CmDeleteDeviceWorker
 *     _CmGetDeviceCompoundFilters
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmGetDeviceRegPropWorker
 *     _CmOpenDeviceRegKeyWorker
 *     _CmSetDeviceMappedPropertyFromDriverKeyRegValue
 *     _CmSetDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmSetDeviceRegPropWorker
 *     _PnpDispatchDevice
 *     IoOpenDeviceRegistryKey
 *     IopGetRootDevices
 *     IopIsReportedAlready
 *     IopQueryDeviceResources
 *     IopReleaseDeviceResources
 *     IopWriteAllocatedResourcesToRegistry
 *     IoReportDetectedDevice
 *     PiCMCreateDevice
 *     PiCMOpenDeviceKey
 *     PiDevCfgEnumDeviceKeys
 *     PiDevCfgInitDeviceContext
 *     PiDevCfgInitDriverDatabaseCallback
 *     PiDevCfgProcessDeviceCallback
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDevCfgResolveVariableKeyHandle
 *     PiInitializeDevice
 *     PipApplyFunctionToServiceInstances
 *     PipCallDriverAddDevice
 *     PipDmgGetDeviceDmarRegistryValue
 *     PipMakeGloballyUniqueId
 *     PiQueryAndAllocateBootResources
 *     PiQueryResourceRequirements
 *     PiUEventBroadcastPortsChangedEvent
 *     PnpCheckDeviceIdsChanged
 *     PnpDeviceObjectToDeviceInstance
 *     PnpGetDeviceInstanceCsConfigFlags
 *     PnpGetDeviceInstanceRegistryValue
 *     PnpGetDeviceResourcesFromRegistry
 *     PnpIsDeviceInstanceEnabled
 *     PpForEachDeviceInstanceDriver
 * Callees:
 *     _CmOpenDeviceRegKeyWorker
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmOpenDeviceRegKey(
        _QWORD *a1,
        const wchar_t *a2,
        int a3,
        int a4,
        int a5,
        char a6,
        __int64 a7,
        _DWORD *a8)
{
  __int64 v8; // rbp
  char *Pool2; // rax
  char *v14; // rbx
  int v15; // eax
  _DWORD *v16; // rdi
  int v17; // eax
  int v18; // esi
  int v20; // eax
  __int64 v21; // [rsp+20h] [rbp-58h]

  v8 = a1[63];
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x58uLL, 'RPNP');
  v14 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 4) = a3;
    *((_DWORD *)Pool2 + 5) = a4;
    *((_DWORD *)Pool2 + 6) = a5;
    Pool2[28] = a6;
    *((_QWORD *)Pool2 + 4) = a7;
    if ( v8 )
    {
      v15 = guard_dispatch_icall_no_overrides((__int64)a1, a2, 1LL, 11LL, 1, Pool2);
      if ( v15 == -1073741822 )
      {
        v8 = 0LL;
      }
      else
      {
        if ( v15 == -1073741536 )
        {
          v18 = *(_DWORD *)v14;
          v16 = v14 + 40;
          goto LABEL_6;
        }
        if ( v15 )
        {
          goto LABEL_17;
        }
      }
    }
    v16 = v14 + 40;
    v17 = CmOpenDeviceRegKeyWorker(
            a1,
            a2,
            *((_DWORD *)v14 + 4),
            *((_DWORD *)v14 + 5),
            *((_DWORD *)v14 + 6),
            v14[28],
            *((PHANDLE *)v14 + 4),
            (ULONG *)v14 + 10);
    v18 = v17;
    if ( !v8 )
    {
      goto LABEL_6;
    }
    *(_DWORD *)v14 = v17;
    LODWORD(v21) = 2;
    v20 = guard_dispatch_icall_no_overrides((__int64)a1, a2, 1LL, 11LL, v21, v14);
    switch ( v20 )
    {
      case -1073741822:
        goto LABEL_6;
      case -1073741536:
        v18 = *(_DWORD *)v14;
        goto LABEL_6;
      case 0:
LABEL_6:
        if ( v18 >= 0 )
        {
          if ( a8 )
          {
            *a8 = *v16;
          }
        }
        goto LABEL_9;
    }
LABEL_17:
    v18 = -1073741595;
LABEL_9:
    ExFreePoolWithTag(v14, 0);
    return (unsigned int)v18;
  }
  return 3221225495LL;
}
