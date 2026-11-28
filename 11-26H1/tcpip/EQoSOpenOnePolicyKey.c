/*
 * XREFs of EQoSOpenOnePolicyKey @ 0x14025B7B0
 * Callers:
 *     EQoSProcessQoSPolicies @ 0x140266498 (EQoSProcessQoSPolicies.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall EQoSOpenOnePolicyKey(PHANDLE KeyHandle, void *a2, const WCHAR *a3)
{
  NTSTATUS result; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  RtlInitUnicodeString(&DestinationString, a3);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = a2;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result < 0 )
    *KeyHandle = 0LL;
  return result;
}
