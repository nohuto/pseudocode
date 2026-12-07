/*
 * XREFs of CmDoVirtualTest
 * Callers:
 *     NtDeleteKey
 *     NtRenameKey
 *     NtSetInformationKey
 *     NtSetValueKey
 * Callees:
 *     CmpIsSystemEntity
 */

bool __fastcall CmDoVirtualTest(struct _SECURITY_SUBJECT_CONTEXT *a1, int *a2)
{
  return CmpVEEnabled && !CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, a1, a2);
}
