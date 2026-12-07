/*
 * XREFs of PciGetArbiterTracingPolicyFromRegistry
 * Callers:
 *     DriverEntry
 *     PciIoArbiter_TestAllocation
 *     PciMemoryArbiter_TestAllocation
 * Callees:
 *     PciGetRegistryValue
 */

void __fastcall PciGetArbiterTracingPolicyFromRegistry(HANDLE a1)
{
  char v1; // bl
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp+10h] BYREF
  __int64 v4; // [rsp+78h] [rbp+18h] BYREF
  PVOID P; // [rsp+80h] [rbp+20h] BYREF

  KeyHandle = a1;
  v1 = 0;
  memset(&ObjectAttributes, 0, 44);
  if ( a1
    || (ObjectAttributes.RootDirectory = 0LL,
        ObjectAttributes.Length = 48,
        ObjectAttributes.ObjectName = &PciRegistryPath,
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE,
        v1 = 1,
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL,
        ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0)
    && (a1 = KeyHandle) != 0LL )
  {
    P = 0LL;
    if ( (int)PciGetRegistryValue(L"PciEnableArbiterTracing", L"Parameters", a1, 4, &P, (ULONG *)&v4) >= 0 && P )
    {
      _InterlockedExchange(&PciEnableArbiterTracing, *(_DWORD *)P);
      ExFreePoolWithTag(P, 'BicP');
    }
    if ( v1 )
    {
      if ( KeyHandle )
      {
        ZwClose(KeyHandle);
      }
    }
  }
}
