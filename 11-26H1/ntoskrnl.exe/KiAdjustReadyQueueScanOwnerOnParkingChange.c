/*
 * XREFs of KiAdjustReadyQueueScanOwnerOnParkingChange
 * Callers:
 *     KiParkCurrentProcessor
 *     KiSoftParkElectionUnparkProcessor
 *     KiUnparkCurrentProcessor
 * Callees:
 *     KeIsForceParkingEnabled
 */

char __fastcall KiAdjustReadyQueueScanOwnerOnParkingChange(struct _KPRCB *a1, __int64 a2, _BYTE *a3)
{
  __int64 SharedReadyQueueMask; // rax
  char v4; // r11
  struct _KPRCB *v5; // r9
  __int64 v6; // r10
  unsigned __int64 GroupSetMember; // rcx
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // rcx

  SharedReadyQueueMask = a1->SharedReadyQueueMask;
  v4 = 0;
  v5 = a1;
  if ( SharedReadyQueueMask )
  {
    v6 = *(_QWORD *)(a2 + 80);
    GroupSetMember = a1->GroupSetMember;
    SharedReadyQueue = v5->SharedReadyQueue;
    SharedReadyQueueMask &= v6;
    if ( SharedReadyQueueMask )
    {
      if ( SharedReadyQueueMask == GroupSetMember )
      {
        *(_DWORD *)(KiProcessorBlock[*((unsigned int *)qword_140F27D28
                                     + 64 * (unsigned __int64)v5->Group
                                     + SharedReadyQueue->ScanOwner)]
                  + 36624) = 0;
        LOBYTE(SharedReadyQueueMask) = v5->GroupIndex;
        v5->SharedQueueScanOwner = 1;
        goto LABEL_15;
      }
      if ( v5->SharedQueueScanOwner && (v6 & GroupSetMember) == 0 )
      {
LABEL_14:
        _BitScanReverse64(&v11, SharedReadyQueueMask);
        v5->SharedQueueScanOwner = 0;
        SharedReadyQueueMask = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * v5->Group + (int)v11)];
        *(_DWORD *)(SharedReadyQueueMask + 36624) = 1;
        LOBYTE(SharedReadyQueueMask) = *(_BYTE *)(SharedReadyQueueMask + 209);
LABEL_15:
        SharedReadyQueue->ScanOwner = SharedReadyQueueMask;
      }
    }
    else
    {
      LOBYTE(SharedReadyQueueMask) = KeIsForceParkingEnabled();
      if ( (_BYTE)SharedReadyQueueMask )
      {
        SharedReadyQueueMask = *(_QWORD *)(v9 + 104);
        if ( (SharedReadyQueueMask & v10) != 0 )
        {
          if ( v5->SharedQueueScanOwner )
          {
            SharedReadyQueueMask = v5->SharedReadyQueueMask & ~SharedReadyQueueMask;
            if ( SharedReadyQueueMask )
            {
              goto LABEL_14;
            }
          }
        }
      }
    }
  }
  if ( a3 )
  {
    *a3 = v4;
  }
  return SharedReadyQueueMask;
}
