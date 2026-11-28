/*
 * XREFs of IPSecCanProcessUpcallAndRef @ 0x1C0208BB8
 * Callers:
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C0208FCC (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C02090AC (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C020912C (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C020924C (IPSecUpcallNotifySaOffloaded.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C0081648 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00A4874 (WfpAcquireSpinLock.c)
 */

char IPSecCanProcessUpcallAndRef()
{
  char v0; // bl
  __int64 v1; // rcx
  struct _KLOCK_QUEUE_HANDLE v3; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  WfpAcquireSpinLock(&qword_1C01C7088, &v3);
  if ( byte_1C01C7091 )
  {
    v0 = 1;
    ++dword_1C01C7080;
  }
  WfpReleaseSmallWriteLock(v1, &v3);
  return v0;
}
