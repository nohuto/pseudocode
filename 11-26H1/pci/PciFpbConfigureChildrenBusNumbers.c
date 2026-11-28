/*
 * XREFs of PciFpbConfigureChildrenBusNumbers @ 0x14009EEFC
 * Callers:
 *     PciProcessBus @ 0x14009E444 (PciProcessBus.c)
 * Callees:
 *     PciFpbpAssignDeviceConfiguredBusNumbers @ 0x140081B08 (PciFpbpAssignDeviceConfiguredBusNumbers.c)
 *     PciFpbpConfigureBestBusNumberRangeForFpbBridge @ 0x140081E14 (PciFpbpConfigureBestBusNumberRangeForFpbBridge.c)
 *     PciFpbpConfigureBestBusNumberRangeForNonFpbBridge @ 0x140081E8C (PciFpbpConfigureBestBusNumberRangeForNonFpbBridge.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x14009F1A8 (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbpCommitBusNumbers @ 0x14009F2E0 (PciFpbpCommitBusNumbers.c)
 *     PciPreScanBus @ 0x1400A3464 (PciPreScanBus.c)
 */

void __fastcall PciFpbConfigureChildrenBusNumbers(ULONG_PTR a1)
{
  _DWORD *v1; // rbp
  __int64 v2; // r15
  int v3; // edi
  int v4; // r14d
  int v5; // ebx
  __int64 i; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 j; // rbx
  __int64 k; // rbx
  __int64 v12; // rcx
  __int64 m; // rbx
  __int64 v14; // rcx

  v1 = *(_DWORD **)a1;
  v2 = *(_QWORD *)(a1 + 8) + 56LL;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(v1 + 50, Executive, 0, 0, 0LL);
  for ( i = *((_QWORD *)v1 + 23); i; i = *(_QWORD *)(i + 152) )
  {
    if ( *(_BYTE *)(i + 52) == 1 )
    {
      v8 = *(_QWORD *)(i + 1712);
      if ( (v8 & 0x100) != 0 )
      {
        ++v5;
        if ( (v8 & 2) == 0 )
        {
          if ( (*(_DWORD *)(i + 1996) & 1) != 0 )
            ++v3;
          else
            ++v4;
        }
      }
    }
  }
  KeSetEvent((PRKEVENT)(v1 + 50), 0, 0);
  KeLeaveCriticalRegion();
  if ( v5 && v4 + v3 == v5 )
    PciPreScanBus(v1, 0LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(v1 + 50, Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 8) + 168LL), Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(v2 + 8), Executive, 0, 0, 0LL);
  LOBYTE(v9) = 1;
  PciFpbpClearBusNumberDecodeUpstream(a1, 0LL, v9);
  for ( j = *((_QWORD *)v1 + 23); j; j = *(_QWORD *)(j + 152) )
  {
    if ( *(_BYTE *)(j + 52) == 1 && (*(_DWORD *)(j + 1712) & 0x102) == 0x102LL )
      PciFpbpAssignDeviceConfiguredBusNumbers(v2, a1, j);
  }
  if ( v4 + v3 )
  {
    if ( v3 )
    {
      for ( k = *((_QWORD *)v1 + 23); k; k = *(_QWORD *)(k + 152) )
      {
        if ( *(_BYTE *)(k + 52) == 1 )
        {
          v12 = *(_QWORD *)(k + 1712);
          if ( (v12 & 0x100) != 0 && (*(_DWORD *)(k + 1996) & 1) != 0 && (v12 & 2) == 0 )
            PciFpbpConfigureBestBusNumberRangeForFpbBridge(v2, a1, k);
        }
      }
    }
    if ( v4 )
    {
      for ( m = *((_QWORD *)v1 + 23); m; m = *(_QWORD *)(m + 152) )
      {
        if ( *(_BYTE *)(m + 52) == 1 )
        {
          v14 = *(_QWORD *)(m + 1712);
          if ( (v14 & 0x100) != 0 && (*(_DWORD *)(m + 1996) & 1) == 0 && (v14 & 2) == 0 )
            PciFpbpConfigureBestBusNumberRangeForNonFpbBridge(v2, (_DWORD **)a1, m);
        }
      }
    }
  }
  PciFpbpCommitBusNumbers(*(_QWORD *)(a1 + 8));
  KeSetEvent((PRKEVENT)(v2 + 8), 0, 0);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 168LL), 0, 0);
  KeSetEvent((PRKEVENT)(v1 + 50), 0, 0);
  KeLeaveCriticalRegion();
}
