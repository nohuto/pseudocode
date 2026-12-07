/*
 * XREFs of _CcdOpenRegistrySubkey_0
 * Callers:
 *     _CcdOpenRegistrySubkey
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall CcdOpenRegistrySubkey_0(
        HANDLE *a1,
        ACCESS_MASK a2,
        void *a3,
        UNICODE_STRING *a4,
        PULONG Disposition)
{
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF

  ObjectAttributes.RootDirectory = a3;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.ObjectName = a4;
  if ( Disposition )
  {
    return ZwCreateKey(a1, a2, &ObjectAttributes, 0, 0LL, 0, Disposition);
  }
  else
  {
    return ZwOpenKey(a1, a2, &ObjectAttributes);
  }
}
