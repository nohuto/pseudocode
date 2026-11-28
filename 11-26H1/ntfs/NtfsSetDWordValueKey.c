/*
 * XREFs of NtfsSetDWordValueKey @ 0x14029205C
 * Callers:
 *     NtfsUpdateDisableLastAccessValue @ 0x1400E1780 (NtfsUpdateDisableLastAccessValue.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NtfsSetDWordValueKey(_UNICODE_STRING *a1, _UNICODE_STRING *a2, int a3)
{
  NTSTATUS result; // eax
  NTSTATUS v5; // ebx
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp+10h] BYREF
  int Data; // [rsp+80h] [rbp+20h] BYREF

  Data = a3;
  ObjectAttributes.ObjectName = a1;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, 0x20006u, &ObjectAttributes);
  if ( result >= 0 )
  {
    v5 = ZwSetValueKey(KeyHandle, a2, 0, 4u, &Data, 4u);
    ZwClose(KeyHandle);
    return v5;
  }
  return result;
}
