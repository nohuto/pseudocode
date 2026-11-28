/*
 * XREFs of PciDevice_Stop @ 0x140079190
 * Callers:
 *     <none>
 * Callees:
 *     ExpressCompatibilitySavePortRegisters @ 0x140004120 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressWaitForPendingTransactions @ 0x140004C04 (ExpressWaitForPendingTransactions.c)
 *     PciDisconnectDevice @ 0x140005210 (PciDisconnectDevice.c)
 *     PciDisableInterrupts @ 0x1400055D0 (PciDisableInterrupts.c)
 *     ExpressSavePortRegisters @ 0x140005870 (ExpressSavePortRegisters.c)
 *     PciUpdateSaveRestoreData @ 0x140005E60 (PciUpdateSaveRestoreData.c)
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciDiagUnregisterDeviceBlocker @ 0x140016360 (PciDiagUnregisterDeviceBlocker.c)
 *     PciFpbPdoCommitResourceDescriptor @ 0x140025640 (PciFpbPdoCommitResourceDescriptor.c)
 *     PciDeviceDisableAtomics @ 0x1400273E4 (PciDeviceDisableAtomics.c)
 *     PciUnmapDmaRanges @ 0x14006D330 (PciUnmapDmaRanges.c)
 *     PciFpbDestroyMemoryRangeList @ 0x1400823EC (PciFpbDestroyMemoryRangeList.c)
 *     PciCommitStateTransition @ 0x14009421C (PciCommitStateTransition.c)
 *     PciFreeMsiXResources @ 0x1400A8418 (PciFreeMsiXResources.c)
 */

__int64 __fastcall PciDevice_Stop(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int *v6; // rcx
  char v7; // al
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int16 v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = 0;
  PciUpdateSaveRestoreData(a3, a3 + 1352);
  v5 = *(_QWORD *)(a3 + 216);
  if ( v5 )
  {
    ExpressSavePortRegisters(v5);
  }
  else
  {
    v6 = *(int **)(a3 + 208);
    if ( v6 )
      ExpressCompatibilitySavePortRegisters(v6);
  }
  v7 = *(_BYTE *)(a3 + 45);
  if ( !v7 )
  {
    if ( *(_BYTE *)(a3 + 46) != 1 )
      goto LABEL_11;
LABEL_10:
    PciReadDeviceConfig(a3, (unsigned __int8 *)&v11, 4u, 2u);
    *(_WORD *)(a3 + 66) = v11 & 7;
    goto LABEL_11;
  }
  if ( v7 == 3 && !*(_BYTE *)(a3 + 46) )
    goto LABEL_10;
LABEL_11:
  if ( *(_DWORD *)(a3 + 1176) == 3 )
    PciFreeMsiXResources(a3);
  if ( (*(_DWORD *)(a3 + 1996) & 1) != 0 )
  {
    PciFpbDestroyMemoryRangeList(a3 + 2072, v4);
    PciFpbDestroyMemoryRangeList(a3 + 2128, v8);
    PciFpbPdoCommitResourceDescriptor((__int64 *)(a3 + 1944), 2, 1);
    PciFpbPdoCommitResourceDescriptor((__int64 *)(a3 + 1944), 3, 1);
  }
  PciDisableInterrupts(a3);
  PciDisconnectDevice(a3);
  v9 = *(_QWORD *)(a3 + 216);
  if ( v9 )
  {
    ExpressWaitForPendingTransactions(v9);
    PciDeviceDisableAtomics(*(_QWORD *)(a3 + 216));
  }
  PciUnmapDmaRanges(a3);
  PciDiagUnregisterDeviceBlocker(a3);
  PciCommitStateTransition(a3, 3LL);
  return 0LL;
}
