/*
 * XREFs of PciGetDdaRecoverableAerMask
 * Callers:
 *     PciWheaRecoverErrorSource
 * Callees:
 *     PciGetRegistryValue
 */

__int64 PciGetDdaRecoverableAerMask()
{
  unsigned int v0; // ebx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  __int64 v3; // [rsp+70h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp+18h] BYREF
  PVOID P; // [rsp+80h] [rbp+20h] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.ObjectName = &PciRegistryPath;
  v0 = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    if ( !KeyHandle )
    {
      return v0;
    }
    P = 0LL;
    if ( (int)PciGetRegistryValue(L"DDARecoverableAerMask", L"Parameters", KeyHandle, 4, &P, (ULONG *)&v3) >= 0 && P )
    {
      v0 = *(_DWORD *)P;
      ExFreePoolWithTag(P, 'BicP');
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return v0;
}
