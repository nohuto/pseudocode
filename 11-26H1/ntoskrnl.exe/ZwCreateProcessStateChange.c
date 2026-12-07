/*
 * XREFs of ZwCreateProcessStateChange
 * Callers:
 *     DifZwCreateProcessStateChangeWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateProcessStateChange(
        PHANDLE ProcessStateChangeHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ProcessHandle,
        ULONG Reserved)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
