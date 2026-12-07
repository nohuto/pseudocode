/*
 * XREFs of KdpSymbol
 * Callers:
 *     KdpTrap
 * Callees:
 *     KdEnterDebugger
 *     KdExitDebugger
 *     KdpCopyContext
 *     KdpReportLoadSymbolsStateChange
 *     KiRestoreProcessorControlState
 *     KiSaveProcessorControlState
 */

void __fastcall KdpSymbol(unsigned __int16 *a1, __int64 *a2, char a3, char a4, __int64 a5, __int64 a6, __int64 a7)
{
  bool v10; // al
  struct _KPRCB *CurrentPrcb; // rsi
  bool v12; // r14
  int v13; // edx
  int v14; // ebx
  __int64 v15; // rcx

  if ( !a4 && !(_BYTE)KdDebuggerNotPresent )
  {
    v10 = KdEnterDebugger(a6, a7);
    CurrentPrcb = KeGetCurrentPrcb();
    v12 = v10;
    KiSaveProcessorControlState((__int64)&CurrentPrcb->ProcessorState, v13);
    KdpCopyContext((__int64)CurrentPrcb->Context, *(_DWORD *)(a5 + 48) & CurrentPrcb->ContextFlagsInit, a5);
    KdpReportLoadSymbolsStateChange(a1, a2, a3, (__int64)CurrentPrcb->Context);
    v14 = *(_DWORD *)(a5 + 48);
    KdpCopyContext(a5, v14 & CurrentPrcb->ContextFlagsInit, (__int64)CurrentPrcb->Context);
    *(_DWORD *)(a5 + 48) = v14;
    KiRestoreProcessorControlState((__int64)&CurrentPrcb->ProcessorState);
    LOBYTE(v15) = v12;
    KdExitDebugger(v15);
  }
}
