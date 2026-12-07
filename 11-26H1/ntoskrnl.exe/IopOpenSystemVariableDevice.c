/*
 * XREFs of IopOpenSystemVariableDevice
 * Callers:
 *     IoEnumerateEnvironmentVariablesEx
 *     IoGetEnvironmentVariableEx
 *     IoQueryEnvironmentVariableInfoEx
 *     IoSetEnvironmentVariableEx
 * Callees:
 *     ExFreePoolWithTag
 *     IoGetDeviceInterfaces
 *     IoGetDeviceObjectPointer
 *     RtlInitUnicodeString
 */

__int64 __fastcall IopOpenSystemVariableDevice(
        PFILE_OBJECT *FileObject,
        PDEVICE_OBJECT *DeviceObject,
        __int64 (__usercall ***a3)@<rax>(int@<ecx>, int@<edx>, void *Src@<r8>, void *, __int64, __int64))
{
  PVOID v3; // rbx
  NTSTATUS DeviceInterfaces; // eax
  NTSTATUS v8; // eax
  NTSTATUS DeviceObjectPointer; // edi
  __int64 (__usercall **v10)@<rax>(int@<ecx>, int@<edx>, void *@<r8>, void *, __int64, __int64); // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  PVOID P; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0LL;
  P = 0LL;
  DestinationString = 0LL;
  if ( (IopSysEnvOverrideFlags & 1) != 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Device\\WindowsTrustedRT\\{699AA2F1-A42E-40DF-BABE-3AAAD2BB6A47}");
    DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0x10000000u, FileObject, DeviceObject);
    if ( DeviceObjectPointer >= 0 )
    {
      *a3 = &IopSysEnvFunctionTableTrEE;
      return (unsigned int)DeviceObjectPointer;
    }
LABEL_4:
    RtlInitUnicodeString(&DestinationString, L"\\Device\\SysEnv");
    v8 = IoGetDeviceObjectPointer(&DestinationString, 0x10000000u, FileObject, DeviceObject);
    DeviceObjectPointer = v8;
    if ( v8 >= 0 )
    {
      v10 = (__int64 (__usercall **)@<rax>(int@<ecx>, int@<edx>, void *@<r8>, void *, __int64, __int64))&IopSysEnvFunctionTableSysEnv;
      goto LABEL_7;
    }
    if ( (unsigned int)(v8 + 1073741773) <= 1 || v8 == STATUS_OBJECT_PATH_NOT_FOUND )
    {
      *FileObject = 0LL;
      v10 = (__int64 (__usercall **)@<rax>(int@<ecx>, int@<edx>, void *@<r8>, void *, __int64, __int64))&IopSysEnvFunctionTableHal;
      *DeviceObject = 0LL;
      DeviceObjectPointer = 0;
LABEL_7:
      *a3 = v10;
      goto LABEL_8;
    }
    goto LABEL_8;
  }
  DeviceInterfaces = IoGetDeviceInterfaces(&GUID_EFI_VARIABLE_SERVICE, 0LL, 0, (PZZWSTR *)&P);
  v3 = P;
  if ( DeviceInterfaces < 0 || !*(_WORD *)P )
  {
    goto LABEL_4;
  }
  RtlInitUnicodeString(&DestinationString, (PCWSTR)P);
  DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0x10000000u, FileObject, DeviceObject);
  if ( DeviceObjectPointer >= 0 )
  {
    v10 = &IopSysEnvFunctionTableTrEE;
    goto LABEL_7;
  }
LABEL_8:
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  return (unsigned int)DeviceObjectPointer;
}
