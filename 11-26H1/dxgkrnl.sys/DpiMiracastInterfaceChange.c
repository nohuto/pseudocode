/*
 * XREFs of DpiMiracastInterfaceChange
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     DpiGetDeviceInstanceId
 *     DpiGetDevicePropertyDataString
 *     DpiGetDevicePropertyString
 *     DpiMiracastSendSyncUserModeRequest
 *     DxgkFreeUnicodeString
 *     memmove
 *     memset
 */

__int64 __fastcall DpiMiracastInterfaceChange(char *NotificationStructure, PVOID Context)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  SIZE_T v6; // rdx
  PVOID Pool2; // rax
  __int64 v8; // rdi
  __int64 result; // rax
  char v10; // r13
  char v11; // r12
  char v12; // r15
  const UNICODE_STRING *v13; // rdx
  NTSTATUS DeviceObjectPointer; // eax
  PKEVENT v15; // rax
  _DEVICE_OBJECT *v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r8
  unsigned int v19; // esi
  int DevicePropertyDataString; // eax
  __int64 v21; // r8
  unsigned int v22; // r12d
  unsigned int v23; // r13d
  SIZE_T v24; // rdx
  char *v25; // rax
  char *v26; // r9
  unsigned __int16 Length; // ax
  unsigned __int16 v28; // cx
  __int64 v29; // r8
  int DeviceInstanceId; // eax
  __int64 v31; // r8
  __int64 v32; // r9
  int v33; // eax
  __int128 v34; // xmm1
  void *v35; // rcx
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  NTSTATUS v42; // eax
  __int64 v43; // rbx
  NTSTATUS LocallyUniqueId; // eax
  void *v45; // rcx
  void *v46; // rcx
  void *v47; // rcx
  void *v48; // rcx
  void *v49; // rcx
  void *v50; // rcx
  __int64 v51; // rcx
  _QWORD *v52; // rax
  PDEVICE_OBJECT v53; // rbx
  NTSTATUS v54; // eax
  __int64 *v55; // rax
  NTSTATUS v56; // eax
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  PDEVICE_OBJECT PhysicalDeviceObject; // [rsp+58h] [rbp-A8h]
  HANDLE EventHandle; // [rsp+60h] [rbp-A0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  _IO_STATUS_BLOCK v61; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v62[9]; // [rsp+90h] [rbp-70h] BYREF

  memset(v62, 0, 0x88uLL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( NotificationStructure )
  {
    v3 = *(_QWORD *)(NotificationStructure + 20) - *(_QWORD *)&GUID_DEVINTERFACE_UMDF_MIRACAST_DIVICE_ARRIVAL.Data1;
    if ( !v3 )
    {
      v3 = *(_QWORD *)(NotificationStructure + 28) - *(_QWORD *)GUID_DEVINTERFACE_UMDF_MIRACAST_DIVICE_ARRIVAL.Data4;
    }
    if ( !v3 )
    {
      v4 = *((_QWORD *)NotificationStructure + 5);
      if ( v4 )
      {
        v5 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
        if ( !v5 )
        {
          v5 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
        }
        if ( v5 )
        {
          return 0LL;
        }
        EventHandle = 0LL;
        v61 = 0LL;
        v6 = *(unsigned __int16 *)(v4 + 2) + 792LL;
        *(_DWORD *)&DestinationString.Length = 0;
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, 'trpD');
        v8 = (__int64)Pool2;
        if ( !Pool2 )
        {
          WdLogSingleEntry1(6LL, -1073741801LL);
          WdLogGlobalForLineNumber = 2466;
          return 0LL;
        }
        PhysicalDeviceObject = 0LL;
        v10 = 0;
        v11 = 0;
        memset(Pool2, 0, 0x318uLL);
        *(_DWORD *)(v8 + 16) = 1953656900;
        *(_DWORD *)(v8 + 20) = 14;
        *(_DWORD *)(v8 + 420) = -1;
        v12 = 1;
        *(_DWORD *)(v8 + 456) = -1;
        *(_QWORD *)(v8 + 24) = 1LL;
        *(_QWORD *)(v8 + 88) = 0LL;
        *(_DWORD *)(v8 + 32) = 1;
        *(_QWORD *)(v8 + 40) = 0LL;
        *(_DWORD *)(v8 + 48) = 0;
        KeInitializeEvent((PRKEVENT)(v8 + 56), SynchronizationEvent, 0);
        KeInitializeDpc((PRKDPC)(v8 + 520), (PKDEFERRED_ROUTINE)DpiMiracastChunkInfoCallbackDpc, (PVOID)v8);
        v13 = (const UNICODE_STRING *)*((_QWORD *)NotificationStructure + 5);
        *(_WORD *)(v8 + 144) = 0;
        *(_WORD *)(v8 + 146) = v13->MaximumLength;
        *(_QWORD *)(v8 + 152) = v8 + 792;
        RtlCopyUnicodeString((PUNICODE_STRING)(v8 + 144), v13);
        DeviceObjectPointer = IoGetDeviceObjectPointer(
                                (PUNICODE_STRING)(v8 + 144),
                                0x80000000,
                                (PFILE_OBJECT *)(v8 + 176),
                                (PDEVICE_OBJECT *)(v8 + 184));
        if ( DeviceObjectPointer < 0 )
        {
          v12 = 0;
          WdLogSingleEntry1(2LL, DeviceObjectPointer);
          WdLogGlobalForLineNumber = 2525;
LABEL_48:
          v45 = *(void **)(v8 + 336);
          if ( v45 )
          {
            ExFreePoolWithTag(v45, 0);
            *(_QWORD *)(v8 + 336) = 0LL;
          }
          v46 = *(void **)(v8 + 344);
          if ( v46 )
          {
            ExFreePoolWithTag(v46, 0);
            *(_QWORD *)(v8 + 344) = 0LL;
          }
          v47 = *(void **)(v8 + 352);
          if ( v47 )
          {
            ExFreePoolWithTag(v47, 0);
            *(_QWORD *)(v8 + 352) = 0LL;
          }
          v48 = *(void **)(v8 + 360);
          if ( v48 )
          {
            ExFreePoolWithTag(v48, 0);
            *(_QWORD *)(v8 + 360) = 0LL;
          }
          v49 = *(void **)(v8 + 368);
          if ( v49 )
          {
            ExFreePoolWithTag(v49, 0);
            *(_QWORD *)(v8 + 368) = 0LL;
          }
          if ( v12 )
          {
            ObfDereferenceObject(*(PVOID *)(v8 + 176));
          }
          v50 = *(void **)(v8 + 464);
          if ( v50 )
          {
            ObfDereferenceObject(v50);
          }
          if ( *(_QWORD *)(v8 + 136) )
          {
            RtlFreeUnicodeString((PUNICODE_STRING)(v8 + 128));
          }
          if ( !v11 )
          {
            goto LABEL_68;
          }
          KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
          v51 = *(_QWORD *)v8;
          if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) == v8 )
          {
            v52 = *(_QWORD **)(v8 + 8);
            if ( *v52 == v8 )
            {
              *v52 = v51;
              *(_QWORD *)(v51 + 8) = v52;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_68:
              ExFreePoolWithTag((PVOID)v8, 0);
              v53 = PhysicalDeviceObject;
LABEL_75:
              if ( v53 )
              {
                ObfDereferenceObject(v53);
              }
              if ( v10 )
              {
                ReleaseMiniportListMutex();
              }
              return 0LL;
            }
          }
LABEL_79:
          __fastfail(3u);
        }
        v15 = IoCreateNotificationEvent(0LL, &EventHandle);
        *(_QWORD *)(v8 + 464) = v15;
        if ( !v15 )
        {
          WdLogSingleEntry1(2LL, -1073741801LL);
          WdLogGlobalForLineNumber = 2548;
          goto LABEL_48;
        }
        ObfReferenceObject(v15);
        ZwClose(EventHandle);
        PhysicalDeviceObject = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(v8 + 184));
        v16 = PhysicalDeviceObject;
        if ( (int)DpiGetDevicePropertyDataString(
                    PhysicalDeviceObject,
                    (DEVPROPKEY *)&DEVPKEY_DeviceContainer_Manufacturer,
                    v17,
                    POOL_FLAG_PAGED,
                    (_QWORD *)(v8 + 336),
                    &DestinationString) >= 0
          || (int)DpiGetDevicePropertyString(
                    v16,
                    DevicePropertyManufacturer,
                    POOL_FLAG_USE_QUOTA,
                    (_QWORD *)(v8 + 336),
                    (ULONG *)&DestinationString.Length) >= 0 )
        {
          v19 = *(_DWORD *)&DestinationString.Length;
        }
        else
        {
          v19 = 0;
        }
        DevicePropertyDataString = DpiGetDevicePropertyDataString(
                                     v16,
                                     (DEVPROPKEY *)&DEVPKEY_DeviceContainer_ModelName,
                                     v18,
                                     POOL_FLAG_PAGED,
                                     (_QWORD *)(v8 + 344),
                                     &DestinationString);
        v22 = *(_DWORD *)&DestinationString.Length;
        if ( DevicePropertyDataString < 0 )
        {
          v22 = 0;
        }
        v23 = v19 + v22;
        if ( v19 + v22 )
        {
          v24 = v23 + 4LL;
          if ( v24 < 0xFFFF )
          {
            v25 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v24, 'trpD');
            *(_QWORD *)(v8 + 352) = v25;
            v26 = v25;
            if ( v25 )
            {
              DestinationString = 0LL;
              if ( v23 == v22 )
              {
                Length = DestinationString.Length;
                v28 = 0;
              }
              else
              {
                memmove(v25, *(const void **)(v8 + 336), v19);
                *(_WORD *)(*(_QWORD *)(v8 + 352) + 2 * ((unsigned __int64)v19 >> 1)) = 0;
                RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(v8 + 352));
                v16 = PhysicalDeviceObject;
                *(_WORD *)(*(_QWORD *)(v8 + 352) + 2 * ((unsigned __int64)DestinationString.Length >> 1)) = 32;
                v26 = *(char **)(v8 + 352);
                Length = DestinationString.Length + 2;
                DestinationString.Length = Length;
                v28 = Length;
              }
              DestinationString.MaximumLength = v23 + 4;
              if ( v22 )
              {
                memmove(&v26[2 * ((unsigned __int64)v28 >> 1)], *(const void **)(v8 + 344), v22);
                Length = DestinationString.Length;
              }
              *(_WORD *)(*(_QWORD *)(v8 + 352) + 2 * ((unsigned __int64)(v22 + Length) >> 1)) = 0;
            }
          }
        }
        DpiGetDevicePropertyDataString(
          v16,
          (DEVPROPKEY *)&DEVPKEY_DeviceContainer_ModelNumber,
          v21,
          POOL_FLAG_PAGED,
          (_QWORD *)(v8 + 360),
          &DestinationString);
        DpiGetDevicePropertyDataString(
          v16,
          (DEVPROPKEY *)&DEVPKEY_Device_FriendlyName,
          v29,
          POOL_FLAG_PAGED,
          (_QWORD *)(v8 + 368),
          &DestinationString);
        *(_QWORD *)&DestinationString.Length = 0LL;
        DeviceInstanceId = DpiGetDeviceInstanceId(v16, (ULONG_PTR *)&DestinationString.Length);
        if ( DeviceInstanceId < 0 )
        {
          WdLogSingleEntry1(2LL, DeviceInstanceId);
          v11 = 0;
          v10 = 0;
          WdLogGlobalForLineNumber = 2731;
          goto LABEL_48;
        }
        RtlInitUnicodeString((PUNICODE_STRING)(v8 + 160), *(PCWSTR *)&DestinationString.Length);
        v33 = DpiMiracastSendSyncUserModeRequest(v8, 0x230800u, v31, v32, v62, 0x88u, &v61);
        if ( v33 >= 0 )
        {
          if ( v61.Information >= 0x88 )
          {
            v34 = v62[1];
            v35 = (void *)DWORD1(v62[8]);
            *(_OWORD *)(v8 + 204) = v62[0];
            v36 = v62[2];
            *(_OWORD *)(v8 + 220) = v34;
            v37 = v62[3];
            *(_OWORD *)(v8 + 236) = v36;
            v38 = v62[4];
            *(_OWORD *)(v8 + 252) = v37;
            v39 = v62[5];
            *(_OWORD *)(v8 + 268) = v38;
            v40 = v62[6];
            *(_OWORD *)(v8 + 284) = v39;
            v41 = v62[7];
            *(_OWORD *)(v8 + 300) = v40;
            *(_OWORD *)(v8 + 316) = v41;
            *(_WORD *)(v8 + 332) = 0;
            v42 = PsLookupProcessByProcessId(v35, (PEPROCESS *)(v8 + 104));
            if ( v42 >= 0 )
            {
              ObfDereferenceObject(*(PVOID *)(v8 + 104));
              AcquireMiniportListMutex();
              v43 = qword_14016B350;
              v10 = 1;
              while ( (__int64 *)v43 != &qword_14016B350 )
              {
                if ( !RtlCompareUnicodeString(
                        *((PCUNICODE_STRING *)NotificationStructure + 5),
                        (PCUNICODE_STRING)(v43 + 144),
                        0) )
                {
                  goto LABEL_46;
                }
                v43 = *(_QWORD *)v43;
              }
              LocallyUniqueId = ZwAllocateLocallyUniqueId((PLUID)(v8 + 96));
              if ( LocallyUniqueId >= 0 )
              {
                v53 = PhysicalDeviceObject;
                v54 = IoRegisterDeviceInterface(
                        PhysicalDeviceObject,
                        &GUID_DEVINTERFACE_MIRACAST_DISPLAY_ARRIVAL,
                        0LL,
                        (PUNICODE_STRING)(v8 + 128));
                if ( v54 >= 0 )
                {
                  KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
                  v55 = (__int64 *)qword_14016B358;
                  if ( *(__int64 **)qword_14016B358 != &qword_14016B350 )
                  {
                    goto LABEL_79;
                  }
                  *(_QWORD *)v8 = &qword_14016B350;
                  *(_QWORD *)(v8 + 8) = v55;
                  *v55 = v8;
                  qword_14016B358 = v8;
                  KeReleaseInStackQueuedSpinLock(&LockHandle);
                  v56 = IoRegisterPlugPlayNotification(
                          EventCategoryTargetDeviceChange,
                          0,
                          *(PVOID *)(v8 + 176),
                          (PDRIVER_OBJECT)g_pDriverObject,
                          (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)DpiMiracastTargetDeviceChange,
                          (PVOID)v8,
                          (PVOID *)(v8 + 400));
                  if ( v56 >= 0 )
                  {
                    IoSetDeviceInterfaceState((PUNICODE_STRING)(v8 + 128), 1u);
                    goto LABEL_75;
                  }
                  v11 = 1;
                  WdLogSingleEntry1(2LL, v56);
                  WdLogGlobalForLineNumber = 2909;
                  goto LABEL_47;
                }
                WdLogSingleEntry1(2LL, v54);
                WdLogGlobalForLineNumber = 2870;
              }
              else
              {
                WdLogSingleEntry1(2LL, LocallyUniqueId);
                WdLogGlobalForLineNumber = 2851;
              }
LABEL_46:
              v11 = 0;
LABEL_47:
              DxgkFreeUnicodeString((struct _UNICODE_STRING *)(v8 + 160));
              goto LABEL_48;
            }
            WdLogSingleEntry1(2LL, v42);
            WdLogGlobalForLineNumber = 2798;
          }
          else
          {
            WdLogSingleEntry1(2LL, -1073741811LL);
            WdLogGlobalForLineNumber = 2769;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v33);
          WdLogGlobalForLineNumber = 2759;
        }
        v11 = 0;
        v10 = 0;
        goto LABEL_47;
      }
    }
  }
  WdLogSingleEntry1(2LL, -1073741585LL);
  result = 3221225711LL;
  WdLogGlobalForLineNumber = 2427;
  return result;
}
