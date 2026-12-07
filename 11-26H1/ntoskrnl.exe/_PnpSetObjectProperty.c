/*
 * XREFs of _PnpSetObjectProperty
 * Callers:
 *     _CmDeleteDeviceMappedPropertyForAllDriverKeyRegValues
 *     _CmDeleteDeviceWorker
 *     _CmGetDeviceCompoundFiltersWorker
 *     _CmGetInstallerClassCompoundFiltersWorker
 *     _CmUpdateDevicePanel
 *     _CmUpdateDevicePanelInterface
 *     IoGetDeviceDirectory
 *     IopRegisterDeviceInterface
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     PiDcContainerRequiresConfiguration
 *     PiDcGenerateConfigNotificationIfContainerRequiresConfiguration
 *     PiDrvDbLoadNodeWorkerCallback
 *     PiDrvDbRegisterNode
 *     PiDrvDbSetupNodeHive
 *     PiDrvDbSetupNodes
 *     PiIommuSaveDeviceAtsSettings
 *     PipCallDriverAddDevice
 *     PipClearDevNodeProblem
 *     PipDmgSaveDeviceDmarAvailability
 *     PipDmgSaveDeviceDmarPolicy
 *     PipDmgSetIommuDomainPolicyAndNotifyHal
 *     PipInitComputerIds
 *     PipMigrateResetDeviceCallback
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlSetObjectProperty
 *     PipProcessStartPhase3
 *     PiProcessNewDeviceNode
 *     PipSetGuestAssignedProperty
 *     PnpClearDeviceTemporaryProperties
 *     PnpInitializeInheritedRestrictedSd
 *     PnpInitializeSessionId
 *     PnpStartDeviceNode
 *     PnpUnlinkDeviceRemovalRelations
 *     PnpUpdateRebootRequiredReason
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpSetObjectPropertyWorker
 *     memset_0
 */

__int64 __fastcall PnpSetObjectProperty(
        __int64 a1,
        const wchar_t *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        ULONG a9,
        int a10)
{
  __int64 v14; // rdi
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int v18; // eax
  int v19; // eax
  int v20; // ecx
  unsigned int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-81h]
  _DWORD v23[4]; // [rsp+50h] [rbp-51h] BYREF
  int v24[2]; // [rsp+60h] [rbp-41h]
  __int64 v25; // [rsp+68h] [rbp-39h]
  __int64 v26; // [rsp+70h] [rbp-31h]
  int v27; // [rsp+78h] [rbp-29h]
  __int64 v28; // [rsp+80h] [rbp-21h]
  ULONG SecurityDescriptorLength; // [rsp+88h] [rbp-19h]
  int v30; // [rsp+8Ch] [rbp-15h]

  memset_0(v23, 0, 0x50uLL);
  v14 = *(_QWORD *)(a1 + 488);
  v25 = a5;
  v26 = a6;
  v27 = a7;
  v28 = a8;
  SecurityDescriptorLength = a9;
  v30 = a10;
  *(_QWORD *)v24 = a4;
  if ( v14 )
  {
    v15 = guard_dispatch_icall_no_overrides(a1, a2, a3, 9LL, 1, v23);
    if ( v15 == -1073741822 )
    {
      v14 = 0LL;
    }
    else
    {
      if ( v15 == -1073741536 )
      {
        return v23[0];
      }
      if ( v15 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v18 = PnpSetObjectPropertyWorker(
          a1,
          a2,
          a3,
          *(void **)v24,
          (const WCHAR *)v25,
          v26,
          v27,
          v28,
          SecurityDescriptorLength,
          v30);
  v16 = v18;
  if ( v14 )
  {
    v23[0] = v18;
    LODWORD(v22) = 2;
    v19 = guard_dispatch_icall_no_overrides(a1, a2, a3, 9LL, v22, v23);
    v20 = v19;
    if ( v19 != -1073741822 )
    {
      if ( v19 == -1073741536 )
      {
        return v23[0];
      }
      v21 = v16;
      if ( v20 )
      {
        return (unsigned int)-1073741595;
      }
      return v21;
    }
  }
  return v16;
}
