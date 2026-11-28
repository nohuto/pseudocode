/*
 * XREFs of PciLateRestoreAddNode @ 0x1C0016C1C
 * Callers:
 *     PciScanBus @ 0x1C0033E10 (PciScanBus.c)
 * Callees:
 *     memset @ 0x1C0008400 (memset.c)
 *     PciLateRestoreSaveConfig @ 0x1C00170EC (PciLateRestoreSaveConfig.c)
 */

__int64 __fastcall PciLateRestoreAddNode(__int64 a1, int a2)
{
  unsigned int v3; // edi
  __int64 v4; // rdx
  PVOID PoolWithTag; // rax
  __int64 v6; // rbx
  __int64 v8; // rax

  KeEnterCriticalRegion();
  v3 = 0;
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  v4 = PciLateRestoreList;
  if ( (__int64 *)PciLateRestoreList != &PciLateRestoreList )
  {
    while ( *(_DWORD *)(v4 + 24) != *(_DWORD *)(a1 + 244) || *(_DWORD *)(v4 + 28) != a2 )
    {
      v4 = *(_QWORD *)v4;
      if ( (__int64 *)v4 == &PciLateRestoreList )
        goto LABEL_5;
    }
    goto LABEL_7;
  }
LABEL_5:
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x70uLL, 0x42696350u);
  v6 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
  {
    v3 = -1073741670;
LABEL_7:
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
    KeLeaveCriticalRegion();
    return v3;
  }
  memset(PoolWithTag, 0, 0x70uLL);
  *(_DWORD *)(v6 + 24) = *(_DWORD *)(a1 + 244);
  *(_DWORD *)(v6 + 28) = a2;
  *(_QWORD *)(v6 + 16) = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL);
  PciLateRestoreSaveConfig(v6);
  v8 = PciLateRestoreList;
  *(_QWORD *)v6 = PciLateRestoreList;
  *(_QWORD *)(v6 + 8) = &PciLateRestoreList;
  if ( *(__int64 **)(v8 + 8) != &PciLateRestoreList )
    __fastfail(3u);
  *(_QWORD *)(v8 + 8) = v6;
  PciLateRestoreList = v6;
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
