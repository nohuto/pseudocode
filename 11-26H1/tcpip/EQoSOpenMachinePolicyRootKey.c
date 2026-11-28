/*
 * XREFs of EQoSOpenMachinePolicyRootKey @ 0x14025B6A8
 * Callers:
 *     EQoSHiveLoadTryPolicyChange @ 0x14025B520 (EQoSHiveLoadTryPolicyChange.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x14025B850 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x1402662D0 (EQoSpReadAndEstablishPolicyTable.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall EQoSOpenMachinePolicyRootKey(PHANDLE KeyHandle)
{
  NTSTATUS result; // eax
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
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
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    result = ZwOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
    if ( result < 0 )
      *KeyHandle = 0LL;
  }
  return result;
}
