/*
 * XREFs of IoAllocateMiniCompletionPacket
 * Callers:
 *     NtCreateWorkerFactory
 *     NtSetInformationJobObject
 * Callees:
 *     ExAllocatePool3
 */

PIO_MINI_COMPLETION_PACKET_USER IoAllocateMiniCompletionPacket(
        PIO_MINI_PACKET_CALLBACK_ROUTINE CallbackRoutine,
        PVOID Context)
{
  PIO_MINI_COMPLETION_PACKET_USER result; // rax
  POOL_EXTENDED_PARAMETER v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  *(_BYTE *)&v5.0 = 1;
  v5.PreferredNode = 0;
  result = (PIO_MINI_COMPLETION_PACKET_USER)ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x50uLL, ' pcI', &v5, 1u);
  if ( result )
  {
    LOBYTE(result->PacketType) = 4;
    result->MiniPacketCallback = (void (__fastcall *)(_IO_MINI_COMPLETION_PACKET_USER *, void *))CallbackRoutine;
    result->Context = Context;
    result->Allocated = 1;
  }
  return result;
}
