/*
 * XREFs of IoReportDetectedDevice
 * Callers:
 *     HalpDriverEntry
 * Callees:
 *     __security_check_cookie
 *     _CmCreateDevice
 *     _CmOpenDeviceRegKey
 *     _CmSetDeviceRegProp
 *     _PnpSetObjectProperty
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoDeleteDevice
 *     IopCreateLegacyDeviceIds
 *     IopCreateRootEnumeratedDeviceObject
 *     IopDoDeferredSetInterfaceState
 *     IopDuplicateDetection
 *     IopGetOriginalServiceName
 *     IopGetRootDeviceId
 *     IopIsReportedAlready
 *     IopWriteAllocatedResourcesToRegistry
 *     IoReportResourceUsageInternal
 *     KeLeaveCriticalRegion
 *     memmove
 *     ObfDereferenceObject
 *     PipAllocateDeviceNode
 *     PipAreDriversLoaded
 *     PipClearDevNodeProblem
 *     PipIsDevNodeDNStarted
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpAllocateDeviceInstancePath
 *     PnpCleanupDeviceRegistryValues
 *     PnpDetermineResourceListSize
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpDeviceObjectToDeviceInstance
 *     PnpMapDeviceObjectToDeviceInstance
 *     PnpSetRegistryDword
 *     PnpUnicodeStringToWstr
 *     PnpUnicodeStringToWstrFree
 *     PpDeviceRegistration
 *     PpDevNodeInsertIntoTree
 *     PpDevNodeLockTree
 *     PpDevNodeRemoveFromTree
 *     PpDevNodeUnlockTree
 *     PsReferenceSiloContext
 *     RtlAppendUnicodeToString
 *     RtlInitUnicodeString
 *     RtlStringCbLengthW
 *     RtlStringCchPrintfExW
 *     RtlUpcaseUnicodeString
 *     ZwClose
 *     ZwDeleteKey
 *     ZwSetValueKey
 */

