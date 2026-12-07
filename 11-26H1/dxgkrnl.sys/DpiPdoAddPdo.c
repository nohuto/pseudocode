/*
 * XREFs of DpiPdoAddPdo
 * Callers:
 *     DpiPdoHandleChildConnectionChange
 * Callees:
 *     ?DmmSetTemporaryVideoOutputTechnology@@YAJQEAXIW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?MonitorCreatePhysicalMonitor@@YAJPEAXIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DpiFdoAddPdoToPdoList
 *     DpiFdoPendingCreatePdoCompletion
 *     DpiFdoRemovePdoFromPdoList
 *     DpiPdoGetDeviceContainerIdFromDescriptor
 *     DpiPdoGetDeviceDescriptor
 *     DpiPdoGetDeviceIdFromDescriptor
 *     DpiPdoRemovePdo
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline
 *     WdmlibIoCreateDeviceSecure
 */

__int64 __fastcall DpiPdoAddPdo(
        __int64 a1,
        __int64 a2,
        enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY a3,
        char a4,
        char a5,
        BOOLEAN a6,
        struct _DXGK_CONNECTION_USB4_INFO *a7,
        bool *a8,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a9)
{
  __int64 v9; // r14
  char v11; // r13
  unsigned int *v12; // rdx
  unsigned int *v13; // rbx
  unsigned int *v15; // rax
  __int64 v16; // rcx
  unsigned int *DeviceExtension; // rdi
  int DeviceIdFromDescriptor; // esi
  int DeviceDescriptor; // eax
  bool v20; // zf
  void *v21; // r12
  const void *v22; // rdx
  unsigned int v23; // eax
  SIZE_T v24; // rax
  GUID *DeviceClassGuid; // rdx
  NTSTATUS v26; // eax
  unsigned int v27; // eax
  _DWORD *Pool2; // rax
  NTSTATUS v29; // eax
  PIO_WORKITEM WorkItem; // rax
  unsigned int **v31; // rax
  int v32; // eax
  char v33; // al
  int PhysicalMonitor; // eax
  _QWORD *v35; // rax
  PVOID *v36; // rcx
  _IO_WORKITEM *v37; // rcx
  void *v38; // rcx
  BOOLEAN Exclusive; // [rsp+28h] [rbp-48h]
  int DefaultSDDLString; // [rsp+30h] [rbp-40h]
  char v42; // [rsp+50h] [rbp-20h]
  char v43; // [rsp+51h] [rbp-1Fh]
  char v44; // [rsp+52h] [rbp-1Eh]
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp-18h] BYREF
  void *Source1[2]; // [rsp+60h] [rbp-10h] BYREF

  v9 = *(_QWORD *)(a1 + 64);
  DeviceObject = 0LL;
  v11 = 0;
  v43 = 0;
  v44 = 0;
  v12 = *(unsigned int **)(v9 + 3784);
  v13 = (unsigned int *)(a2 + 24);
  *(_OWORD *)Source1 = 0LL;
  v42 = 0;
  v15 = v12;
  if ( *(unsigned int **)v12 == v12 )
  {
    DeviceExtension = 0LL;
    goto LABEL_10;
  }
  v16 = *v13;
  while ( 1 )
  {
    DeviceExtension = v15;
    if ( v15[126] == (_DWORD)v16 )
    {
      break;
    }
    v15 = *(unsigned int **)v15;
    if ( *(unsigned int **)v15 == v12 )
    {
      goto LABEL_10;
    }
  }
  DeviceObject = (PDEVICE_OBJECT)*((_QWORD *)v15 + 3);
  if ( a5 )
  {
    v43 = 1;
LABEL_10:
    DeviceDescriptor = DpiPdoGetDeviceDescriptor(a1, (int *)a2, a3, a4, a5, a6, DefaultSDDLString, Source1);
    DeviceIdFromDescriptor = DeviceDescriptor;
    if ( DeviceDescriptor >= 0 )
    {
      if ( DeviceDescriptor == 259 )
      {
        v21 = Source1[1];
        goto LABEL_78;
      }
    }
    else
    {
      WdLogSingleEntry1(4LL, *v13);
      v20 = *(_DWORD *)a2 == 1;
      WdLogGlobalForLineNumber = 235;
      if ( !v20 )
      {
        goto LABEL_52;
      }
    }
    v21 = Source1[1];
    if ( v43 != 1 )
    {
LABEL_25:
      DeviceClassGuid = &GUID_DEVCLASS_MONITOR;
      if ( *(_DWORD *)a2 != 1 )
      {
        DeviceClassGuid = &GUID_SD_PDO;
      }
      v26 = WdmlibIoCreateDeviceSecure(
              *(PDRIVER_OBJECT *)(*(_QWORD *)(v9 + 40) + 32LL),
              0x408u,
              0LL,
              0x1Cu,
              0x180u,
              Exclusive,
              &SDDL_DEVOBJ_SYS_ALL_ADM_ALL,
              DeviceClassGuid,
              &DeviceObject);
      DeviceIdFromDescriptor = v26;
      if ( v26 < 0 )
      {
        WdLogSingleEntry1(2LL, v26);
        WdLogGlobalForLineNumber = 371;
        goto LABEL_54;
      }
      v44 = 1;
      DeviceExtension = (unsigned int *)DeviceObject->DeviceExtension;
      DeviceExtension[4] = 1953656900;
      DeviceExtension[5] = 5;
      *((_QWORD *)DeviceExtension + 3) = DeviceObject;
      *((_QWORD *)DeviceExtension + 4) = a1;
      *((_QWORD *)DeviceExtension + 5) = *(_QWORD *)(v9 + 40);
      *((_QWORD *)DeviceExtension + 6) = *(_QWORD *)(v9 + 48);
      *((_BYTE *)DeviceExtension + 56) = 1;
      DeviceExtension[70] = 1;
      v27 = *(_DWORD *)(a2 + 68);
      DeviceExtension[71] = v27;
      KeInitializeEvent((PRKEVENT)DeviceExtension + 41, NotificationEvent, v27 != 1);
      KeInitializeEvent((PRKEVENT)DeviceExtension + 42, NotificationEvent, DeviceExtension[71] == 1);
      IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 2, 0x74727044u, 1u, 0, 0x20u);
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'trpD');
      *((_QWORD *)DeviceExtension + 21) = Pool2;
      if ( !Pool2 )
      {
        DeviceIdFromDescriptor = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 433;
        goto LABEL_54;
      }
      Pool2[26] = 1;
      v29 = ExInitializeResourceLite(*((PERESOURCE *)DeviceExtension + 21));
      DeviceIdFromDescriptor = v29;
      if ( v29 < 0 )
      {
        WdLogSingleEntry1(2LL, v29);
        WdLogGlobalForLineNumber = 446;
        goto LABEL_54;
      }
      v42 = 1;
      WorkItem = IoAllocateWorkItem(DeviceObject);
      *((_QWORD *)DeviceExtension + 119) = WorkItem;
      if ( !WorkItem )
      {
        DeviceIdFromDescriptor = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 465;
        goto LABEL_54;
      }
      *((_QWORD *)DeviceExtension + 14) = &DpiPdoDispatchInternalIoctl;
      *((_QWORD *)DeviceExtension + 117) = a2;
      *((_QWORD *)DeviceExtension + 16) = DpiPdoDispatchPnp;
      *((_QWORD *)DeviceExtension + 17) = DpiPdoDispatchPower;
      *((_QWORD *)DeviceExtension + 15) = &DpiPdoDispatchIoctl;
      *((_QWORD *)DeviceExtension + 36) = DpiPdoHandleStartDevice;
      *((_QWORD *)DeviceExtension + 40) = DpiPdoHandleStopDevice;
      *((_QWORD *)DeviceExtension + 45) = DpiPdoHandleQueryCapabilities;
      *((_QWORD *)DeviceExtension + 55) = DpiPdoHandleQueryId;
      *((_QWORD *)DeviceExtension + 43) = DpiPdoHandleQueryDeviceRelations;
      *((_QWORD *)DeviceExtension + 48) = DpiPdoHandleQueryDeviceText;
      *((_QWORD *)DeviceExtension + 57) = DpiPdoHandleQueryBusInformation;
      DeviceExtension[124] = *(_DWORD *)a2;
      DeviceExtension[125] = *(_DWORD *)(a2 + 20);
      DeviceExtension[126] = *v13;
      *((_WORD *)DeviceExtension + 254) = 1;
      *((_BYTE *)DeviceExtension + 511) = 0;
      if ( a3 != D3DKMDT_VOT_UNINITIALIZED )
      {
        DeviceExtension[244] = a3;
      }
      DeviceExtension[245] = 0;
      KeWaitForSingleObject((PVOID)(v9 + 3544), Executive, 0, 0, 0LL);
      *(_QWORD *)(a2 + 48) = DeviceObject;
      KeReleaseMutex((PRKMUTEX)(v9 + 3544), 0);
      if ( (unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline() )
      {
        DpiFdoAddPdoToPdoList(v9, (__int64)DeviceExtension);
      }
      else
      {
        v31 = *(unsigned int ***)(v9 + 3792);
        if ( *v31 != (unsigned int *)(v9 + 3784) )
        {
          goto LABEL_65;
        }
        *(_QWORD *)DeviceExtension = v9 + 3784;
        *((_QWORD *)DeviceExtension + 1) = v31;
        *v31 = DeviceExtension;
        *(_QWORD *)(v9 + 3792) = DeviceExtension;
        ++*(_DWORD *)(v9 + 3800);
        if ( DeviceExtension[124] != 1 )
        {
          goto LABEL_48;
        }
        ++*(_DWORD *)(v9 + 3804);
      }
      if ( DeviceExtension[124] == 1 )
      {
        v32 = DmmSetTemporaryVideoOutputTechnology(
                *(DXGADAPTER **)(v9 + 4032),
                DeviceExtension[126],
                a3,
                (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)(a7 != 0LL
                                                      ? D3DKMDT_VOT_RF|D3DKMDT_VOT_INDIRECT_WIRED
                                                      : D3DKMDT_VOT_UNINITIALIZED));
        DeviceIdFromDescriptor = v32;
        if ( v32 < 0 )
        {
          WdLogSingleEntry1(2LL, v32);
          WdLogGlobalForLineNumber = 562;
LABEL_47:
          v11 = 1;
          goto LABEL_54;
        }
        v33 = IsInternalVideoOutput(*(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(a2 + 4));
        PhysicalMonitor = MonitorCreatePhysicalMonitor(
                            *(char **)(v9 + 4032),
                            DeviceExtension[126],
                            DeviceObject,
                            v33,
                            1,
                            a7,
                            a8,
                            a9);
        DeviceIdFromDescriptor = PhysicalMonitor;
        if ( PhysicalMonitor < 0 )
        {
          WdLogSingleEntry1(2LL, PhysicalMonitor);
          WdLogGlobalForLineNumber = 580;
          goto LABEL_47;
        }
      }
LABEL_48:
      DeviceIdFromDescriptor = DpiPdoGetDeviceIdFromDescriptor((__int64)DeviceObject, (__int64)Source1);
      if ( DeviceIdFromDescriptor < 0 )
      {
        if ( DeviceExtension[124] != 1 )
        {
          goto LABEL_52;
        }
        DeviceIdFromDescriptor = 0;
      }
      DpiPdoGetDeviceContainerIdFromDescriptor((__int64)DeviceObject);
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 56));
      DeviceObject->Flags |= 4u;
      DeviceObject->Flags |= 0x2000u;
      DeviceObject->Flags &= ~0x4000u;
      DeviceObject->Flags &= ~0x80u;
      WdLogSingleEntry1(4LL, (__int64)DeviceObject);
      WdLogGlobalForLineNumber = 644;
