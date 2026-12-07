/*
 * XREFs of EtwpCreateActivityId
 * Callers:
 *     EtwActivityIdControl
 *     NtTraceControl
 * Callees:
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 */

volatile void *__fastcall EtwpCreateActivityId(__int64 *Destination, char a2)
{
  volatile signed __int64 *EtwSupport; // rbx
  __int64 v4; // rax
  __int64 *v5; // rcx

  EtwSupport = (volatile signed __int64 *)KeGetCurrentPrcb()->EtwSupport;
  v4 = _InterlockedIncrement64(EtwSupport + 1);
  v5 = Destination + 1;
  if ( a2 )
  {
    RtlWriteULong64ToUser(v5, v4);
    return RtlCopyToUser(Destination, EtwSupport, 8uLL);
  }
  else
  {
    *v5 = v4;
    return RtlCopyVolatileMemory(Destination, EtwSupport, 8uLL);
  }
}