NTSTATUS __stdcall IoReportDetectedDevice(
        PDRIVER_OBJECT DriverObject,
        INTERFACE_TYPE LegacyBusType,
        ULONG BusNumber,
        ULONG SlotNumber,
        PCM_RESOURCE_LIST ResourceList,
        PIO_RESOURCE_REQUIREMENTS_LIST ResourceRequirements,
        BOOLEAN ResourceAssigned,
        PDEVICE_OBJECT *DeviceObject)
{
  PDRIVER_EXTENSION DriverExtension; // rdx
  __int64 DeviceNode; // rdi
  UNICODE_STRING *p_ServiceKeyName; // r13
  int v12; // r15d
  PVOID v13; // r12
  PDEVICE_OBJECT v14; // rax
  NTSTATUS result; // eax
  wchar_t *Buffer; // rcx
  wchar_t *i; // rax
  UNICODE_STRING *v18; // rcx
  int appended; // ebx
  int v20; // eax
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int16 Length; // cx
  size_t v23; // r15
  signed __int64 v24; // rcx
  __int16 v25; // cx
  _QWORD *v26; // rax
  struct _DEVICE_OBJECT *v27; // r15
  PVOID v28; // rcx
  int v29; // eax
  PVOID Pool2; // rax
  int v31; // r8d
  int v32; // edx
  __int64 v33; // rcx
  int DeviceInstancePath; // eax
  int v35; // eax
  wchar_t *v36; // r12
  char v37; // r12
  PDRIVER_OBJECT v38; // rbx
  bool v39; // zf
  UNICODE_STRING *v40; // rbx
  int LegacyDeviceIds; // eax
  unsigned int v42; // eax
  int v43; // ecx
  _DWORD *v44; // r15
  HANDLE v45; // rbx
  ULONG v46; // eax
  HANDLE v47; // rbx
  ULONG v48; // eax
  unsigned int v49; // ebx
  unsigned int *v50; // rax
  unsigned int *v51; // rsi
  struct _DRIVER_OBJECT *v52; // r8
  void *v53; // rdx
  int dwFlags; // [rsp+20h] [rbp-E0h]
  NTSTRSAFE_PCWSTR pszFormat; // [rsp+28h] [rbp-D8h]
  int v56[2]; // [rsp+30h] [rbp-D0h]
  int v57; // [rsp+38h] [rbp-C8h]
  int v58; // [rsp+40h] [rbp-C0h]
  char v59; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v60[15]; // [rsp+51h] [rbp-AFh] BYREF
  int v61; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING Destination; // [rsp+68h] [rbp-98h] BYREF
  ULONG v63; // [rsp+78h] [rbp-88h]
  __int64 v64; // [rsp+80h] [rbp-80h] BYREF
  int v65; // [rsp+88h] [rbp-78h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp-70h] BYREF
  HANDLE v67; // [rsp+98h] [rbp-68h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+A0h] [rbp-60h] BYREF
  PVOID SiloContext; // [rsp+A8h] [rbp-58h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  PDRIVER_OBJECT v71; // [rsp+C0h] [rbp-40h]
  STRSAFE_PCNZWCH psz; // [rsp+C8h] [rbp-38h] BYREF
  size_t pcbLength; // [rsp+D0h] [rbp-30h] BYREF
  PVOID P; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v75; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v76; // [rsp+F0h] [rbp-10h] BYREF
  PDEVICE_OBJECT *v77; // [rsp+100h] [rbp+0h]
  _WORD v78[200]; // [rsp+110h] [rbp+10h] BYREF

  DriverExtension = DriverObject->DriverExtension;
  *(_QWORD *)&DestinationString.Length = ResourceRequirements;
  v63 = BusNumber;
  DeviceNode = 0LL;
  Destination.Buffer = v78;
  p_ServiceKeyName = &DriverExtension->ServiceKeyName;
  LODWORD(ppszDestEnd) = SlotNumber;
  v12 = 0;
  v71 = DriverObject;
  v13 = 0LL;
  v14 = *DeviceObject;
  v77 = DeviceObject;
  v60[0] = 0;
  *(_QWORD *)&Destination.Length = 26214400LL;
  psz = 0LL;
  *(_DWORD *)&v60[3] = 0;
  pcbLength = 0LL;
  v65 = 0;
  v67 = 0LL;
  v59 = 0;
  v64 = 0LL;
  v61 = 0;
  *(_QWORD *)&v60[7] = 0LL;
  KeyHandle = 0LL;
  SiloContext = 0LL;
  P = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  if ( v14 )
  {
    DeviceNode = (__int64)v14->DeviceObjectExtension->DeviceNode;
    v64 = DeviceNode;
    if ( !DeviceNode )
    {
      return STATUS_INVALID_PARAMETER_8;
    }
LABEL_13:
    appended = PiPnpRtlBeginOperation((__int64 **)&P);
    if ( appended >= 0 )
    {
      PpDevNodeLockTree(1);
      if ( !DeviceNode && (v71->Flags & 4) == 0 )
      {
        v20 = IopDuplicateDetection(LegacyBusType, v63, (unsigned int)ppszDestEnd, &v64);
        DeviceNode = v64;
        appended = v20;
        if ( v20 >= 0 )
        {
          if ( v64 )
          {
            v12 = 1;
          }
          v61 = v12;
        }
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
      if ( DeviceNode )
      {
        goto LABEL_90;
      }
      appended = RtlAppendUnicodeToString(&Destination, L"\\");
      if ( appended >= 0 )
      {
        Length = Destination.Length;
        v63 = Destination.Length;
        v23 = (400 - (unsigned __int64)Destination.Length) >> 1;
        while ( 1 )
        {
          Destination.Length = Length;
          v56[0] = (int)v13;
          ppszDestEnd = &v78[(unsigned __int64)Length >> 1];
          RtlStringCchPrintfExW(ppszDestEnd, v23, &ppszDestEnd, 0LL, 0, L"%04u", *(_QWORD *)v56);
          v24 = &ppszDestEnd[-((unsigned __int64)Destination.Length >> 1)] - v78;
          if ( (_DWORD)v24 == -1 )
          {
            v25 = 400 - Destination.Length;
          }
          else
          {
            v25 = 2 * v24;
          }
          Destination.Length += v25;
          appended = CmCreateDevice(*(_QWORD **)&PiPnpRtlCtx, Destination.Buffer, 983103, (HANDLE *)&v60[7], &v59, 0);
          if ( appended < 0 )
          {
            goto LABEL_32;
          }
          if ( v59 )
          {
            v13 = SiloContext;
            goto LABEL_52;
          }
          v61 = 0;
          if ( IopIsReportedAlready((__int64)&Destination, *(void **)&v60[7], p_ServiceKeyName, ResourceList, &v61) )
          {
            break;
          }
          ZwClose(*(HANDLE *)&v60[7]);
          Length = v63;
          LODWORD(v13) = (_DWORD)v13 + 1;
        }
        v26 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&Destination, 0x746C6644u);
        SiloContext = v26;
        v13 = v26;
        if ( !v26 )
        {
          appended = -1073741823;
          DeviceNode = 0LL;
          goto LABEL_32;
        }
        DeviceNode = *(_QWORD *)(v26[39] + 40LL);
        v64 = DeviceNode;
LABEL_52:
        if ( !DeviceNode )
        {
          appended = IopCreateRootEnumeratedDeviceObject((PDEVICE_OBJECT *)&SiloContext);
          if ( appended < 0 )
          {
            goto LABEL_32;
          }
          v27 = (struct _DEVICE_OBJECT *)SiloContext;
          v28 = SiloContext;
          *((_DWORD *)SiloContext + 12) |= 0x1000u;
          v29 = PipAllocateDeviceNode((__int64)v28, (__int64)&v64);
          DeviceNode = v64;
          if ( v29 == -1073740946 || !v64 )
          {
            IoDeleteDevice(v27);
            appended = -1073741670;
            goto LABEL_32;
          }
          if ( (v71->Flags & 4) == 0 )
          {
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, p_ServiceKeyName->Length, 'HpnP');
            *(_QWORD *)(DeviceNode + 64) = Pool2;
            if ( !Pool2 )
            {
              goto LABEL_58;
            }
            *(_WORD *)(DeviceNode + 58) = p_ServiceKeyName->Length;
            DeviceInstancePath = RtlUpcaseUnicodeString((PUNICODE_STRING)(DeviceNode + 56), p_ServiceKeyName, 0);
            appended = DeviceInstancePath;
            if ( DeviceInstancePath < 0 )
            {
              goto LABEL_63;
            }
          }
          DeviceInstancePath = PnpAllocateDeviceInstancePath(DeviceNode, (unsigned int)Destination.Length + 2);
          appended = DeviceInstancePath;
          if ( DeviceInstancePath < 0 )
          {
            goto LABEL_63;
          }
          DeviceInstancePath = RtlUpcaseUnicodeString((PUNICODE_STRING)(DeviceNode + 40), &Destination, 0);
          appended = DeviceInstancePath;
          if ( DeviceInstancePath < 0 )
          {
            goto LABEL_63;
          }
          *(_WORD *)(*(_QWORD *)(DeviceNode + 48) + 2 * ((unsigned __int64)*(unsigned __int16 *)(DeviceNode + 40) >> 1)) = 0;
          v65 = 32;
          v35 = CmSetDeviceRegProp(
                  *(__int64 *)&PiPnpRtlCtx,
                  *(const WCHAR **)(DeviceNode + 48),
                  *(void **)&v60[7],
                  11,
                  4u,
                  &v65,
                  4u,
                  0);
          appended = v35;
          if ( v35 < 0 )
          {
            goto LABEL_67;
          }
          v60[0] = -1;
          v35 = PnpSetObjectProperty(
                  *(__int64 *)&PiPnpRtlCtx,
                  *(const wchar_t **)(DeviceNode + 48),
                  1u,
                  *(__int64 *)&v60[7],
                  0LL,
                  (__int64)&DEVPKEY_Device_Reported,
                  17,
                  (__int64)v60,
                  1u,
                  0);
          appended = v35;
          if ( v35 < 0 )
          {
            goto LABEL_67;
          }
          v35 = PnpUnicodeStringToWstr(&psz, &v60[3], &p_ServiceKeyName->Length);
          appended = v35;
          if ( v35 < 0 )
          {
            goto LABEL_67;
          }
          v36 = (wchar_t *)psz;
          appended = RtlStringCbLengthW(psz, *(unsigned int *)&v60[3], &pcbLength);
          if ( appended < 0 )
          {
            PnpUnicodeStringToWstrFree(v36, (__int64)p_ServiceKeyName);
LABEL_73:
            v31 = appended;
            goto LABEL_68;
          }
          appended = CmSetDeviceRegProp(
                       *(__int64 *)&PiPnpRtlCtx,
                       *(const WCHAR **)(DeviceNode + 48),
                       *(void **)&v60[7],
                       5,
                       1u,
                       v36,
                       (int)pcbLength + 2,
                       0);
          PnpUnicodeStringToWstrFree(v36, (__int64)p_ServiceKeyName);
          if ( appended < 0 )
          {
            goto LABEL_73;
          }
          v37 = 1;
          v67 = 0LL;
          v35 = CmOpenDeviceRegKey(
                  *(_QWORD **)&PiPnpRtlCtx,
                  *(const wchar_t **)(DeviceNode + 48),
                  19,
                  0,
                  983103,
                  1,
                  (__int64)&v67,
                  0LL);
          appended = v35;
          if ( v35 < 0 )
          {
            goto LABEL_67;
          }
          v35 = PnpSetRegistryDword(v67, L"DeviceReported");
          appended = v35;
          if ( v35 < 0 )
          {
            goto LABEL_67;
          }
          v38 = v71;
          if ( (v71->Flags & 4) == 0 )
          {
            PpDeviceRegistration(&Destination.Length, 1, 0LL, 1);
          }
          Destination.Buffer = 0LL;
          v39 = (v38->Flags & 4) == 0;
          v40 = (UNICODE_STRING *)&v75;
          *(_DWORD *)&Destination.Length = 0;
          if ( v39 )
          {
            v40 = p_ServiceKeyName;
          }
          *(_DWORD *)&v60[3] = 400;
          if ( IopGetOriginalServiceName(v40, v78, (unsigned int *)&v60[3]) >= 0 && *(_DWORD *)&v60[3] > 2u )
          {
            WORD1(v76) = 400;
            *((_QWORD *)&v76 + 1) = v78;
            LOWORD(v76) = *(_WORD *)&v60[3] - 2;
            v40 = (UNICODE_STRING *)&v76;
          }
          LegacyDeviceIds = IopCreateLegacyDeviceIds((__int64)v27, &v40->Length, (__int64)ResourceList);
          appended = LegacyDeviceIds;
          v33 = DeviceNode;
          if ( LegacyDeviceIds < 0 )
          {
            v31 = LegacyDeviceIds;
            v32 = 19;
            goto LABEL_61;
          }
          PipSetDevNodeFlags(DeviceNode, 0x11u);
          *(_DWORD *)(DeviceNode + 660) = *((_DWORD *)IopRootDeviceNode + 165);
          PipSetDevNodeState(DeviceNode, 772);
          PpDevNodeInsertIntoTree((__int64)IopRootDeviceNode, DeviceNode);
          DeviceInstancePath = PnpMapDeviceObjectToDeviceInstance((__int64)v27, DeviceNode + 40);
          appended = DeviceInstancePath;
          if ( DeviceInstancePath < 0 )
          {
LABEL_63:
            v31 = DeviceInstancePath;
            goto LABEL_59;
          }
          PsReferenceSiloContext(v27);
LABEL_99:
          v44 = *(_DWORD **)&DestinationString.Length;
          if ( !ResourceList && !*(_QWORD *)&DestinationString.Length )
          {
            goto LABEL_106;
          }
          v35 = CmOpenDeviceRegKey(
                  *(_QWORD **)&PiPnpRtlCtx,
                  *(const wchar_t **)(DeviceNode + 48),
                  20,
                  0,
                  983103,
                  1,
                  (__int64)&KeyHandle,
                  0LL);
          appended = v35;
          if ( v35 >= 0 )
          {
            if ( !ResourceList
              || (v45 = KeyHandle,
                  DestinationString = 0LL,
                  RtlInitUnicodeString(&DestinationString, L"BootConfig"),
                  v46 = PnpDetermineResourceListSize((int *)ResourceList),
                  v35 = ZwSetValueKey(v45, &DestinationString, 0, 8u, ResourceList, v46),
                  appended = v35,
                  v35 >= 0) )
            {
              if ( !v44
                || (v47 = KeyHandle,
                    DestinationString = 0LL,
                    RtlInitUnicodeString(&DestinationString, L"BasicConfigVector"),
                    v35 = ZwSetValueKey(v47, &DestinationString, 0, 0xAu, v44, *v44),
                    appended = v35,
                    v35 >= 0) )
              {
LABEL_106:
                if ( ResourceAssigned )
                {
                  PipSetDevNodeFlags(DeviceNode, 0x100u);
                  PnpSetRegistryDword(*(HANDLE *)&v60[7], L"NoResourceAtInitTime");
                  v48 = PnpDetermineResourceListSize((int *)ResourceList);
                  IopWriteAllocatedResourcesToRegistry(DeviceNode, ResourceList, v48);
                }
                else
                {
                  if ( ResourceList && ResourceList->Count && ResourceList->List[0].PartialResourceList.Count )
                  {
                    v49 = PnpDetermineResourceListSize((int *)ResourceList);
                    v50 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, v49, 'GpnP');
                    v51 = v50;
                    if ( !v50 )
                    {
LABEL_58:
                      v31 = -1073741670;
                      appended = -1073741670;
LABEL_59:
                      v32 = 3;
                      goto LABEL_60;
                    }
                    memmove(v50, ResourceList, v49);
                    pszFormat = *(NTSTRSAFE_PCWSTR *)(DeviceNode + 32);
                    v52 = (struct _DRIVER_OBJECT *)*((_QWORD *)pszFormat + 1);
                    v60[1] = 0;
                    appended = IoReportResourceUsageInternal(
                                 0LL,
                                 v53,
                                 v52,
                                 0LL,
                                 dwFlags,
                                 (__int64)pszFormat,
                                 v51,
                                 v57,
                                 v58,
                                 &v60[1]);
                    ExFreePoolWithTag(v51, 'GpnP');
                    if ( appended < 0 || v60[1] )
                    {
                      if ( !(unsigned int)PipIsDevNodeDNStarted(DeviceNode) )
                      {
                        PipSetDevNodeProblem(DeviceNode, 12, appended);
                      }
                      appended = -1073741800;
                      goto LABEL_32;
                    }
LABEL_120:
                    *(_DWORD *)(DeviceNode + 660) = *(_DWORD *)(*(_QWORD *)(DeviceNode + 16) + 660LL);
                    IopDoDeferredSetInterfaceState(DeviceNode);
                    PipSetDevNodeState(DeviceNode, 777);
                    if ( v37 )
                    {
                      PipSetDevNodeFlags(DeviceNode, 0x80000000);
                    }
                    *v77 = *(PDEVICE_OBJECT *)(DeviceNode + 32);
                    goto LABEL_40;
                  }
                  PipSetDevNodeFlags(DeviceNode, 0x100u);
                }
                if ( appended >= 0 )
                {
                  goto LABEL_120;
                }
                goto LABEL_32;
              }
            }
          }
LABEL_67:
          v31 = v35;
LABEL_68:
          v32 = 19;
LABEL_60:
          v33 = DeviceNode;
LABEL_61:
          PipSetDevNodeProblem(v33, v32, v31);
          goto LABEL_32;
        }
        v12 = v61;
LABEL_90:
        if ( v12 )
        {
          if ( (unsigned int)PipAreDriversLoaded(DeviceNode)
            || (*(_DWORD *)(DeviceNode + 396) & 0x6000) != 0
            && ((v42 = *(_DWORD *)(DeviceNode + 404), v42 > 0x1C) || (v43 = 268697602, !_bittest(&v43, v42))) )
          {
            ObfDereferenceObject(*(PVOID *)(DeviceNode + 32));
            appended = -1073741810;
            goto LABEL_32;
          }
          if ( !v13 )
          {
            PipClearDevNodeProblem(DeviceNode);
          }
        }
        v37 = 0;
        if ( !*(_QWORD *)&v60[7] )
        {
          appended = PnpDeviceObjectToDeviceInstance(*(_QWORD *)(DeviceNode + 32), (__int64)&v60[7], 983103);
          if ( appended < 0 )
          {
LABEL_32:
            if ( v59 )
            {
              if ( KeyHandle )
              {
                ZwDeleteKey(KeyHandle);
              }
              if ( v67 )
              {
                ZwDeleteKey(v67);
              }
              if ( *(_QWORD *)&v60[7] )
              {
                ZwDeleteKey(*(HANDLE *)&v60[7]);
              }
              PnpCleanupDeviceRegistryValues((unsigned __int16 *)(DeviceNode + 40));
              PpDevNodeRemoveFromTree((__int64 *)DeviceNode);
              IoDeleteDevice(*(PDEVICE_OBJECT *)(DeviceNode + 32));
              ObfDereferenceObject(*(PVOID *)(DeviceNode + 32));
            }
            goto LABEL_40;
          }
        }
        goto LABEL_99;
      }
    }
