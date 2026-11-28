/*
 * XREFs of IPSecDerefOutstandingUpcall @ 0x1402823A8
 * Callers:
 *     IPSecProcessAsyncUpcallNotifySaExpiration @ 0x1402726D0 (IPSecProcessAsyncUpcallNotifySaExpiration.c)
 *     IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x140272730 (IPSecProcessAsyncUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifySaExpiration @ 0x140272790 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x140272814 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x14027297C (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1402753B4 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1402820F0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x140282350 (IPSecProcessAsyncUpcallNotifyClearTextResponse.c)
 * Callees:
 *     <none>
 */

void IPSecDerefOutstandingUpcall()
{
  KIRQL CurrentIrql; // bl
  __int64 v1; // rcx
  _DWORD *v2; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentIrql = KeGetCurrentIrql();
  KeAcquireInStackQueuedSpinLock(&qword_140230E48, &LockHandle);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v1 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v1 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v1 = 4;
  }
  --dword_140230E40;
  if ( gWfpPerProContext )
  {
    v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v2 == 4 )
      *v2 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
