/*
 * XREFs of InitializeAssignmentArray @ 0x1C007B9E0
 * Callers:
 *     InetAcquirePortFromReservation @ 0x1C007B6DC (InetAcquirePortFromReservation.c)
 *     InetInitializeSmartPortRange @ 0x1C009C558 (InetInitializeSmartPortRange.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 */

char __fastcall InitializeAssignmentArray(__int64 a1)
{
  PVOID PoolWithTag; // rax

  if ( !*(_WORD *)(a1 + 16) )
  {
    if ( !*(_QWORD *)(a1 + 24) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1800uLL, 0x61506E49u);
      *(_QWORD *)(a1 + 24) = PoolWithTag;
      if ( !PoolWithTag )
        return (char)PoolWithTag;
      memset(PoolWithTag, 0, 0x1800uLL);
    }
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
  }
  LOBYTE(PoolWithTag) = 1;
  return (char)PoolWithTag;
}
