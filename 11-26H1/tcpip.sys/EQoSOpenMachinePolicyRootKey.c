/*
 * XREFs of EQoSOpenMachinePolicyRootKey
 * Callers:
 *     EQoSHiveLoadTryPolicyChange
 *     EQoSpReadAndEstablishPolicyTable
 *     EQoSQueryRegValueUnderQoSRootKey
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall EQoSOpenMachinePolicyRootKey(PHANDLE KeyHandle)
{
  NTSTATUS result; // eax
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  WCHAR SourceString[264]; // [rsp+80h] [rbp-80h] BYREF

  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  result = RtlGetPersistedStateLocation(
             L"NetworkQoSPolicyRoot",
             0LL,
             L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\QoS",
             LocationTypeRegistry,
             SourceString,
             0x208u,
             0LL);
  if ( !result )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    result = ZwOpenKey(KeyHandle, KEY_READ, &ObjectAttributes);
    if ( result < 0 )
    {
      *KeyHandle = 0LL;
    }
  }
  return result;
}
