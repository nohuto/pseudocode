/*
 * XREFs of MiReplaceImportEntry
 * Callers:
 *     MiReplaceImportEntriesForVerifier
 *     MiReplacePatchImportEntry
 *     MmReplaceImportEntry
 * Callees:
 *     KeYieldProcessorEx
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiCaptureDirtyBitToPfn
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiGetAnyMultiplexedVm
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMapPageInHyperSpaceWorker
 *     MiReleasePageFileInfo
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUnmapPageInHyperSpaceWorker
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall MiReplaceImportEntry(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4)
{
  PVOID v6; // rax
  __int64 result; // rax
  ULONG_PTR v8; // r15
  _KPROCESS *AnyMultiplexedVm; // rsi
  unsigned __int64 v10; // rbp
  char v11; // r12
  unsigned __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  ULONG_PTR v15; // rdi
  int v16; // edi
  __int64 v17; // rdx
  ULONG_PTR *v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  _KSCHEDULING_GROUP_POLICY v23; // [rsp+88h] [rbp+20h] BYREF

  v23.Value = 0;
  v6 = RtlImageDirectoryEntryToData(*(PVOID *)(BugCheckParameter2 + 48), 1u, 0xCu, (PULONG)&v23);
  if ( !v6
    || !v23.Value
    || BugCheckParameter3 < (unsigned __int64)v6
    || BugCheckParameter3 >= (unsigned __int64)v6 + v23.Value )
  {
    KeBugCheckEx(0x1Au, 0x1014uLL, BugCheckParameter2, BugCheckParameter3, BugCheckParameter4);
  }
  _InterlockedIncrement64((volatile signed __int64 *)&stru_140E2D510.ThreadListEntry.Blink);
  result = MI_IS_PHYSICAL_ADDRESS(BugCheckParameter3);
  if ( (_DWORD)result )
  {
    *(_QWORD *)BugCheckParameter3 = BugCheckParameter4;
    return result;
  }
  v8 = (((BugCheckParameter3 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(1);
  v10 = 0LL;
  v11 = MiLockWorkingSetShared(AnyMultiplexedVm);
  while ( 1 )
  {
    if ( v10 )
    {
      if ( (((BugCheckParameter3 & 0xFFFFFFFFFFFFLL) >> 9) & 0xFF8) != 0 )
      {
        goto LABEL_12;
      }
      MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v10);
    }
    v10 = (((v8 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    MiLockPageTableInternal((__int64)AnyMultiplexedVm, v10, 0);
LABEL_12:
    v12 = *(_QWORD *)v8;
    if ( (*(_QWORD *)v8 & 1) == 0 )
    {
      MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v10);
      LOBYTE(v13) = v11;
      MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v13);
      goto LABEL_17;
    }
    v14 = (v12 >> 12) & 0xFFFFFFFFFFLL;
    v15 = 48 * v14 - 0x220000000000LL;
    if ( *(__int64 *)(v15 + 40) >= 0 )
    {
      break;
    }
    v16 = MiCopyOnWrite(BugCheckParameter3, (unsigned __int64 *)v8, -1LL, 0, 0LL);
    if ( v16 < 0 )
    {
      MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v10);
      LOBYTE(v17) = v11;
      MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v17);
      MiCopyOnWriteCheckConditions((__int64)AnyMultiplexedVm, v16, 0LL);
LABEL_17:
      MiLockWorkingSetShared(AnyMultiplexedVm);
      MiLockPageTableInternal((__int64)AnyMultiplexedVm, v10, 0);
    }
  }
  if ( (v12 & 0x42) != 0 )
  {
    *(_QWORD *)BugCheckParameter3 = BugCheckParameter4;
  }
  else
  {
    v18 = (ULONG_PTR *)(MiMapPageInHyperSpaceWorker(v14, 0LL, 0x80000000) + (BugCheckParameter3 & 0xFFF));
    *v18 = BugCheckParameter4;
    MiUnmapPageInHyperSpaceWorker((__int64)v18, 0x11u, 0x80000000);
    v23.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v23);
      }
      while ( *(__int64 *)(v15 + 24) < 0 );
    }
    v19 = MiCaptureDirtyBitToPfn(v15);
    v20 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v15 + 40) >> 43) & 0x3FFLL));
    _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v19 )
    {
      MiReleasePageFileInfo(v20, v19, 1);
    }
  }
  MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v10);
  LOBYTE(v21) = v11;
  MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v21);
  return result;
}
