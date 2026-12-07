/*
 * XREFs of ?UpdateAutoRotationRegistrySetting@@YAJKPEBGK0@Z
 * Callers:
 *     ?xxxSetAutoRotationStateInternal@CRotationMgr@@UEAAJH@Z
 *     ?xxxSetSensorPresence@CRotationMgr@@UEAAXH@Z
 *     ?xxxSetSlateAutoRotationState@CRotationMgr@@QEAAJH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdateAutoRotationRegistrySetting(
        int a1,
        const unsigned __int16 *a2,
        ULONG a3,
        const unsigned __int16 *a4)
{
  NTSTATUS v6; // ebx
  HANDLE KeyHandle; // [rsp+48h] [rbp-9h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-1h] BYREF
  UNICODE_STRING ValueName; // [rsp+60h] [rbp+Fh] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+1Fh] BYREF
  int Data; // [rsp+B8h] [rbp+67h] BYREF

  Data = a1;
  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  ValueName = 0LL;
  RtlInitUnicodeString(&DestinationString, a4);
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwCreateKey(&KeyHandle, 0x2000000u, &ObjectAttributes, 0, 0LL, a3, 0LL);
  if ( v6 >= 0 )
  {
    RtlInitUnicodeString(&ValueName, a2);
    v6 = ZwSetValueKey(KeyHandle, &ValueName, 0, 4u, &Data, 4u);
    ZwClose(KeyHandle);
  }
  return (unsigned int)v6;
}
