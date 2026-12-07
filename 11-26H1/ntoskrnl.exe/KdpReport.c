/*
 * XREFs of KdpReport
 * Callers:
 *     KdpTrap
 * Callees:
 *     KdEnterDebugger
 *     KdExitDebugger
 *     KdpCopyContext
 *     KdpReportExceptionStateChange
 *     KiRestoreProcessorControlState
 *     KiSaveProcessorControlState
 */

char __fastcall KdpReport(__int64 a1, __int64 a2, _BYTE *a3, __int64 a4, __int64 a5, char a6)
{
  int v7; // r9d
  char v9; // si
  bool v10; // al
  struct _KPRCB *CurrentPrcb; // rbx
  bool v12; // r15
  int v13; // edx
  char v14; // al
  int v15; // esi
  char v16; // r14
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  char result; // al

  v7 = *(_DWORD *)a3;
  if ( (unsigned int)(*(_DWORD *)a3 + 2147483645) <= 1
    || v7 == -1073740768
    || (unsigned int)(v7 - 1073741854) <= 1
    || (NtGlobalFlag & 1) != 0 )
  {
    v9 = a6;
    if ( a6 || (unsigned int)v7 > 0x4000001D && v7 != -1073741769 && v7 < 1073741856 )
    {
      goto LABEL_6;
    }
    return 0;
  }
  v9 = a6;
  if ( !a6 )
  {
    return 0;
  }
LABEL_6:
  v10 = KdEnterDebugger(a1, a2);
  CurrentPrcb = KeGetCurrentPrcb();
  v12 = v10;
  KdpCopyContext((__int64)CurrentPrcb->Context, *(_DWORD *)(a4 + 48) & CurrentPrcb->ContextFlagsInit, a4);
  KiSaveProcessorControlState((__int64)&CurrentPrcb->ProcessorState, v13);
  v14 = KdpReportExceptionStateChange(a3, (__int64)CurrentPrcb->Context, v9);
  v15 = *(_DWORD *)(a4 + 48);
  v16 = v14;
  KdpCopyContext(a4, v15 & CurrentPrcb->ContextFlagsInit, (__int64)CurrentPrcb->Context);
  *(_DWORD *)(a4 + 48) = v15;
  if ( (KeKernelCetWrssEnabledScenarios & 2) != 0 && (v15 & 0x100080) == 0x100080 )
  {
    v17 = *(int *)(a4 + 1256);
    v18 = *(_QWORD *)(a4 + 248);
    if ( *(_QWORD *)(v17 + a4 + 1240) != v18 )
    {
      *(_WORD *)(v17 + a4 + 1250) |= 1u;
      *(_QWORD *)(v17 + a4 + 1240) = v18;
    }
  }
  KiRestoreProcessorControlState((__int64)&CurrentPrcb->ProcessorState);
  LOBYTE(v19) = v12;
  KdExitDebugger(v19);
  result = v16;
  KdpControlCPressed = 0;
  return result;
}
