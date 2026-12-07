/*
 * XREFs of OpenRegistryKey
 * Callers:
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 * Callees:
 *     ZwOpenKey
 */

NTSTATUS __fastcall OpenRegistryKey(__int64 a1, UNICODE_STRING *a2, HANDLE *a3)
{
  OBJECT_ATTRIBUTES v4; // [rsp+20h] [rbp-38h] BYREF

  v4.ObjectName = a2;
  v4.RootDirectory = 0LL;
  *(_QWORD *)&v4.Length = 48LL;
  *(_QWORD *)&v4.Attributes = 576LL;
  *(_OWORD *)&v4.SecurityDescriptor = 0LL;
  return ZwOpenKey(a3, KEY_ENUMERATE_SUB_KEYS, &v4);
}
