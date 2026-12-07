/*
 * XREFs of PiCreateServiceStateKey
 * Callers:
 *     IoOpenDriverRegistryKey
 * Callees:
 *     ExFreePoolWithTag
 *     PiAuGetServiceStateSecurityObject
 *     PiCreateDriverRedirectedStateKey
 *     PiCreateServiceKeyUnderPath
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 */

__int64 __fastcall PiCreateServiceStateKey(
        UNICODE_STRING *a1,
        ULONG a2,
        HANDLE a3,
        UNICODE_STRING *a4,
        ACCESS_MASK DesiredAccess,
        char a6,
        _QWORD *a7)
{
  void *v8; // rsi
  char v10; // r14
  int v12; // eax
  __int64 v13; // r8
  int v14; // ebx
  HANDLE v15; // rdi
  NTSTATUS v16; // eax
  HANDLE v17; // rax
  HANDLE v19; // rcx
  int ServiceStateSecurityObject; // eax
  HANDLE KeyHandle; // [rsp+40h] [rbp-41h] BYREF
  void *v22; // [rsp+48h] [rbp-39h] BYREF
  HANDLE v23; // [rsp+50h] [rbp-31h] BYREF
  void *v24; // [rsp+58h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-21h] BYREF

  KeyHandle = 0LL;
  v8 = 0LL;
  v22 = 0LL;
  v24 = 0LL;
  v10 = a2;
  memset(&ObjectAttributes, 0, 44);
  v12 = PiCreateDriverRedirectedStateKey(a1, a2, &v22);
  v14 = v12;
  if ( v12 != -1073741772 )
  {
    if ( v12 >= 0 )
    {
      v15 = v22;
      goto LABEL_4;
    }
LABEL_19:
    v15 = v22;
    goto LABEL_20;
  }
  if ( !v10 )
  {
    v15 = a3;
    goto LABEL_4;
  }
  v19 = 0LL;
  v23 = 0LL;
  if ( !a1 || !a1->Buffer || a1->Length < 2u )
  {
    v14 = -1073741811;
    goto LABEL_17;
  }
  v14 = PiCreateServiceKeyUnderPath(a1, (UNICODE_STRING *)L"np", v13, &v23);
  if ( v14 < 0 )
  {
    v19 = v23;
LABEL_17:
    if ( v19 )
    {
      ZwClose(v19);
    }
    goto LABEL_19;
  }
  v15 = v23;
LABEL_4:
  ObjectAttributes.RootDirectory = v15;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.ObjectName = a4;
  v16 = ZwOpenKey(&KeyHandle, DesiredAccess, &ObjectAttributes);
  v14 = v16;
  if ( v16 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    ServiceStateSecurityObject = PiAuGetServiceStateSecurityObject(a6, &v24);
    v8 = v24;
    v14 = ServiceStateSecurityObject;
    if ( ServiceStateSecurityObject < 0 )
    {
      goto LABEL_20;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = v15;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = a4;
    ObjectAttributes.SecurityDescriptor = v24;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    v16 = ZwCreateKey(&KeyHandle, DesiredAccess, &ObjectAttributes, 0, 0LL, 0, 0LL);
    v14 = v16;
  }
  if ( v16 >= 0 )
  {
    v17 = KeyHandle;
    KeyHandle = 0LL;
    *a7 = v17;
    goto LABEL_7;
  }
LABEL_20:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
LABEL_7:
  if ( v15 && v15 != a3 )
  {
    ZwClose(v15);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)v14;
}
