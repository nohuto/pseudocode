/*
 * XREFs of IoEnumerateEnvironmentVariablesEx
 * Callers:
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtEnumerateSystemEnvironmentValuesEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IopOpenSystemVariableDevice
 *     ObfDereferenceObject
 */

__int64 __fastcall IoEnumerateEnvironmentVariablesEx(unsigned int a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v8; // ebx
  PVOID v9; // rdi
  __int64 v11; // [rsp+20h] [rbp-89h]
  bool v12; // [rsp+40h] [rbp-69h] BYREF
  PVOID Object; // [rsp+48h] [rbp-61h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+50h] [rbp-59h] BYREF
  __int64 (__usercall **v15)@<rax>(int@<ecx>, int@<edx>, void *@<r8>, void *, __int64, __int64); // [rsp+58h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+60h] [rbp-49h] BYREF
  PVOID *p_Object; // [rsp+80h] [rbp-29h]
  __int64 v18; // [rsp+88h] [rbp-21h]
  PDEVICE_OBJECT *p_DeviceObject; // [rsp+90h] [rbp-19h]
  __int64 v20; // [rsp+98h] [rbp-11h]
  __int64 (__usercall ***v21)@<rax>(int@<ecx>, int@<edx>, void *@<r8>, void *, __int64, __int64); // [rsp+A0h] [rbp-9h]
  __int64 v22; // [rsp+A8h] [rbp-1h]
  bool *v23; // [rsp+B0h] [rbp+7h]
  __int64 v24; // [rsp+B8h] [rbp+Fh]

  DeviceObject = 0LL;
  Object = 0LL;
  v15 = 0LL;
  v8 = IopOpenSystemVariableDevice((PFILE_OBJECT *)&Object, &DeviceObject, &v15);
  if ( v8 >= 0 )
  {
    v11 = a3;
    v9 = Object;
    v8 = guard_dispatch_icall_no_overrides((__int64)Object, DeviceObject, a1, a2, v11, a4);
    if ( v9 )
    {
      ObfDereferenceObject(v9);
    }
  }
  if ( (unsigned int)dword_140E06DB8 > 5 && tlgKeywordOn((__int64)&dword_140E06DB8, 0x200000000000LL) )
  {
    LODWORD(Object) = a1;
    p_Object = &Object;
    LODWORD(DeviceObject) = *a4;
    v18 = 4LL;
    p_DeviceObject = &DeviceObject;
    v12 = a2 != 0;
    v20 = 4LL;
    v21 = &v15;
    LODWORD(v15) = v8;
    v23 = &v12;
    v22 = 4LL;
    v24 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06DB8, (unsigned __int8 *)&byte_14004937F, 0LL, 0LL, 6u, &v16);
  }
  return (unsigned int)v8;
}
