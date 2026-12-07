/*
 * XREFs of EtwTraceGreLockAcquireSemaphoreSharedStarveExclusive
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pz_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceGreLockAcquireSemaphoreSharedStarveExclusive(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( gbLockEtw )
  {
    if ( (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      return McTemplateK0pz_EtwWriteTransfer(a1, &LockAcquireSharedStarveExclusive, a3, a2, a1);
    }
  }
  return result;
}
