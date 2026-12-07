/*
 * XREFs of EQoSOpenOnePolicyKey
 * Callers:
 *     EQoSProcessQoSPolicies
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall EQoSOpenOnePolicyKey(PHANDLE KeyHandle, void *a2, const WCHAR *a3)
{
  NTSTATUS result; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  RtlInitUnicodeString(&DestinationString, a3);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = a2;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result < 0 )
  {
    *KeyHandle = 0LL;
  }
  return result;
}