LABEL_40:
    ExReleaseResourceLite(&PnpRegistryDeviceResource);
    KeLeaveCriticalRegion();
    PpDevNodeUnlockTree(1);
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
    if ( v67 )
    {
      ZwClose(v67);
    }
    if ( *(_QWORD *)&v60[7] )
    {
      ZwClose(*(HANDLE *)&v60[7]);
    }
    if ( P )
    {
      PiPnpRtlEndOperation((char *)P);
    }
    return appended;
  }
  if ( (DriverObject->Flags & 4) != 0 )
  {
    Buffer = DriverExtension->ServiceKeyName.Buffer;
    for ( i = &Buffer[((unsigned __int64)p_ServiceKeyName->Length >> 1) - 1]; i != Buffer; --i )
    {
      if ( *i == 92 )
      {
        *((_QWORD *)&v75 + 1) = i + 1;
        v18 = (UNICODE_STRING *)&v75;
        LOWORD(v75) = p_ServiceKeyName->Length
                    - 2
                    * ((__int64)(unsigned int)((_DWORD)i + 2 - LODWORD(DriverExtension->ServiceKeyName.Buffer)) >> 1);
        WORD1(v75) = v75;
        goto LABEL_12;
      }
    }
    return STATUS_INVALID_PARAMETER_1;
  }
  else
  {
    v18 = &DriverExtension->ServiceKeyName;
LABEL_12:
    result = IopGetRootDeviceId(v18, &Destination);
    if ( result >= 0 )
    {
      goto LABEL_13;
    }
  }
  return result;
}
