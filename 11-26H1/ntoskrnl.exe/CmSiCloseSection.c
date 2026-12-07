/*
 * XREFs of CmSiCloseSection
 * Callers:
 *     HvpViewMapCleanup
 * Callees:
 *     ZwClose
 */

NTSTATUS __fastcall CmSiCloseSection(void *a1)
{
  return ZwClose(a1);
}
