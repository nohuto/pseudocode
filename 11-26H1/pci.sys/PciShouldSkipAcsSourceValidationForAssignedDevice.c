/*
 * XREFs of PciShouldSkipAcsSourceValidationForAssignedDevice
 * Callers:
 *     PciSetDeviceAcsScenarios
 * Callees:
 *     PciGetRegistryValue
 */

bool PciShouldSkipAcsSourceValidationForAssignedDevice()
{
  bool v0; // bl
  int v1; // ebx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  __int64 v4; // [rsp+70h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp+18h] BYREF
  PVOID P; // [rsp+80h] [rbp+20h] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.ObjectName = &PciRegistryPath;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) < 0 || !KeyHandle )
  {
    return 0;
  }
  P = 0LL;
  v0 = 0;
  if ( (int)PciGetRegistryValue(
              L"SkipAcsSourceValidationForAssignedDevice",
              L"Parameters",
              KeyHandle,
              4,
              &P,
              (ULONG *)&v4) >= 0
    && P )
  {
    v1 = *(_DWORD *)P;
    ExFreePoolWithTag(P, 'BicP');
    v0 = v1 != 0;
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return v0;
}
