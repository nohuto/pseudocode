/*
 * XREFs of MiProcessorParked
 * Callers:
 *     MiGetIdleProcessorCount
 *     MiMoveBackgroundZeroThreads
 *     MiZeroRemainOnProcessor
 * Callees:
 *     RtlCopyVolatileMemory
 */

_BOOL8 __fastcall MiProcessorParked(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int16 Destination; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(unsigned __int16 *)(a1 + 8);
  Destination = 0;
  v5 = 0LL;
  RtlCopyVolatileMemory(&Destination, &unk_140E2DBC8, 2uLL);
  if ( (unsigned __int16)v1 >= Destination )
  {
    return 0LL;
  }
  RtlCopyVolatileMemory(&v5, (char *)&unk_140E2DBD0 + 8 * v1, 8uLL);
  return (*(_QWORD *)a1 & v5) != 0;
}
