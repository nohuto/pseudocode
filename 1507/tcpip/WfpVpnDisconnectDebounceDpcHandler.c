/*
 * XREFs of WfpVpnDisconnectDebounceDpcHandler @ 0x1C014BC30
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpVpnQueueDisconnectWorkItem @ 0x1C014C64C (WfpVpnQueueDisconnectWorkItem.c)
 */

void __fastcall WfpVpnDisconnectDebounceDpcHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // r9
  struct _LOCK_STATE_EX v5[5]; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v6[18]; // [rsp+30h] [rbp-48h] BYREF

  v6[0] = 0;
  memset(&v6[2], 0, 0x38uLL);
  WfpAcquireFastWriteLock(&vpnTriggerLock, v5);
  byte_1C01CA8E1 = 0;
  if ( !byte_1C01CA8E0 && !globalTriggerCount && vpnConnected )
  {
    if ( MEMORY[0xFFFFF78000000008] - qword_1C01CA8E8 < -stru_1C01CA8D0.QuadPart )
    {
      if ( RoReferenceEx(&dword_1C01C7FA0) )
      {
        KeSetTimer(&Timer, (LARGE_INTEGER)(stru_1C01CA8D0.QuadPart + v4), &::Dpc);
        byte_1C01CA8E1 = 1;
      }
    }
    else if ( !WfpVpnQueueDisconnectWorkItem() )
    {
      v6[0] = 12;
      FwppLogVpnEvent(v6);
    }
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, v5);
  _InterlockedExchangeAdd(&dword_1C01C7FA0, 0xFFFFFFFE);
}
