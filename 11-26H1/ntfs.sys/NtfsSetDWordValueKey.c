/*
 * XREFs of NtfsSetDWordValueKey
 * Callers:
 *     NtfsUpdateDisableLastAccessValue
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NtfsSetDWordValueKey(UNICODE_STRING *a1, UNICODE_STRING *a2, int a3)
{
  NTSTATUS result; // eax
  NTSTATUS v5; // ebx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp+10h] BYREF
  int Data; // [rsp+80h] [rbp+20h] BYREF

  Data = a3;
  ObjectAttributes.ObjectName = a1;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, KEY_WRITE, &ObjectAttributes);
  if ( result >= 0 )
  {
    v5 = ZwSetValueKey(KeyHandle, a2, 0, 4u, &Data, 4u);
    ZwClose(KeyHandle);
    return v5;
  }
  return result;
}
