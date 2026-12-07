/*
 * XREFs of ZwCreateThreadEx
 * Callers:
 *     DbgkUserReportWorkRoutine
 *     DifZwCreateThreadExWrapper
 *     MiInjectThreadForHotPatch
 *     PsForceCrashForInvalidAccess
 *     RtlpCreateUserThreadEx
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwCreateThreadEx(
        PHANDLE ThreadHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ProcessHandle,
        PUSER_THREAD_START_ROUTINE StartRoutine,
        PVOID Argument,
        ULONG CreateFlags,
        SIZE_T ZeroBits,
        SIZE_T StackSize,
        SIZE_T MaximumStackSize,
        PPS_ATTRIBUTE_LIST AttributeList)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
