/*
 * XREFs of HalpPutAcpiHacksInRegistry
 * Callers:
 *     HaliInitPowerManagement
 * Callees:
 *     KeWaitForSingleObject
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwSetValueKey
 */

int HalpPutAcpiHacksInRegistry()
{
  int result; // eax
  NTSTATUS v1; // ebx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v3[2]; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v4[2]; // [rsp+80h] [rbp-9h] BYREF
  UNICODE_STRING ValueName; // [rsp+90h] [rbp+7h] BYREF
  UNICODE_STRING v6; // [rsp+A0h] [rbp+17h] BYREF
  UNICODE_STRING v7; // [rsp+B0h] [rbp+27h] BYREF
  UNICODE_STRING v8; // [rsp+C0h] [rbp+37h] BYREF
  ULONG Data; // [rsp+F0h] [rbp+67h] BYREF
  ULONG Disposition; // [rsp+F8h] [rbp+6Fh] BYREF
  HANDLE Handle; // [rsp+100h] [rbp+77h] BYREF
  HANDLE KeyHandle; // [rsp+108h] [rbp+7Fh] BYREF

  KeyHandle = 0LL;
  Disposition = 0;
  Handle = 0LL;
  v3[1] = L"\\REGISTRY\\MACHINE\\SYSTEM\\CURRENTCONTROLSET\\Control\\HAL";
  v3[0] = 7209068LL;
  v4[1] = L"CStateHacks";
  v4[0] = 1572886LL;
  ValueName.Buffer = L"Piix4";
  *(_QWORD *)&ValueName.Length = 786442LL;
  v6.Buffer = L"440BX";
  *(_QWORD *)&v6.Length = 786442LL;
  v7.Buffer = L"Piix4Slot";
  v8.Buffer = L"Piix4DevActB";
  *(&ObjectAttributes.Length + 1) = 0;
  *(_QWORD *)&v7.Length = 1310738LL;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  *(_QWORD *)&v8.Length = 1703960LL;
  Data = 0;
  KeWaitForSingleObject(&HalpPiix4Detected, Executive, 0, 0, 0LL);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v3;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  ObjectAttributes.Length = 48;
  result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v4;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v1 = ZwCreateKey(&Handle, KEY_READ, &ObjectAttributes, 0, 0LL, 1u, &Disposition);
    result = ZwClose(KeyHandle);
    if ( v1 >= 0 )
    {
      Data = (unsigned __int8)HalpPiix4;
      ZwSetValueKey(Handle, &ValueName, 0, 4u, &Data, 4u);
      Data = (unsigned __int8)HalpBroken440BX;
      ZwSetValueKey(Handle, &v6, 0, 4u, &Data, 4u);
      Data = HalpPiix4SlotNumber | (HalpPiix4BusNumber << 16);
      ZwSetValueKey(Handle, &v7, 0, 4u, &Data, 4u);
      Data = HalpPiix4DevActB;
      ZwSetValueKey(Handle, &v8, 0, 4u, &Data, 4u);
      return ZwClose(Handle);
    }
  }
  return result;
}
