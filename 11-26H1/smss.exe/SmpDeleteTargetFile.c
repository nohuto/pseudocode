/*
 * XREFs of SmpDeleteTargetFile
 * Callers:
 *     SmpDeleteFile
 *     SmpForceDeleteTargetFile
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SmpDeleteTargetFile(void *a1)
{
  _IO_STATUS_BLOCK v2; // [rsp+30h] [rbp-18h] BYREF
  char v3; // [rsp+58h] [rbp+10h] BYREF

  v3 = 1;
  v2 = 0LL;
  return NtSetInformationFile(a1, &v2, &v3, 1u, FileDispositionInformation);
}
