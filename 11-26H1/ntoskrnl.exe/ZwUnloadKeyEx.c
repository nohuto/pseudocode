/*
 * XREFs of ZwUnloadKeyEx
 * Callers:
 *     DifZwUnloadKeyExWrapper
 *     PiDrvDbUnloadHive
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwUnloadKeyEx(POBJECT_ATTRIBUTES TargetKey, HANDLE Event)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
