/*
 * XREFs of DpiGdoCreateGdiObjects
 * Callers:
 *     DpiFdoCreateRelatedObjects
 * Callees:
 *     _guard_dispatch_icall
 *     DpiAppendNumberToString
 *     DpiGdoSetupGdiParameters
 *     WdmlibInit
 */

__int64 __fastcall DpiGdoCreateGdiObjects(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  unsigned int v5; // r15d
  int appended; // ebx
  __int64 v7; // r14
  bool v8; // zf
  const WCHAR *v9; // rcx
  ULONG v10; // edx
  __int64 v11; // rbx
  int v12; // eax
  char v13; // r12
  NTSTATUS v14; // eax
  char v15; // r13
  PVOID DeviceExtension; // rdi
  NTSTATUS v17; // eax
  _QWORD *v18; // rax
  PDEVICE_OBJECT v19; // rax
  NTSTATUS v20; // eax
  _QWORD *v21; // rax
  PVOID *v22; // rcx
  int v24; // [rsp+30h] [rbp-41h]
  UNICODE_STRING DeviceName; // [rsp+60h] [rbp-11h] BYREF
  UNICODE_STRING SymbolicLinkName; // [rsp+70h] [rbp-1h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+F0h] [rbp+7Fh] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v4 = a3;
  v5 = a2;
  appended = 0;
  KeWaitForSingleObject((PVOID)(v3 + 3720), Executive, 0, 0, 0LL);
  v7 = 0LL;
  while ( (unsigned int)v7 < v5 )
  {
    v8 = *(_BYTE *)(v3 + 2847) == 0;
    DeviceObject = 0LL;
    v9 = L"\\Device\\RemoteVideo";
    if ( v8 )
    {
      v9 = L"\\Device\\Video";
    }
    v10 = *(_DWORD *)(v4 + 4 * v7);
    DeviceName = 0LL;
    SymbolicLinkName = 0LL;
    appended = DpiAppendNumberToString(v9, v10, &DeviceName);
    if ( appended < 0 )
    {
      goto LABEL_30;
    }
    v11 = *(_QWORD *)(*(_QWORD *)(v3 + 40) + 32LL);
    if ( !WdmlibInitialized )
    {
      WdmlibInit();
    }
    LOBYTE(v24) = 0;
    v12 = ((__int64 (__fastcall *)(__int64, __int64, UNICODE_STRING *, __int64, int, int, const UNICODE_STRING *, GUID *, PDEVICE_OBJECT *))PfnIoCreateDeviceSecure)(
            v11,
            200LL,
            &DeviceName,
            35LL,
            256,
            v24,
            &SDDL_DEVOBJ_KERNEL_ONLY,
            &GUID_SD_GDO,
            &DeviceObject);
    appended = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry1(2LL, v12);
      WdLogGlobalForLineNumber = 168;
      goto LABEL_30;
    }
    v13 = 0;
    if ( !*(_BYTE *)(v3 + 2847) )
    {
      appended = DpiAppendNumberToString(L"\\DosDevices\\DISPLAY", *(_DWORD *)(v4 + 4 * v7) + 1, &SymbolicLinkName);
      if ( appended < 0 )
      {
        goto LABEL_30;
      }
      v14 = IoCreateSymbolicLink(&SymbolicLinkName, &DeviceName);
      appended = v14;
      if ( v14 < 0 )
      {
        WdLogSingleEntry1(2LL, v14);
        WdLogGlobalForLineNumber = 201;
LABEL_30:
        if ( DeviceObject )
        {
          IoDeleteDevice(DeviceObject);
          DeviceObject = 0LL;
        }
        goto LABEL_32;
      }
      v13 = 1;
    }
    v15 = 0;
    DeviceExtension = DeviceObject->DeviceExtension;
    *((_DWORD *)DeviceExtension + 4) = 1953656900;
    *((_DWORD *)DeviceExtension + 5) = 6;
    *((_QWORD *)DeviceExtension + 3) = DeviceObject;
    *((_QWORD *)DeviceExtension + 4) = a1;
    *((_QWORD *)DeviceExtension + 5) = *(_QWORD *)(v3 + 40);
    *((_QWORD *)DeviceExtension + 6) = *(_QWORD *)(v3 + 48);
    IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 2, 0x74727044u, 1u, 0, 0x20u);
    *((_QWORD *)DeviceExtension + 13) = &DpiGdoDispatchCreate;
    *((_QWORD *)DeviceExtension + 14) = DpiGdoDispatchInternalIoctl;
    *((_QWORD *)DeviceExtension + 15) = &DpiGdoDispatchIoctl;
    *((_DWORD *)DeviceExtension + 38) = *(_DWORD *)(a3 + 4 * v7);
    *((_DWORD *)DeviceExtension + 39) = v7;
    if ( (unsigned int)v7 >= 0x10 )
    {
      WdLogSingleEntry1(2LL, (unsigned int)v7);
      WdLogGlobalForLineNumber = 259;
    }
    v17 = IoRegisterDeviceInterface(
            *(PDEVICE_OBJECT *)(v3 + 152),
            &GUID_DEVINTERFACE_DISPLAY_ADAPTER,
            0LL,
            (PUNICODE_STRING)DeviceExtension + 10);
    appended = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry1(2LL, v17);
      WdLogGlobalForLineNumber = 273;
