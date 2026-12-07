/*
 * XREFs of MiCaptureWriteWatchDirtyBit
 * Callers:
 *     MiDeleteRotateVa
 *     MiHandleForkValidPrivatePte
 *     MiMakeCombineCandidateClean
 *     MiMakeVaRangeNoAccess
 *     MiProtectAweValidPte
 *     MiRevertValidPte
 *     MiSwitchValidPteToTransition
 *     MiUnmapFrameBuffer
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiGetVadMandatoryPageSize
 *     MiLocateAddress
 *     MiLocateLockedVadEvent
 *     MiLockVadTree
 */

void __fastcall MiCaptureWriteWatchDirtyBit(__int64 a1, unsigned __int64 a2, struct _LIST_ENTRY *a3)
{
  struct _LIST_ENTRY *Address; // rdi
  unsigned __int64 LockedVadEvent; // rsi
  __int64 v6; // rdx
  unsigned __int64 VadMandatoryPageSize; // rax
  unsigned int v8; // r8d
  __int64 v9; // r9
  unsigned __int64 v10; // rbx

  Address = a3;
  if ( (*(_DWORD *)(a1 + 500) & 0x20) == 0 )
  {
    if ( a3
      || (MiLockVadTree(1),
          Address = MiLocateAddress(a2),
          ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8] + 1),
          Address) )
    {
      if ( ((__int64)Address[3].Flink & 0x180000) == 0x180000 )
      {
        ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)&Address[4]);
        LockedVadEvent = MiLocateLockedVadEvent((__int64)Address, 4u);
        ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&Address[4]);
        VadMandatoryPageSize = MiGetVadMandatoryPageSize(
                                 (unsigned int)Address[3].Flink,
                                 v6,
                                 LOBYTE(Address[2].Flink),
                                 LODWORD(Address[1].Blink));
        v10 = ((a2 >> 12) - (v9 | ((unsigned __int64)v8 << 32))) / VadMandatoryPageSize;
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(LockedVadEvent + 40));
        *(_BYTE *)((v10 >> 3) + *(_QWORD *)(LockedVadEvent + 32)) |= 1 << (v10 & 7);
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(LockedVadEvent + 40));
      }
    }
  }
}
