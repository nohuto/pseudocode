/*
 * XREFs of MiFreeToSubAllocatedRegion
 * Callers:
 *     MiAllocateFromSubAllocatedRegion
 *     MmDeleteTeb
 * Callees:
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MiDecommitRegion
 *     MiDeleteVad
 *     MiLocateLockedVadEvent
 *     MiUnlockAndDereferenceVad
 *     PfpPartitionToParent
 *     RtlClearBitsEx
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

void __fastcall MiFreeToSubAllocatedRegion(ULONG_PTR BugCheckParameter2, __int64 a2, unsigned __int64 a3)
{
  __int64 Process; // r12
  unsigned __int64 LockedVadEvent; // rbp
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdi
  unsigned int v10; // ebx
  unsigned __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned int v14; // r9d
  unsigned int v15; // edx
  bool v16; // bl
  unsigned __int64 v17; // r8
  int v18; // r10d
  __int64 v19; // rax
  unsigned __int64 v20; // r11
  _QWORD *v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct _KTHREAD *CurrentThread; // [rsp+28h] [rbp-50h]

  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  LockedVadEvent = MiLocateLockedVadEvent(BugCheckParameter2, 0x40u);
  if ( !LockedVadEvent )
  {
    goto LABEL_19;
  }
  v9 = *(unsigned int *)(BugCheckParameter2 + 24);
  v10 = *(unsigned __int8 *)(BugCheckParameter2 + 32);
  v11 = (unsigned __int64)(v8 + 4095) >> 12;
  LOCK_PAGE_TABLE_COMMITMENT(v7, Process);
  RtlClearBitsEx(
    (_RTL_BITMAP_EX *)(LockedVadEvent + 24),
    (a3 - ((v9 | ((unsigned __int64)v10 << 32)) << 12)) >> 12,
    v11);
  *(_DWORD *)(LockedVadEvent + 64) -= v11;
  v12 = *(unsigned int *)(LockedVadEvent + 64);
  v13 = *(unsigned int *)(LockedVadEvent + 68);
  if ( v11 + v12 >= v13 && (unsigned int)v12 < (unsigned int)v13 )
  {
    v24 = 16LL * (*(_DWORD *)(LockedVadEvent + 72) & 3) + *(_QWORD *)(Process + 1040) + 1160LL;
    v25 = *(_QWORD *)v24;
    if ( *(_QWORD *)(*(_QWORD *)v24 + 8LL) != v24 )
    {
      goto LABEL_23;
    }
    *(_QWORD *)(LockedVadEvent + 48) = v24;
    *(_QWORD *)(LockedVadEvent + 40) = v25;
    *(_QWORD *)(v25 + 8) = LockedVadEvent + 40;
    *(_QWORD *)v24 = LockedVadEvent + 40;
  }
  v14 = 0;
  v15 = 1;
  v16 = *(_DWORD *)(LockedVadEvent + 64) == 0;
  v17 = *(_QWORD *)(BugCheckParameter2 + 56) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( !v17 )
  {
    goto LABEL_12;
  }
  v18 = 0;
  do
  {
    if ( *(_WORD *)(v17 + 8) == 2 )
    {
      v19 = PfpPartitionToParent(v17 + 24);
      if ( a3 <= *(_QWORD *)(v17 + 32) && v20 >= (v19 & 0xFFFFFFFFFFFFF000uLL) && v14 <= v15 )
      {
        v14 += v15;
      }
    }
    v17 = *(_QWORD *)v17;
  }
  while ( v17 );
  if ( v18 != v15 )
  {
LABEL_12:
    v16 = 0;
  }
  if ( v14 != v15 )
  {
    v15 = 0;
  }
  if ( v16 )
  {
    v21 = (_QWORD *)(LockedVadEvent + 40);
    v22 = *(_QWORD *)(LockedVadEvent + 40);
    if ( *(_QWORD *)(v22 + 8) == LockedVadEvent + 40 )
    {
      v23 = *(_QWORD **)(LockedVadEvent + 48);
      if ( (_QWORD *)*v23 == v21 )
      {
        *v23 = v22;
        *(_QWORD *)(v22 + 8) = v23;
        *v21 = 0LL;
        *(_QWORD *)(LockedVadEvent + 48) = 0LL;
        goto LABEL_18;
      }
    }
LABEL_23:
    __fastfail(3u);
  }
  if ( v15 )
  {
    MiDecommitRegion(BugCheckParameter2, a3);
  }
LABEL_18:
  UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, Process);
  if ( !v16 )
  {
LABEL_19:
    MiUnlockAndDereferenceVad(BugCheckParameter2);
    return;
  }
  MiDeleteVad(BugCheckParameter2, 0LL, 0x40000000);
}
