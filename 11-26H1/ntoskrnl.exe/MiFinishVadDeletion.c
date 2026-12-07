/*
 * XREFs of MiFinishVadDeletion
 * Callers:
 *     MiDeleteVad
 * Callees:
 *     KeLeaveCriticalRegionThread
 *     KeSignalGate
 *     MiDecrementVadsBeingDeleted
 *     MiDeleteVadHotPatchState
 *     MiGetVadWakeList
 *     MiRemoveVadCharges
 *     MiReturnVadQuotaCharges
 *     MiUnlockAndDereferenceVad
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

LONG __fastcall MiFinishVadDeletion(ULONG_PTR BugCheckParameter2, __int64 a2, unsigned __int64 a3, char a4)
{
  struct _KTHREAD *CurrentThread; // rsi
  BOOL v5; // r10d
  unsigned int v6; // ebp
  _KPROCESS *Process; // rdi
  int v9; // r14d
  volatile _KAFFINITY_EX *ActiveProcessors; // rcx
  __int64 v11; // r15
  unsigned __int64 VadWakeList; // rax
  _QWORD *v13; // rdi
  _QWORD *v15; // rbx

  CurrentThread = KeGetCurrentThread();
  v5 = 0;
  v6 = *(_DWORD *)(BugCheckParameter2 + 48);
  Process = CurrentThread->ApcState.Process;
  v9 = v6 & 0x80000;
  if ( (v6 & 0x80000) == 0 )
  {
    v5 = (*(unsigned int *)(BugCheckParameter2 + 52) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 34) << 32)) < 0x7FFFFFFFDLL;
  }
  if ( a3 <= *(_QWORD *)&Process[1].PrimaryGroup && (a4 & 1) == 0 )
  {
    *(_QWORD *)&Process[1].AutoBoostState.TreeCount = a2 + *(_QWORD *)&Process[1].AutoBoostState.TreeCount - a3 - 1;
  }
  ActiveProcessors = Process[2].ActiveProcessors;
  v11 = (__int64)&ActiveProcessors[3].StaticBitmap[12];
  _InterlockedAdd((volatile signed __int32 *)&ActiveProcessors[4].StaticBitmap[8], 1u);
  if ( MiVadPageSizes[(v6 >> 17) & 3] == 16 )
  {
    if ( v9 )
    {
      --ActiveProcessors[5].StaticBitmap[5];
    }
    else
    {
      --ActiveProcessors[5].StaticBitmap[6];
    }
  }
  MiReturnVadQuotaCharges(BugCheckParameter2, (ULONG_PTR)Process, v5);
  MiRemoveVadCharges(BugCheckParameter2, (ULONG_PTR)Process);
  UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, (__int64)Process);
  VadWakeList = MiGetVadWakeList(BugCheckParameter2, 1);
  *(_QWORD *)(BugCheckParameter2 + 16) = -1LL;
  v13 = (_QWORD *)VadWakeList;
  if ( VadWakeList )
  {
    --CurrentThread->KernelApcDisable;
  }
  if ( !v9 && (v6 & 0x1C) == 8 && (v6 & 0x600000) != 0 )
  {
    MiDeleteVadHotPatchState(BugCheckParameter2);
  }
  MiUnlockAndDereferenceVad(BugCheckParameter2);
  if ( v13 )
  {
    do
    {
      v15 = (_QWORD *)*v13;
      KeSignalGate((__int64)(v13 + 3), 1);
      v13 = v15;
    }
    while ( v15 );
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  return MiDecrementVadsBeingDeleted(v11);
}
