/*
 * XREFs of MiProbeAndLockPages
 * Callers:
 *     CcPrepareMdlWrite
 *     CcZeroDataInCache
 *     MiApplyImageHotPatch
 *     MiCopyPagesIntoEnclave
 *     MiCopyVmReadBytes
 *     MiGetWorkingSetInfo
 *     MiLoadDataIntoVsmEnclave
 *     MiLockKernelScpSection
 *     MiPrepareImagePagesForHotPatch
 *     MiQueryMemoryPhysicalContiguity
 *     MiQueryPtePrepare
 *     MiRotateToFrameBuffer
 *     MmProbeAndLockPages
 *     MmProbeAndLockPagesEx
 *     MmProbeAndLockPagesPrivate
 *     MmProbeAndLockProcessPages
 * Callees:
 *     DifObjTrkInsertItem
 *     DifObjTrkIsKvEnabledForPlugin
 *     memset_0
 *     MiAddMdlTracker
 *     MiGetSystemRegionType
 *     MiProbeAndLockPacket
 *     MiProbeAndLockPrepare
 *     MiReturnFullProcessCommitment
 *     MiUnlockAndDereferenceVad
 *     MiUnlockProbePacketWorkingSet
 *     MmUnlockPages
 *     MmUnlockPhysicalPagesByVa
 */

__int64 __fastcall MiProbeAndLockPages(struct _MDL *a1, _QWORD *a2)
{
  __int64 ByteOffset; // r8
  unsigned __int64 ByteCount; // r9
  char *v6; // r8
  __int64 result; // rax
  int v8; // r14d
  unsigned __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // rbx
  PMDL v12; // rdi
  unsigned __int64 v13; // rsi
  unsigned int v14; // r10d
  ULONG_PTR v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int128 v19; // [rsp+30h] [rbp-89h] BYREF
  unsigned __int64 v20; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-71h]
  __int64 v22; // [rsp+50h] [rbp-69h]
  PMDL MemoryDescriptorList; // [rsp+80h] [rbp-39h]
  ULONG_PTR v24; // [rsp+98h] [rbp-21h]
  unsigned __int64 v25; // [rsp+A0h] [rbp-19h]
  __int64 v26; // [rsp+B8h] [rbp-1h]
  __int64 v27; // [rsp+C0h] [rbp+7h]
  ULONG_PTR BugCheckParameter2; // [rsp+C8h] [rbp+Fh]

  memset_0(&v20, 0, 0xB8uLL);
  ByteOffset = a1->ByteOffset;
  ByteCount = a1->ByteCount;
  *a2 |= 0x100000000000000uLL;
  v6 = (char *)a1->StartVa + ByteOffset;
  v19 = *(_OWORD *)a2;
  result = MiProbeAndLockPrepare((__int64)&v20, a1, (unsigned __int64)v6, ByteCount, &v19);
  if ( (int)result >= 0 )
  {
    v8 = MiProbeAndLockPacket((__int64)&v20);
    MiUnlockProbePacketWorkingSet((__int64)&v20);
    v11 = v25;
    v12 = MemoryDescriptorList;
    if ( (v25 & 0x200000000000000LL) == 0 )
    {
      v13 = (unsigned __int64)MemoryDescriptorList->StartVa + MemoryDescriptorList->ByteOffset;
      if ( (MmTrackLockedPages & 1) != 0 )
      {
        MiAddMdlTracker(
          (ULONG_PTR)MemoryDescriptorList,
          ((v13 & 0xFFF) + MemoryDescriptorList->ByteCount + 4095LL) >> 12,
          3);
        v11 = v25;
      }
      if ( (unsigned int)MiGetSystemRegionType(v13) == 4 && DifObjTrkIsKvEnabledForPlugin(0x38u) )
      {
        DifObjTrkInsertItem(v14, v13, v12->ByteCount);
        v11 = v25;
      }
    }
    if ( v8 < 0 )
    {
      if ( (v11 & 0x200000000000000LL) != 0 )
      {
        v18 = v21;
        if ( v21 > v20 )
        {
          MmUnlockPhysicalPagesByVa(v20, v21 - v20, v10, (v11 >> 1) & 3);
          v18 = v21;
        }
        LODWORD(v9) = KeGetPcr()->Prcb.Number;
        _InterlockedAdd64(
          (volatile signed __int64 *)(*(_QWORD *)(v24 + 1040) + (((v9 >> 1) & 3) << 6) + 576),
          -(__int64)((v22 - v18) >> 12));
      }
      else
      {
        MmUnlockPages(v12);
      }
      ++dword_140E2F164;
    }
    if ( BugCheckParameter2 )
    {
      v15 = BugCheckParameter2;
      v16 = v26
          + (((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 34) << 32) | *(unsigned int *)(BugCheckParameter2 + 52));
      *(_DWORD *)(BugCheckParameter2 + 52) += v26;
      *(_BYTE *)(v15 + 34) = BYTE4(v16);
      v17 = v27 - v26;
      v27 -= v26;
      if ( v27 )
      {
        MiReturnFullProcessCommitment(v24, v17);
      }
      MiUnlockAndDereferenceVad(BugCheckParameter2);
    }
    return (unsigned int)v8;
  }
  return result;
}
