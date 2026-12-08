/*
 * XREFs of IoGetDeviceProperty
 * Callers:
 *     ArbQueryConflict
 *     ArbShareDriverExclusive
 *     HalpDmaGetReservedRegionsForDeviceResources
 *     IoGetDmaAdapter
 *     IopIsPciRootBus
 *     IopProcessSetInterfaceState
 *     IoWMISuggestInstanceName
 *     KseDsCallbackHookAddDevice
 *     PiControlGetPropertyData
 *     PiRebalanceOptOut
 *     PopDiagQueryDevicePropertyString
 *     PopGenerateDeviceFriendlyName
 *     PopRegisterCoolingExtensionProtection
 *     PopRegisterTargetDeviceProtection
 *     PopWakeSourceGetDeviceProperty
 *     PoStoreRequester
 *     SshpGenerateDeviceFriendlyName
 *     SshpGenerateDeviceVerboseDescription
 *     VfIsPCIBus
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     memmove
 *     memset_0
 *     ObQueryNameStringMode
 *     PiGetDeviceRegistryProperty
 *     PiGetDeviceRegProperty
 *     PnpBusTypeGuidGet
 *     PnpDetermineResourceListSize
 *     PpHotSwapGetDevnodeRemovalPolicy
 *     PpIrpQueryCapabilities
 *     PpvUtilFailDriver
 */

