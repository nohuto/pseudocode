/*
 * XREFs of KeRestoreExtendedAndSupervisorState
 * Callers:
 *     DifKeRestoreExtendedProcessorStateWrapper
 *     KeRestoreExtendedProcessorState
 *     PnprQuiesceProcessorDpc
 *     PopHandleNextState
 * Callees:
 *     KeFreeXStateContext
 *     KiCheckForKernelApcDelivery
 *     RtlXRestore
 *     RtlXRestoreS
 */

void __fastcall KeRestoreExtendedAndSupervisorState(ULONG_PTR BugCheckParameter3)
{
  unsigned __int8 CurrentIrql; // r10
  struct _KTHREAD *CurrentThread; // r9
  __int16 v4; // r11
  unsigned __int8 v5; // al
  ULONG_PTR v6; // rcx
  ULONG_PTR v7; // r8
  ULONG_PTR SparePtr; // r8
  unsigned __int64 v9; // rdx
  bool v10; // zf
  __int64 v11; // rcx

  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentIrql > 2u )
  {
    KeBugCheckEx(0x131u, 1uLL, CurrentIrql, 0LL, 0LL);
  }
  v4 = 1;
  if ( CurrentIrql || (CurrentThread->ApcState.InProgressFlags & 1) != 0 )
  {
    v5 = CurrentIrql + 1;
  }
  else
  {
    v5 = 0;
  }
  v6 = *(unsigned __int8 *)(BugCheckParameter3 + 16);
  if ( (_BYTE)v6 != v5 )
  {
    KeBugCheckEx(0x131u, 4uLL, v6, v5, 0LL);
  }
  v7 = *(_QWORD *)(BugCheckParameter3 + 8);
  if ( (struct _KTHREAD *)v7 != CurrentThread )
  {
    KeBugCheckEx(0x131u, 3uLL, v7, (ULONG_PTR)CurrentThread, 0LL);
  }
  if ( !CurrentIrql )
  {
    --CurrentThread->SpecialApcDisable;
  }
  SparePtr = (ULONG_PTR)CurrentThread->WaitBlock[1].SparePtr;
  if ( SparePtr != BugCheckParameter3 )
  {
    KeBugCheckEx(0x131u, 7uLL, SparePtr, BugCheckParameter3, 0LL);
  }
  CurrentThread->WaitBlock[1].SparePtr = *(PVOID *)BugCheckParameter3;
  v9 = *(_QWORD *)(BugCheckParameter3 + 24);
  if ( (KeFeatureBits & 0x800000) != 0 )
  {
    if ( CurrentIrql == 2 && (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      v10 = (~(SharedUserData.XState.EnabledFeatures | KeEnabledSupervisorXStateFeatures) & v9) == 0;
    }
    else
    {
      v10 = (~(SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & v9) == 0;
    }
  }
  else
  {
    v10 = (v9 & 0xFFFFFFFFFFFFFFFCuLL) == 0;
  }
  if ( (v9 & 0x80000) != 0 || !v10 )
  {
    KeBugCheckEx(0x131u, 0LL, KeFeatureBits & 0x800000, (unsigned int)v9, HIDWORD(v9));
  }
  if ( v9 && (KeFeatureBits & 0x800000) != 0 )
  {
    v11 = *(_QWORD *)(BugCheckParameter3 + 40);
    if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      RtlXRestoreS(v11, v9);
    }
    else
    {
      RtlXRestore(v11, v9);
    }
  }
  if ( CurrentIrql < (unsigned __int8)v4 )
  {
    v10 = v4 + CurrentThread->SpecialApcDisable == 0;
    CurrentThread->SpecialApcDisable += v4;
    if ( v10 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( *(_QWORD *)(BugCheckParameter3 + 48) )
  {
    KeFreeXStateContext(BugCheckParameter3 + 24);
  }
}
