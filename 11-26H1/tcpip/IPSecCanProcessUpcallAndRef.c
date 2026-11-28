/*
 * XREFs of IPSecCanProcessUpcallAndRef @ 0x140275474
 * Callers:
 *     IPSecUpcallNotifySaExpiration @ 0x140272790 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x140272814 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x14027297C (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1402753B4 (IPSecUpcallNotifyClearTextResponse.c)
 * Callees:
 *     <none>
 */

char IPSecCanProcessUpcallAndRef()
{
  char v0; // di
  KIRQL CurrentIrql; // bl
  __int64 v2; // rcx
  _DWORD *v3; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v0 = 0;
  CurrentIrql = KeGetCurrentIrql();
  KeAcquireInStackQueuedSpinLock(&qword_140230E48, &LockHandle);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v2 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v2 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v2 = 4;
  }
  if ( byte_140230E51 )
  {
    v0 = 1;
    ++dword_140230E40;
  }
  if ( gWfpPerProContext )
  {
    v3 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v3 == 4 )
      *v3 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v0;
}
