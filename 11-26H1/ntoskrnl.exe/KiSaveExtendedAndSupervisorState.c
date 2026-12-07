/*
 * XREFs of KiSaveExtendedAndSupervisorState
 * Callers:
 *     KeSaveExtendedAndSupervisorState
 *     KeSaveExtendedProcessorState
 * Callees:
 *     KeAllocateXStateContext
 *     KiCheckForKernelApcDelivery
 *     RtlXSave
 *     RtlXSaveS
 */

__int64 __fastcall KiSaveExtendedAndSupervisorState(ULONG_PTR BugCheckParameter3, void *a2, __int64 a3)
{
  unsigned __int8 CurrentIrql; // r14
  struct _KTHREAD *CurrentThread; // rdi
  ULONG_PTR v7; // r8
  unsigned __int8 v8; // bp
  __int64 SparePtr; // rdx
  ULONG_PTR v10; // r8
  bool v11; // zf
  ULONG_PTR v12; // r8
  ULONG_PTR v13; // rsi
  struct _KPRCB *CurrentPrcb; // rcx
  _XSAVE_AREA *ExtendedState; // rax
  __int64 result; // rax
  __int64 v17; // rcx

  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentIrql > 2u )
  {
    KeBugCheckEx(0x131u, 1uLL, CurrentIrql, 0LL, 0LL);
  }
  v7 = KeFeatureBits & 0x800000;
  if ( (_DWORD)v7 )
  {
    if ( CurrentIrql == 2 && (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      if ( (~(KeEnabledSupervisorXStateFeatures | SharedUserData.XState.EnabledFeatures) & BugCheckParameter3) == 0 )
      {
LABEL_6:
        v8 = CurrentIrql + 1;
        goto LABEL_7;
      }
LABEL_39:
      KeBugCheckEx(0x131u, 0LL, v7, (unsigned int)BugCheckParameter3, HIDWORD(BugCheckParameter3));
    }
    v11 = (~(SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & BugCheckParameter3) == 0;
  }
  else
  {
    v11 = (BugCheckParameter3 & 0xFFFFFFFFFFFFFFFCuLL) == 0;
  }
  if ( !v11 )
  {
    goto LABEL_39;
  }
  if ( CurrentIrql || (CurrentThread->ApcState.InProgressFlags & 1) != 0 )
  {
    goto LABEL_6;
  }
  v8 = 0;
LABEL_7:
  SparePtr = (__int64)CurrentThread->WaitBlock[1].SparePtr;
  if ( SparePtr )
  {
    v10 = *(unsigned __int8 *)(SparePtr + 16);
    if ( (unsigned __int8)v10 > v8 )
    {
      KeBugCheckEx(0x131u, 2uLL, v10, v8, 0LL);
    }
    v12 = *(_QWORD *)(SparePtr + 8);
    if ( (struct _KTHREAD *)v12 != CurrentThread )
    {
      KeBugCheckEx(0x131u, 3uLL, v12, (ULONG_PTR)CurrentThread, 0LL);
    }
  }
  v13 = (BugCheckParameter3 | SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & 0xFFFFFFFFFFF7FFFCuLL;
  if ( !v13 )
  {
    *((_DWORD *)a2 + 8) = 0;
    *((_QWORD *)a2 + 6) = 0LL;
    *((_QWORD *)a2 + 5) = 0LL;
LABEL_24:
    *((_QWORD *)a2 + 1) = CurrentThread;
    *((_BYTE *)a2 + 16) = v8;
    *((_QWORD *)a2 + 3) = v13;
    if ( !CurrentIrql )
    {
      --CurrentThread->SpecialApcDisable;
    }
    goto LABEL_26;
  }
  if ( CurrentIrql < 2u || SparePtr && *(_BYTE *)(SparePtr + 16) == v8 )
  {
    result = KeAllocateXStateContext((__int64)a2 + 24, SparePtr, SharedUserData.XState.AllFeatureSize);
    if ( (int)result < 0 )
    {
      return result;
    }
    goto LABEL_24;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  ExtendedState = CurrentPrcb->ExtendedState;
  *(_OWORD *)&ExtendedState->Header.Mask = 0LL;
  *(_OWORD *)ExtendedState->Header.Reserved2 = 0LL;
  *(_OWORD *)&ExtendedState->Header.Reserved2[2] = 0LL;
  *(_OWORD *)&ExtendedState->Header.Reserved2[4] = 0LL;
  *((_DWORD *)a2 + 8) = KeXStateLength;
  *((_QWORD *)a2 + 6) = 0LL;
  *((_QWORD *)a2 + 5) = CurrentPrcb->ExtendedState;
  *((_QWORD *)a2 + 1) = CurrentThread;
  *((_BYTE *)a2 + 16) = v8;
  *((_QWORD *)a2 + 3) = v13;
LABEL_26:
  *(_QWORD *)a2 = CurrentThread->WaitBlock[1].SparePtr;
  if ( v13 && (KeFeatureBits & 0x800000) != 0 )
  {
    v17 = *((_QWORD *)a2 + 5);
    if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      *(_QWORD *)(v17 + 520) = v13;
      RtlXSaveS(*((_QWORD *)a2 + 5), v13);
    }
    else
    {
      RtlXSave((_DWORD *)v17, v13);
    }
  }
  CurrentThread->WaitBlock[1].SparePtr = a2;
  CurrentThread->LastXStateSaveDebugInfo = (unsigned int)a2 & 0xFFFFF | (unsigned __int64)(a3 << 20);
  if ( !CurrentIrql )
  {
    v11 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v11 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return 0LL;
}
