/*
 * XREFs of PciApplyArbiterInitializationHack
 * Callers:
 *     PciInitializeArbiters
 * Callees:
 *     <none>
 */

__int64 PciApplyArbiterInitializationHack()
{
  int RuleState; // ebx
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  int v4; // [rsp+90h] [rbp+10h] BYREF
  ULONG Disposition; // [rsp+98h] [rbp+18h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+20h] BYREF

  v4 = 1;
  Disposition = 0;
  memset(&ObjectAttributes, 0, 44);
  KeyHandle = 0LL;
  ValueName = 0LL;
  RuleState = EmClientQueryRuleState((__int64)&GUID_EM_PCI_ARBITER_UNREPORTED_MEMORY_AT_F8_RULE, (__int64)&v4);
  if ( RuleState >= 0 && v4 == 2 )
  {
    *(_DWORD *)&ValueName.Length = 10223770;
    ValueName.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters\\ReservedResources";
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &ValueName;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    RuleState = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &Disposition);
    if ( RuleState >= 0 )
    {
      ValueName.Buffer = L"PCI";
      *(_DWORD *)&ValueName.Length = 524294;
      RuleState = ZwSetValueKey(KeyHandle, &ValueName, 0, 1u, L"BrokenMemAtF8", 0x1Cu);
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)RuleState;
}