LABEL_24:
      if ( v13 == 1 )
      {
        IoDeleteSymbolicLink(&SymbolicLinkName);
      }
      if ( v15 == 1 )
      {
        v21 = *(_QWORD **)DeviceExtension;
        if ( *(PVOID *)(*(_QWORD *)DeviceExtension + 8LL) != DeviceExtension
          || (v22 = (PVOID *)*((_QWORD *)DeviceExtension + 1), *v22 != DeviceExtension) )
        {
LABEL_34:
          __fastfail(3u);
        }
        *v22 = v21;
        v21[1] = v22;
        --*(_DWORD *)(v3 + 3776);
      }
      goto LABEL_30;
    }
    appended = DpiGdoSetupGdiParameters((__int64)DeviceObject, (__int64)&DeviceName, v7);
    if ( appended < 0 )
    {
      goto LABEL_23;
    }
    *((_QWORD *)DeviceExtension + 22) = *(_QWORD *)(v3 + 4032);
    *((_DWORD *)DeviceExtension + 48) = -1;
    v18 = *(_QWORD **)(v3 + 3712);
    if ( *v18 != v3 + 3704 )
    {
      goto LABEL_34;
    }
    *(_QWORD *)DeviceExtension = v3 + 3704;
    *((_QWORD *)DeviceExtension + 1) = v18;
    *v18 = DeviceExtension;
    v19 = DeviceObject;
    *(_QWORD *)(v3 + 3712) = DeviceExtension;
    ++*(_DWORD *)(v3 + 3776);
    v19->Flags |= 4u;
    DeviceObject->Flags &= ~0x80u;
    v20 = IoSetDeviceInterfaceState((PUNICODE_STRING)DeviceExtension + 10, 1u);
    appended = v20;
    if ( v20 < 0 )
    {
      v15 = 1;
      WdLogSingleEntry1(2LL, v20);
      WdLogGlobalForLineNumber = 333;
LABEL_23:
      RtlFreeUnicodeString((PUNICODE_STRING)DeviceExtension + 10);
      goto LABEL_24;
    }
LABEL_32:
    RtlFreeUnicodeString(&DeviceName);
    RtlFreeUnicodeString(&SymbolicLinkName);
    if ( appended < 0 )
    {
      break;
    }
    v4 = a3;
    v7 = (unsigned int)(v7 + 1);
    v5 = a2;
  }
  KeReleaseMutex((PRKMUTEX)(v3 + 3720), 0);
  return (unsigned int)appended;
}
