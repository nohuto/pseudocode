/*
 * XREFs of FxDriverEntryWorker
 * Callers:
 *     FxDriverEntry
 * Callees:
 *     ?FxStubBindClasses@@YAJPEAU_WDF_BIND_INFO@@@Z
 *     ?FxStubDriverUnloadCommon@@YAXXZ
 *     ?FxStubInitTypes@@YAJXZ
 *     _guard_dispatch_icall
 *     DriverEntry
 */

NTSTATUS __fastcall FxDriverEntryWorker(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS result; // eax
  struct _WDF_BIND_INFO *v5; // rcx
  struct _WDF_BIND_INFO *v6; // rcx
  int inited; // ebx
  NTSTATUS v8; // eax
  GUID *v9; // [rsp+30h] [rbp-48h] BYREF
  int v10; // [rsp+38h] [rbp-40h]
  _QWORD v11[7]; // [rsp+3Ch] [rbp-3Ch] BYREF

  if ( !DriverObject )
  {
    return DriverEntry(0LL, RegistryPath);
  }
  *(_DWORD *)&DestinationString.Length = 34078720;
  DestinationString.Buffer = (wchar_t *)&unk_140019070;
  RtlCopyUnicodeString(&DestinationString, RegistryPath);
  result = WdfVersionBind(
             (__int64)DriverObject,
             (__int64)&DestinationString,
             (__int64)&WdfBindInfo,
             (__int64)&WdfDriverGlobals);
  if ( result >= 0 )
  {
    inited = FxStubBindClasses(v5);
    if ( inited < 0 || (inited = FxStubInitTypes(), inited < 0) )
    {
LABEL_10:
      FxStubDriverUnloadCommon(v6);
      return inited;
    }
    v8 = DriverEntry(DriverObject, RegistryPath);
    inited = v8;
    if ( v8 < 0 )
    {
      DbgPrintEx((ULONG)77, (ULONG)0, "DriverEntry failed 0x%x for driver %wZ\n", (unsigned int)v8, &DestinationString);
      if ( off_140018FB8 != &__KMDF_CLASS_BIND_START )
      {
        memset(v11, 0, 12);
        v9 = &GUID_WDF_LOADER_INTERFACE_DRIVER_ENTRY_FAILURE;
        v10 = 24;
        if ( (int)WdfLdrQueryInterface((__int64)&v9) >= 0 )
        {
          (*(void (__fastcall **)(void *, PWDF_DRIVER_GLOBALS))((char *)v11 + 4))(&WdfBindInfo, WdfDriverGlobals);
        }
      }
      goto LABEL_10;
    }
    if ( WdfDriverGlobals->DisplaceDriverUnload )
    {
      if ( DriverObject->DriverUnload )
      {
        qword_140019278 = (__int64)DriverObject->DriverUnload;
      }
      DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))FxStubDriverUnload;
    }
    return 0;
  }
  return result;
}
