/*
 * XREFs of SshpWorkItemTryAllowNextWorker
 * Callers:
 *     SshpPurgeBlockersWorker
 *     SshpSessionManagerFlushControlEventBufferWorker
 * Callees:
 *     <none>
 */

char __fastcall SshpWorkItemTryAllowNextWorker(__int64 a1)
{
  char v1; // r8

  v1 = 1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), 0, 1) != 1 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFD);
    return 0;
  }
  return v1;
}
