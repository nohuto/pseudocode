/*
 * XREFs of LdrpOpenKey
 * Callers:
 *     _RtlpMuiRegLoadInstalledFromKey
 *     _RtlpRemovePendingDeleteLanguages
 *     RtlpCleanupRegistryKeys
 *     RtlpGetUserOrMachineUILanguage4NLS
 *     RtlpSetInstallLanguage
 *     RtlpSetPreferredUILanguages
 * Callees:
 *     NtOpenKey
 */

NTSTATUS __fastcall LdrpOpenKey(const UNICODE_STRING *a1, void *a2, ACCESS_MASK a3, HANDLE *a4)
{
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-38h] BYREF

  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.ObjectName = a1;
  *a4 = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  return NtOpenKey(a4, a3, &ObjectAttributes);
}
