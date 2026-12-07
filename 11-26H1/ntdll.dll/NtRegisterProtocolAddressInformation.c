/*
 * XREFs of NtRegisterProtocolAddressInformation
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtRegisterProtocolAddressInformation(
        HANDLE ResourceManager,
        PCRM_PROTOCOL_ID ProtocolId,
        ULONG ProtocolInformationSize,
        PVOID ProtocolInformation,
        ULONG CreateOptions)
{
  NTSTATUS result; // eax

  result = 380;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
