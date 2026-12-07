/*
 * XREFs of NtOpenThread
 * Callers:
 *     DifNtOpenThreadWrapper
 * Callees:
 *     PsOpenThread
 */

NTSTATUS NtOpenThread(
        PHANDLE ThreadHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        PCLIENT_ID ClientId)
{
  char PreviousMode; // [rsp+20h] [rbp-18h]

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  return PsOpenThread(ThreadHandle, DesiredAccess, (__int64)ObjectAttributes, ClientId, PreviousMode, PreviousMode);
}
