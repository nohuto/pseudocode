/*
 * XREFs of MiProbeAndLockComplete
 * Callers:
 *     MmLockPhysicalPagesByVa
 *     MmProbeAndLockSelectedPages
 * Callees:
 *     DifObjTrkInsertItem
 *     DifObjTrkIsKvEnabledForPlugin
 *     MiAddMdlTracker
 *     MiGetSystemRegionType
 *     MiUnlockProbePacketWorkingSet
 *     MmUnlockPages
 *     MmUnlockPhysicalPagesByVa
 */

void __fastcall MiProbeAndLockComplete(__int64 *a1, int a2, int a3)
{
  __int64 v6; // r8
  struct _MDL *v7; // rdi
  unsigned __int64 v8; // rsi
  unsigned int v9; // r10d
  unsigned __int64 v10; // rdx

  MiUnlockProbePacketWorkingSet((__int64)a1);
  v7 = (struct _MDL *)a1[8];
  if ( (a1[12] & 0x200000000000000LL) == 0 )
  {
    v8 = (unsigned __int64)v7->StartVa + v7->ByteOffset;
    if ( (MmTrackLockedPages & 1) != 0 )
    {
      MiAddMdlTracker(a1[8], ((v8 & 0xFFF) + v7->ByteCount + 4095LL) >> 12, a3);
    }
    if ( (unsigned int)MiGetSystemRegionType(v8) == 4 && DifObjTrkIsKvEnabledForPlugin(0x38u) )
    {
      DifObjTrkInsertItem(v9, v8, v7->ByteCount, (__int64)v7);
    }
  }
  if ( a2 < 0 )
  {
    if ( (a1[12] & 0x200000000000000LL) != 0 )
    {
      v10 = a1[1];
      if ( v10 > *a1 )
      {
        MmUnlockPhysicalPagesByVa(*a1, v10 - *a1, v6, ((unsigned __int64)a1[12] >> 1) & 3);
      }
      LODWORD(v10) = KeGetPcr()->Prcb.Number;
      _InterlockedAdd64(
        (volatile signed __int64 *)(*(_QWORD *)(a1[11] + 1040) + (((v10 >> 1) & 3) << 6) + 576),
        -(__int64)((unsigned __int64)(a1[2] - a1[1]) >> 12));
    }
    else
    {
      MmUnlockPages(v7);
    }
    ++dword_140E2F164;
  }
}
