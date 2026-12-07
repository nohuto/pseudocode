/*
 * XREFs of ClipInitHandles
 * Callers:
 *     sub_140A7588C
 * Callees:
 *     sub_140880FB0
 */

NTSTATUS ClipInitHandles()
{
  qword_140FD7440 = (__int64)ExUpdateLicenseData;
  qword_140FD7448 = (__int64)ntoskrnl_27;
  qword_140FD7450 = (__int64)ExUpdateOsPfnInRegistry;
  qword_140FD7458 = (__int64)SeExports;
  ClipSpInitialize(0LL, (__int64)&g_kernelCallbacks);
  return sub_140880FB0();
}
