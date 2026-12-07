/*
 * XREFs of _PnpCtxRegQueryValue
 * Callers:
 *     _CmAddDeviceToContainerWorker
 *     _CmAddPanelDeviceWorker
 *     _CmDeviceClassesSubkeyCallback
 *     _CmGetDeviceInterfaceMappedPropertyFromRegValue
 *     _CmGetDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmGetInstallerClassMappedPropertyFromCoInstallers
 *     _CmGetInstallerClassMappedPropertyFromRegValue
 *     _CmGetInterfaceClassMappedProperty
 *     _CmGetInterfaceClassMappedPropertyFromRegValue
 *     _CmIsDeviceInContainer
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpRegQueryValueIndirect
 *     DrvDbGetConfigurationSubKeyCallback
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetDriverPackageMappedPropertyKeys
 *     DrvDbGetRegValueMappedPropertyKeys
 *     DrvDbSetDriverPackageMappedProperty
 *     IopGetOriginalServiceName
 *     PiCMCreateDevice
 *     PiCMValidateDeviceInstance
 *     PiDrvDbOverlayCopyKeys
 *     PiDrvDbOverlayNodeHive
 *     PiDrvDbQueryHiveFileName
 *     PiDrvDbQuerySyncNodesUpdated
 *     PipHardwareConfigExists
 *     PipHardwareConfigGetIndex
 *     PipHardwareConfigGetLastUseTime
 *     PipMigrateCleanService
 *     PipMigratePnpState
 *     PipProcessPendingObjects
 *     PipResetDevices
 *     PipUpdateDeviceProducts
 *     PiUEventBroadcastPortsChangedEvent
 *     PnpCheckDriverDependencies
 *     PnpGetServiceStartType
 *     PnpHardwareConfigCreateBootDriverFlags
 *     PpDevCfgInit
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeStringEx
 *     ZwQueryValueKey
 */

NTSTATUS __fastcall PnpCtxRegQueryValue(__int64 a1, void *a2, const WCHAR *a3, _DWORD *a4, void *a5, unsigned int *a6)
{
  NTSTATUS result; // eax
  unsigned int v9; // eax
  void *v10; // rdi
  char *p_KeyValueInformation; // rbx
  ULONG Length; // ebp
  NTSTATUS v13; // eax
  int v14; // ebp
  unsigned int v15; // r8d
  unsigned int v16; // edx
  PVOID Pool2; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-E8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-E0h] BYREF
  char KeyValueInformation; // [rsp+48h] [rbp-D0h] BYREF

  ResultLength = 0;
  DestinationString = 0LL;
  result = RtlInitUnicodeStringEx(&DestinationString, a3);
  if ( result >= 0 )
  {
    if ( a5 && (v9 = *a6, *a6 > 0x80) )
    {
      Length = v9 + 12;
      if ( v9 >= 0xFFFFFFF4 )
      {
        return STATUS_INTEGER_OVERFLOW;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Length, 'LGER');
      v10 = Pool2;
      if ( !Pool2 )
      {
        return STATUS_NO_MEMORY;
      }
      p_KeyValueInformation = (char *)Pool2;
    }
    else
    {
      v10 = 0LL;
      p_KeyValueInformation = &KeyValueInformation;
      Length = 140;
    }
    v13 = ZwQueryValueKey(
            a2,
            &DestinationString,
            KeyValuePartialInformation,
            p_KeyValueInformation,
            Length,
            &ResultLength);
    v14 = v13;
    if ( !v13 || v13 == STATUS_BUFFER_OVERFLOW )
    {
      v15 = *a6;
      v16 = *((_DWORD *)p_KeyValueInformation + 2);
      *a6 = v16;
      if ( v15 < v16 )
      {
        v14 = -1073741789;
      }
      else
      {
        memmove(a5, p_KeyValueInformation + 12, *((unsigned int *)p_KeyValueInformation + 2));
      }
      if ( a4 )
      {
        *a4 = *((_DWORD *)p_KeyValueInformation + 1);
      }
    }
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
    }
    return v14;
  }
  return result;
}
