/*
 * XREFs of EtwTraceGreLockAcquireSemaphoreExclusive
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqz_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceGreLockAcquireSemaphoreExclusive(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  int v4; // [rsp+20h] [rbp-18h]

  if ( gbLockEtw )
  {
    if ( (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      v4 = a3;
      return McTemplateK0pqz_EtwWriteTransfer(a1, a2, a3, a2, v4, a1);
    }
  }
  return result;
}
