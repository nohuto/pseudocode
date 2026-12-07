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

void __fastcall MiFreeToSubAllocatedRegion(ULONG_PTR BugCheckParameter2, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  __int64 Process; // r12
  unsigned __int64 LockedVadEvent; // rbp
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdi
  unsigned int v12; // ebx
  unsigned __int64 v13; // rsi
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned int v16; // r9d
  unsigned int v17; // edx
  bool v18; // bl
  unsigned __int64 v19; // r11
  unsigned __int64 v20; // r8
  int v21; // r10d
  __int64 v22; // rax
  _QWORD *v23; // rax
  __int64 v24; // rcx
  _QWORD *v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  struct _KTHREAD *CurrentThread; // [rsp+28h] [rbp-50h]

  CurrentThread = KeGetCurrentThread();
  Process = (__int64)CurrentThread->ApcState.Process;
  LockedVadEvent = MiLocateLockedVadEvent(BugCheckParameter2, 0x40u);
  if ( !LockedVadEvent )
  {
    goto LABEL_19;
  }
  v11 = *(unsigned int *)(BugCheckParameter2 + 24);
  v12 = *(unsigned __int8 *)(BugCheckParameter2 + 32);
  v13 = (unsigned __int64)(v10 + 4095) >> 12;
  LOCK_PAGE_TABLE_COMMITMENT(v9, Process);
  RtlClearBitsEx(LockedVadEvent + 24, (a3 - ((v11 | ((unsigned __int64)v12 << 32)) << 12)) >> 12, v13);
  *(_DWORD *)(LockedVadEvent + 64) -= v13;
  v14 = *(unsigned int *)(LockedVadEvent + 64);
  v15 = *(unsigned int *)(LockedVadEvent + 68);
  if ( v13 + v14 >= v15 && (unsigned int)v14 < (unsigned int)v15 )
  {
    v26 = 16LL * (*(_DWORD *)(LockedVadEvent + 72) & 3) + *(_QWORD *)(Process + 1040) + 1160LL;
    v27 = *(_QWORD *)v26;
    if ( *(_QWORD *)(*(_QWORD *)v26 + 8LL) != v26 )
    {
      goto LABEL_23;
    }
    *(_QWORD *)(LockedVadEvent + 48) = v26;
    *(_QWORD *)(LockedVadEvent + 40) = v27;
    *(_QWORD *)(v27 + 8) = LockedVadEvent + 40;
    *(_QWORD *)v26 = LockedVadEvent + 40;
  }
  v16 = 0;
  v17 = 1;
  v18 = *(_DWORD *)(LockedVadEvent + 64) == 0;
  v19 = a3 + a4 - 1;
  v20 = *(_QWORD *)(BugCheckParameter2 + 56) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( !v20 )
  {
    goto LABEL_12;
  }
  v21 = 0;
  do
  {
    if ( *(_WORD *)(v20 + 8) == 2 )
    {
      v22 = PfpPartitionToParent(v20 + 24);
      if ( a3 <= *(_QWORD *)(v20 + 32) && v19 >= (v22 & 0xFFFFFFFFFFFFF000uLL) && v16 <= v17 )
      {
        v16 += v17;
      }
    }
    v20 = *(_QWORD *)v20;
  }
  while ( v20 );
  if ( v21 != v17 )
  {
LABEL_12:
    v18 = 0;
  }
  if ( v16 != v17 )
  {
    v17 = 0;
  }
  if ( v18 )
  {
    v23 = (_QWORD *)(LockedVadEvent + 40);
    v24 = *(_QWORD *)(LockedVadEvent + 40);
    if ( *(_QWORD *)(v24 + 8) == LockedVadEvent + 40 )
    {
      v25 = *(_QWORD **)(LockedVadEvent + 48);
      if ( (_QWORD *)*v25 == v23 )
      {
        *v25 = v24;
        *(_QWORD *)(v24 + 8) = v25;
        *v23 = 0LL;
        *(_QWORD *)(LockedVadEvent + 48) = 0LL;
        goto LABEL_18;
      }
    }
LABEL_23:
    __fastfail(3u);
  }
  if ( v17 )
  {
    MiDecommitRegion(BugCheckParameter2, a3, v19);
  }
LABEL_18:
  UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, Process);
  if ( !v18 )
  {
LABEL_19:
    MiUnlockAndDereferenceVad(BugCheckParameter2);
    return;
  }
  MiDeleteVad(BugCheckParameter2, 0LL, 0x40000000);
}