LABEL_52:
      v11 = v42;
      if ( DeviceIdFromDescriptor == 259 )
      {
        v21 = Source1[1];
        goto LABEL_57;
      }
      goto LABEL_53;
    }
    if ( Source1[1] != *((void **)DeviceExtension + 116) )
    {
      if ( !IsInternalVideoOutput(*(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(a2 + 4)) )
      {
        goto LABEL_19;
      }
      if ( v21 )
      {
        goto LABEL_20;
      }
      if ( !v22 )
      {
LABEL_19:
        if ( !v21 )
        {
LABEL_24:
          *((_BYTE *)DeviceExtension + 511) = 1;
          WdLogSingleEntry1(4LL, (__int64)DeviceObject);
          WdLogGlobalForLineNumber = 329;
          DpiPdoRemovePdo(a1, a2, 1, a8, a9);
          goto LABEL_25;
        }
LABEL_20:
        if ( v22 )
        {
          v23 = DeviceExtension[231];
          if ( HIDWORD(Source1[0]) == v23 )
          {
            v24 = RtlCompareMemory(v21, v22, v23);
            if ( v24 == HIDWORD(Source1[0]) )
            {
              goto LABEL_23;
            }
          }
        }
        goto LABEL_24;
      }
    }
LABEL_23:
    DeviceIdFromDescriptor = 0x40000000;
    goto LABEL_54;
  }
  DeviceIdFromDescriptor = 0x40000000;
  WdLogSingleEntry1(4LL, v16);
  WdLogGlobalForLineNumber = 206;
