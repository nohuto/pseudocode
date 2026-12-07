/*
 * XREFs of SmProcessDeleteRequest
 * Callers:
 *     SmSetStoreInformation
 * Callees:
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SmKmStoreDelete
 *     SmpGetProcessPartition
 */

__int64 __fastcall SmProcessDeleteRequest(volatile void *Source, int a2, char a3)
{
  __int64 ProcessPartition; // rax
  __int64 Destination; // [rsp+58h] [rbp+20h] BYREF

  Destination = 0LL;
  if ( a2 != 8 )
  {
    return 3221225990LL;
  }
  if ( a3 )
  {
    ProbeForRead(Source, 1uLL, 4u);
    RtlCopyFromUser(&Destination, Source, 8uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, Source, 8uLL);
  }
  if ( (_BYTE)Destination != 1 || (unsigned int)Destination >> 8 )
  {
    return 3221225485LL;
  }
  ProcessPartition = SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
  return SmKmStoreDelete(ProcessPartition, HIDWORD(Destination), a3);
}