NTSTATUS __stdcall IoGetDeviceProperty(
        PDEVICE_OBJECT DeviceObject,
        DEVICE_REGISTRY_PROPERTY DeviceProperty,
        ULONG BufferLength,
        PVOID PropertyBuffer,
        PULONG ResultLength)
{
  __int16 v6; // bx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // ebx
  PVOID DeviceNode; // rdi
  int v14; // ecx
  int v15; // r8d
  NTSTATUS DeviceRegProperty; // ebx
  const void **Pool2; // rax
  const void **v19; // rdi
  int NameStringMode; // eax
  int v21; // eax
  ULONG v22; // eax
  int v23; // eax
  int DeviceRegProp; // eax
  int v25; // ecx
  struct _CM_RESOURCE_LIST *v26; // rcx
  ULONG v27; // eax
  ULONG *v28; // rdx
  ULONG v29; // eax
  struct _CM_RESOURCE_LIST *v30; // rcx
  struct _CM_RESOURCE_LIST *v31; // rbx
  __int64 v32; // rsi
  unsigned int v33; // r12d
  unsigned int v34; // [rsp+40h] [rbp-A8h] BYREF
  int v35; // [rsp+44h] [rbp-A4h] BYREF
  wchar_t v36[4]; // [rsp+48h] [rbp-A0h] BYREF
  __int128 v37; // [rsp+50h] [rbp-98h] BYREF
  int v38; // [rsp+60h] [rbp-88h] BYREF
  int v39; // [rsp+68h] [rbp-80h]
  const void *retaddr; // [rsp+E8h] [rbp+0h]

  v6 = DeviceProperty;
  v37 = 0LL;
  memset_0(&v38, 0, 0x40uLL);
  *(_DWORD *)v36 = 0;
  v34 = 0;
  v35 = 0;
  *ResultLength = 0;
  if ( !DeviceObject )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  v12 = v6 & 0xFFF;
  DeviceNode = DeviceObject->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (*((_DWORD *)DeviceNode + 99) & 0x20000) != 0 )
  {
    if ( v12 != 18 && (v12 != 15 || !DeviceNode) )
    {
      PpvUtilFailDriver(2LL, retaddr, DeviceObject, 0LL);
    }
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  if ( v12 != 1 )
  {
    if ( v12 == 17 )
    {
      v14 = 17;
      v15 = 4;
      goto LABEL_7;
    }
    v9 = 0x140000000uLL;
    switch ( v12 )
    {
      case 0:
        v15 = 1;
        v14 = 1;
        goto LABEL_7;
      case 2:
        v14 = 3;
        goto LABEL_6;
      case 3:
        *ResultLength = BufferLength;
        return PiGetDeviceRegistryProperty(
                 (__int64)DeviceObject,
                 0x140000000LL,
                 v10,
                 v11,
                 (WCHAR *)PropertyBuffer,
                 ResultLength);
      case 4:
        v26 = (struct _CM_RESOURCE_LIST *)*((_QWORD *)DeviceNode + 69);
        if ( !v26 )
        {
          return 0;
        }
        v27 = PnpDetermineResourceListSize(v26);
        *ResultLength = v27;
        if ( v27 > BufferLength )
        {
          return STATUS_BUFFER_TOO_SMALL;
        }
        memmove(PropertyBuffer, *((const void **)DeviceNode + 69), v27);
        return 0;
      case 5:
        v14 = 8;
        v15 = 1;
        goto LABEL_7;
      case 6:
        v14 = 9;
        v15 = 1;
        goto LABEL_7;
      case 7:
        v14 = 10;
        v15 = 1;
        goto LABEL_7;
      case 8:
        v14 = 12;
        v15 = 1;
        goto LABEL_7;
      case 9:
        v14 = 13;
        v15 = 1;
        goto LABEL_7;
      case 10:
        v14 = 14;
        v15 = 1;
        goto LABEL_7;
      case 11:
        v34 = BufferLength + 16;
        Pool2 = (const void **)ExAllocatePool2(POOL_FLAG_PAGED, BufferLength + 16, 'oipP');
        v19 = Pool2;
        if ( !Pool2 )
        {
          return STATUS_INSUFFICIENT_RESOURCES;
        }
        NameStringMode = ObQueryNameStringMode(
                           (volatile signed __int64 *)&DeviceObject->Type,
                           (__int64)Pool2,
                           v34,
                           ResultLength,
                           0);
        DeviceRegProperty = NameStringMode;
        if ( NameStringMode == -1073741820 )
        {
          DeviceRegProperty = STATUS_BUFFER_TOO_SMALL;
        }
        else if ( NameStringMode >= 0 )
        {
          v21 = *(unsigned __int16 *)v19;
          if ( !(_WORD)v21 )
          {
            *ResultLength = 0;
            ExFreePoolWithTag(v19, 0);
            return DeviceRegProperty;
          }
          v22 = v21 + 2;
          *ResultLength = v22;
          if ( v22 > BufferLength )
          {
            DeviceRegProperty = STATUS_BUFFER_TOO_SMALL;
            ExFreePoolWithTag(v19, 0);
            return DeviceRegProperty;
          }
          memmove(PropertyBuffer, v19[1], *(unsigned __int16 *)v19);
          *(_WORD *)((char *)PropertyBuffer + *(unsigned __int16 *)v19) = 0;
LABEL_19:
          ExFreePoolWithTag(v19, 0);
          return DeviceRegProperty;
        }
        *ResultLength -= 16;
        goto LABEL_19;
      case 12:
        DeviceRegProperty = PnpBusTypeGuidGet(*((_WORD *)DeviceNode + 232), &v37);
        if ( DeviceRegProperty < 0 )
        {
          return DeviceRegProperty;
        }
        *ResultLength = 16;
        if ( BufferLength < 0x10 )
        {
          return STATUS_BUFFER_TOO_SMALL;
        }
        *(_OWORD *)PropertyBuffer = v37;
        return DeviceRegProperty;
      case 13:
        if ( *((_DWORD *)DeviceNode + 114) == -1 )
        {
          return STATUS_OBJECT_NAME_NOT_FOUND;
        }
        *ResultLength = 4;
        if ( BufferLength < 4 )
        {
          return STATUS_BUFFER_TOO_SMALL;
        }
        *(_DWORD *)PropertyBuffer = *((_DWORD *)DeviceNode + 114);
        return 0;
      case 14:
        if ( *((int *)DeviceNode + 115) < 0 )
        {
          return STATUS_OBJECT_NAME_NOT_FOUND;
        }
        *ResultLength = 4;
        if ( BufferLength < 4 )
        {
          return STATUS_BUFFER_TOO_SMALL;
        }
        DeviceRegProperty = 0;
        *(_DWORD *)PropertyBuffer = *((_DWORD *)DeviceNode + 115);
        return DeviceRegProperty;
      case 15:
        v14 = 23;
        v15 = 1;
        goto LABEL_7;
      case 16:
        if ( (int)PpIrpQueryCapabilities(DeviceObject, &v38) < 0 )
        {
          return STATUS_OBJECT_NAME_NOT_FOUND;
        }
        v23 = v39;
        if ( v39 == -1 )
        {
          return STATUS_OBJECT_NAME_NOT_FOUND;
        }
        *ResultLength = 4;
        if ( BufferLength < 4 )
        {
          return STATUS_BUFFER_TOO_SMALL;
        }
        *(_DWORD *)PropertyBuffer = v23;
        return 0;
      case 18:
        if ( DeviceNode == IopRootDeviceNode )
        {
          v25 = 0;
          DeviceRegProperty = 0;
          goto LABEL_54;
        }
        if ( !*((_QWORD *)DeviceNode + 6) )
        {
          return STATUS_INVALID_DEVICE_REQUEST;
        }
        while ( 2 )
        {
          v34 = 4;
          DeviceRegProp = CmGetDeviceRegProp(
                            *(__int64 *)&PiPnpRtlCtx,
                            *((const wchar_t **)DeviceNode + 6),
                            0LL,
                            11,
                            &v35,
                            v36,
                            &v34,
                            0);
          DeviceRegProperty = DeviceRegProp;
          if ( DeviceRegProp >= 0 && v35 == 4 && v34 == 4 )
          {
            if ( (v36[0] & 0x20) != 0 )
            {
              v25 = 1;
              break;
            }
            if ( (v36[0] & 0x40) != 0 )
            {
              v25 = 2;
            }
            else
            {
              if ( (v36[0] & 0x400) == 0 )
              {
                DeviceNode = (PVOID)*((_QWORD *)DeviceNode + 2);
                v25 = 0;
                if ( DeviceNode == IopRootDeviceNode )
                {
                  break;
                }
                continue;
              }
              v25 = 3;
            }
          }
          else
          {
            v25 = 2;
            if ( DeviceRegProp < 0 )
            {
              if ( DeviceRegProp == -1073741275 || DeviceRegProp == -1073741810 )
              {
                return STATUS_OBJECT_NAME_NOT_FOUND;
              }
              return DeviceRegProperty;
            }
          }
          break;
        }
LABEL_54:
        *ResultLength = 4;
        if ( BufferLength < 4 )
        {
          return STATUS_BUFFER_TOO_SMALL;
        }
        *(_DWORD *)PropertyBuffer = v25;
        return DeviceRegProperty;
      case 19:
        *ResultLength = 4;
        if ( BufferLength < 4 )
        {
          return STATUS_BUFFER_TOO_SMALL;
        }
        PpHotSwapGetDevnodeRemovalPolicy((__int64)DeviceNode, 1, (unsigned int *)PropertyBuffer);
        return 0;
      case 20:
        ExAcquireFastMutex(&PiResourceListLock);
        v28 = (ULONG *)*((_QWORD *)DeviceNode + 55);
        if ( v28 )
        {
          v29 = *v28;
          *ResultLength = *v28;
          if ( v29 > BufferLength )
          {
            DeviceRegProperty = STATUS_BUFFER_TOO_SMALL;
            goto LABEL_89;
          }
          memmove(PropertyBuffer, v28, *v28);
        }
        else
        {
          *ResultLength = 0;
        }
        DeviceRegProperty = 0;
        goto LABEL_89;
      case 21:
        ExAcquireFastMutex(&PiResourceListLock);
        v30 = (struct _CM_RESOURCE_LIST *)*((_QWORD *)DeviceNode + 52);
        if ( v30 && (v31 = (struct _CM_RESOURCE_LIST *)*((_QWORD *)DeviceNode + 53)) != 0LL )
        {
          v32 = (unsigned int)PnpDetermineResourceListSize(v30);
          v33 = PnpDetermineResourceListSize(v31);
          *ResultLength = v33 + v32;
          if ( v33 + (unsigned int)v32 > BufferLength )
          {
            DeviceRegProperty = STATUS_BUFFER_TOO_SMALL;
            goto LABEL_89;
          }
          memmove(PropertyBuffer, *((const void **)DeviceNode + 52), (unsigned int)v32);
          memmove((char *)PropertyBuffer + v32, *((const void **)DeviceNode + 53), v33);
        }
        else
        {
          *ResultLength = 0;
        }
        DeviceRegProperty = 0;
LABEL_89:
        KeReleaseGuardedMutex(&PiResourceListLock);
        return DeviceRegProperty;
      case 22:
        v14 = 37;
        v15 = 1;
        goto LABEL_7;
      default:
        return STATUS_INVALID_PARAMETER_2;
    }
  }
  v14 = 2;
LABEL_6:
  v15 = 7;
LABEL_7:
  if ( !*((_QWORD *)DeviceNode + 6) )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  *ResultLength = BufferLength;
  DeviceRegProperty = PiGetDeviceRegProperty(
                        *((const wchar_t **)DeviceNode + 6),
                        v9,
                        v15,
                        v14,
                        (wchar_t *)PropertyBuffer,
                        ResultLength);
  if ( DeviceRegProperty == STATUS_NOT_FOUND )
  {
    return STATUS_OBJECT_NAME_NOT_FOUND;
  }
  return DeviceRegProperty;
}
