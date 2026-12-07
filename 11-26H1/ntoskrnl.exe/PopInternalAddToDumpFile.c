/*
 * XREFs of PopInternalAddToDumpFile
 * Callers:
 *     IopAddBugcheckTriageDataFromParameters
 *     KiCollectTriageDumpDataBlocks
 *     PopAllocateHiberContext
 *     PopCreateDumpMdl
 *     PopDecompressHiberBlocks
 *     PopFreeHiberContext
 *     PopHiberReadChecksums
 *     PopIrpWatchdogBugcheck
 *     PopPowerActionWatchdog
 *     PopRequestRead
 *     PopRequestWrite
 *     PopRestoreHiberContext
 *     PopSaveHiberContext
 *     PopSetRange
 *     PopThermalWorker
 *     PoShutdownBugCheck
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     PopInternalSaveStackToDumpFile
 */

char __fastcall PopInternalAddToDumpFile(__int64 a1, unsigned int a2, __int64 a3, SIZE_T a4)
{
  unsigned __int64 v5; // rdx
  __int64 v6; // r8
  SIZE_T v7; // r9
  __int64 v8; // r8
  SIZE_T v9; // r9

  if ( a1 )
  {
    if ( a2 )
    {
      a4 = a1 & 0xFFF;
      v5 = (a4 + a2 + 4095LL) >> 12;
    }
    else
    {
      LODWORD(v5) = 1;
    }
    IoAddTriageDumpDataBlock(a1 & 0xFFFFFFFFFFFFF000uLL, (PVOID)(unsigned int)((_DWORD)v5 << 12), a3, a4);
  }
  if ( a3 )
  {
    PopInternalSaveStackToDumpFile(a3);
  }
  IoAddTriageDumpDataBlock((__int64)&PopHiberInfo, (PVOID)0xE8, a3, a4);
  IoAddTriageDumpDataBlock((__int64)&PopAction, (PVOID)0x1E0, v6, v7);
  if ( *(_QWORD *)&qword_140F11168 )
  {
    IoAddTriageDumpDataBlock(*(__int64 *)&qword_140F11168, (PVOID)0x1D8, v8, v9);
  }
  if ( qword_140F11170 )
  {
    IoAddTriageDumpDataBlock(qword_140F11170, (PVOID)0x1F0, v8, v9);
  }
  return IoAddTriageDumpDataBlock((__int64)&PopCB, (PVOID)0x2C0, v8, v9);
}
