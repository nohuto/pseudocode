/*
 * XREFs of WfpVpnDisconnectDebounceDpcHandler @ 0x14017B040
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     WfpVpnQueueDisconnectWorkItem @ 0x14017BB68 (WfpVpnQueueDisconnectWorkItem.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall WfpVpnDisconnectDebounceDpcHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  struct _LOCK_STATE_EX v6[5]; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v7[18]; // [rsp+30h] [rbp-48h] BYREF

  *(_WORD *)&v6[0].OldIrql = 0;
  v6[0].Flags = 0;
  memset(v7, 0, 0x40uLL);
  WfpAcquireFastWriteLock(&vpnTriggerLock, v6);
  byte_14022F63D = 0;
  if ( !byte_14022F63C && !globalTriggerCount && vpnConnected )
  {
    if ( MEMORY[0xFFFFF78000000008] - qword_14022F668 < -stru_140230928.QuadPart )
    {
      if ( RoReferenceEx(&dword_1402309B0) )
      {
        KeSetTimer(&Timer, (LARGE_INTEGER)(v5 + stru_140230928.QuadPart), &::Dpc);
        byte_14022F63D = 1;
      }
    }
    else if ( !WfpVpnQueueDisconnectWorkItem(v4) )
    {
      v7[0] = 12;
      FwppLogVpnEvent(v7);
    }
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, v6);
  _InterlockedAdd(&dword_1402309B0, 0xFFFFFFFE);
}
