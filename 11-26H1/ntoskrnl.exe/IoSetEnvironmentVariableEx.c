/*
 * XREFs of IoSetEnvironmentVariableEx
 * Callers:
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     ExpSetFirmwareEnvironmentVariable
 *     IopInitializeInMemoryDumpData
 *     IopInitializeOfflineCrashDump
 *     NtDeleteBootEntry
 *     NtDeleteDriverEntry
 *     NtSetBootEntryOrder
 *     NtSetBootOptions
 *     NtSetDriverEntryOrder
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IopOpenSystemVariableDevice
 *     ObfDereferenceObject
 */

__int64 __fastcall IoSetEnvironmentVariableEx(const WCHAR *a1, __int64 a2, __int64 a3, int a4, int a5)
{
  int v9; // ebx
  PVOID v11; // rdi
  __int64 v12; // [rsp+20h] [rbp-A1h]
  int v13; // [rsp+28h] [rbp-99h]
  PVOID Object; // [rsp+40h] [rbp-81h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+48h] [rbp-79h] BYREF
  __int64 (__usercall **v17[2])@<rax>(int@<ecx>, int@<edx>, void *@<r8>, void *, __int64, __int64); // [rsp+50h] [rbp-71h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v19[16]; // [rsp+80h] [rbp-41h] BYREF
  __int64 v20; // [rsp+90h] [rbp-31h]
  __int64 v21; // [rsp+98h] [rbp-29h]
  PVOID *p_Object; // [rsp+A0h] [rbp-21h]
  __int64 v23; // [rsp+A8h] [rbp-19h]
  PDEVICE_OBJECT *p_DeviceObject; // [rsp+B0h] [rbp-11h]
  __int64 v25; // [rsp+B8h] [rbp-9h]
  __int64 (__usercall ***v26)@<rax>(int@<ecx>, int@<edx>, void *@<r8>, void *, __int64, __int64); // [rsp+C0h] [rbp-1h]
  __int64 v27; // [rsp+C8h] [rbp+7h]

  DeviceObject = 0LL;
  Object = 0LL;
  v17[0] = 0LL;
  v9 = IopOpenSystemVariableDevice((PFILE_OBJECT *)&Object, &DeviceObject, v17);
  if ( v9 >= 0 )
  {
    v13 = a4;
    v12 = a3;
    v11 = Object;
    v9 = guard_dispatch_icall_no_overrides((__int64)Object, DeviceObject, a1, a2, v12, v13, a5);
    if ( v11 )
    {
      ObfDereferenceObject(v11);
    }
  }
  if ( (unsigned int)dword_140E06DB8 > 5 && tlgKeywordOn((__int64)&dword_140E06DB8, 0x200000000000LL) )
  {
    tlgCreate1Sz_wchar_t((__int64)v19, a1);
    v20 = a2;
    p_Object = &Object;
    v21 = 16LL;
    p_DeviceObject = &DeviceObject;
    LODWORD(Object) = a4;
    v26 = v17;
    v23 = 4LL;
    LODWORD(DeviceObject) = a5;
    v25 = 4LL;
    LODWORD(v17[0]) = v9;
    v27 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06DB8, (unsigned __int8 *)&byte_140049327, 0LL, 0LL, 7u, &v18);
  }
  return (unsigned int)v9;
}
