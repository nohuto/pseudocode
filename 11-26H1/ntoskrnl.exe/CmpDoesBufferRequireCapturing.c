/*
 * XREFs of CmpDoesBufferRequireCapturing
 * Callers:
 *     CmCreateKey
 *     CmLoadDifferencingKey
 *     CmpCaptureKeyValueArray
 *     CmUnloadKey
 *     NtDeleteValueKey
 *     NtQueryValueKey
 *     NtRenameKey
 *     NtSetValueKey
 * Callees:
 *     MmIsUserAddress
 */

bool __fastcall CmpDoesBufferRequireCapturing(int a1, const void *a2)
{
  return a1 || *((_QWORD *)&CmpRegistryProcess + 1) && MmIsUserAddress(a2);
}