LABEL_53:
  v21 = Source1[1];
LABEL_54:
  if ( *(_BYTE *)(a2 + 64) == 1 )
  {
    KeWaitForSingleObject((PVOID)(v9 + 3544), Executive, 0, 0, 0LL);
    DpiFdoPendingCreatePdoCompletion(a1, a2);
    KeReleaseMutex((PRKMUTEX)(v9 + 3544), 0);
  }
LABEL_57:
  if ( DeviceIdFromDescriptor >= 0 || v44 != 1 )
  {
    goto LABEL_78;
  }
  if ( v11 == 1 )
  {
    if ( !(unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline() )
    {
      v35 = *(_QWORD **)DeviceExtension;
      if ( *(unsigned int **)(*(_QWORD *)DeviceExtension + 8LL) == DeviceExtension )
      {
        v36 = (PVOID *)*((_QWORD *)DeviceExtension + 1);
        if ( *v36 == DeviceExtension )
        {
          *v36 = v35;
          v35[1] = v36;
          --*(_DWORD *)(v9 + 3800);
          if ( DeviceExtension[124] == 1 )
          {
            --*(_DWORD *)(v9 + 3804);
          }
          goto LABEL_67;
        }
      }
LABEL_65:
      __fastfail(3u);
    }
    DpiFdoRemovePdoFromPdoList(v9, (__int64 *)DeviceExtension);
  }
LABEL_67:
  KeWaitForSingleObject((PVOID)(v9 + 3544), Executive, 0, 0, 0LL);
  *(_QWORD *)(a2 + 48) = 0LL;
  KeReleaseMutex((PRKMUTEX)(v9 + 3544), 0);
  v20 = *((_QWORD *)DeviceExtension + 121) == 0LL;
  *((_QWORD *)DeviceExtension + 117) = 0LL;
  if ( !v20 )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)DeviceExtension + 60);
  }
  if ( v42 == 1 )
  {
    ExDeleteResourceLite(*((PERESOURCE *)DeviceExtension + 21));
  }
  v37 = (_IO_WORKITEM *)*((_QWORD *)DeviceExtension + 119);
  if ( v37 )
  {
    IoFreeWorkItem(v37);
  }
  v38 = (void *)*((_QWORD *)DeviceExtension + 21);
  if ( v38 )
  {
    ExFreePoolWithTag(v38, 0);
    *((_QWORD *)DeviceExtension + 21) = 0LL;
  }
  if ( DeviceObject )
  {
    IoDeleteDevice(DeviceObject);
    DeviceObject = 0LL;
  }
LABEL_78:
  if ( v21 )
  {
    ExFreePoolWithTag(v21, 0);
  }
  return (unsigned int)DeviceIdFromDescriptor;
}
