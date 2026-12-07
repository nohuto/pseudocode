/*
 * XREFs of PiDmaGuardProcessPostRemove
 * Callers:
 *     PnpRemoveLockedDeviceNode
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     PiDmaGuardQueueInsertEntry
 *     PiDmaGuardQueueRemoveEntry
 *     PiIommuBlockDevice
 *     PiIommuUninitializeDeviceAts
 *     PipDmgDestroyIommuExtension
 *     PipDmgReevaluateQueue
 */

void __fastcall PiDmaGuardProcessPostRemove(ULONG_PTR MaxDataSize, int a2, char a3)
{
  void *v6; // rcx
  int v7; // eax
  __int64 v8; // r8
  SIZE_T v9; // r9
  ULONG_PTR v10; // rbp
  __int64 v11; // r8
  SIZE_T v12; // r9
  __int64 v13; // r8
  SIZE_T v14; // r9
  __int64 v15; // r8
  SIZE_T v16; // r9
  __int64 v17; // rax
  __int64 v18; // r8
  SIZE_T v19; // r9

  if ( *(_QWORD *)(MaxDataSize + 720) )
  {
    PiIommuUninitializeDeviceAts(MaxDataSize);
    v7 = PiIommuBlockDevice(*(_QWORD *)(MaxDataSize + 720));
    v10 = v7;
    if ( v7 < 0 )
    {
      IoAddTriageDumpDataBlock(MaxDataSize, (PVOID)0x388, v8, v9);
      if ( *(_WORD *)(MaxDataSize + 40) )
      {
        IoAddTriageDumpDataBlock(MaxDataSize + 40, (PVOID)2, v11, v12);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(MaxDataSize + 48),
          (PVOID)*(unsigned __int16 *)(MaxDataSize + 40),
          v13,
          v14);
      }
      if ( *(_WORD *)(MaxDataSize + 56) )
      {
        IoAddTriageDumpDataBlock(MaxDataSize + 56, (PVOID)2, v11, v12);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(MaxDataSize + 64),
          (PVOID)*(unsigned __int16 *)(MaxDataSize + 56),
          v15,
          v16);
      }
      v17 = *(_QWORD *)(MaxDataSize + 16);
      if ( v17 && *(_WORD *)(v17 + 56) )
      {
        IoAddTriageDumpDataBlock(v17 + 56, (PVOID)2, v11, v12);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(MaxDataSize + 16) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(MaxDataSize + 16) + 56LL),
          v18,
          v19);
      }
      KeBugCheckEx(0xCAu, 0x13uLL, 0x1001uLL, v10, MaxDataSize);
    }
    PipDmgDestroyIommuExtension(MaxDataSize);
  }
  if ( a3 && PipDmaGuardPolicy )
  {
    v6 = *(void **)(MaxDataSize + 32);
    if ( a2 == 55 )
    {
      PiDmaGuardQueueInsertEntry(v6, 6);
      PipDmgReevaluateQueue();
    }
    else
    {
      PiDmaGuardQueueRemoveEntry(v6);
    }
  }
}
