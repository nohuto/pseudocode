/*
 * XREFs of ZwVdmControl
 * Callers:
 *     DifZwVdmControlWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwVdmControl(VDMSERVICECLASS Service, PVOID ServiceData)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
