/*
 * XREFs of ViCtxCheckAndReleaseIsrState
 * Callers:
 *     ViCtxIsr
 *     ViCtxIsrMessageBased
 * Callees:
 *     CarReportRuleViolationFromNt
 *     RtlXSave
 *     VfErrorStoreTriageInformation
 *     VfUtilDbgPrint
 *     ViCtxEqualExtendedState
 */

__int64 __fastcall ViCtxCheckAndReleaseIsrState(__int64 a1, const void *a2)
{
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v5; // si
  int v6; // eax
  ULONG_PTR v7; // r9
  ULONG_PTR v8; // rdx
  ULONG_PTR v9; // rax
  int v10; // ecx

  CurrentIrql = KeGetCurrentIrql();
  v5 = *(_BYTE *)(a1 + 8);
  *(_BYTE *)(a1 + 9) = CurrentIrql;
  if ( v5 != CurrentIrql
    || (*(_DWORD *)(a1 + 4) & 2) != 0
    && (RtlXSave(*(_DWORD **)(a1 + 64), ViCtxXStateEnabledMask),
        v5 = *(_BYTE *)(a1 + 8),
        !ViCtxEqualExtendedState(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 64), v5 == 0)) )
  {
    v6 = *(unsigned __int8 *)(a1 + 9);
    if ( v5 == (_BYTE)v6 )
    {
      VfUtilDbgPrint(
        "Interrupt Service Routine %p has changed extended thread context.\n"
        "Context saved before executing ISR: 0x%p. Context saved after executing ISR: 0x%p.\n",
        a2,
        *(const void **)(a1 + 32),
        *(const void **)(a1 + 64));
      v7 = *(_QWORD *)(a1 + 32);
      v8 = 272LL;
      v9 = *(_QWORD *)(a1 + 64);
    }
    else
    {
      VfUtilDbgPrint(
        "Interrupt Service Routine %p has changed IRQL.\nIRQL before executing ISR: %d. IRQL after executing ISR: %d.\n",
        a2,
        v5,
        v6);
      v7 = *(unsigned __int8 *)(a1 + 8);
      v8 = 273LL;
      v9 = *(unsigned __int8 *)(a1 + 9);
    }
    if ( (unsigned int)VfErrorStoreTriageInformation(196LL, v8, (ULONG_PTR)a2, v7, v9) )
    {
      CarReportRuleViolationFromNt(
        v10,
        qword_140FF39B0,
        qword_140FF39B8,
        qword_140FF39C0,
        qword_140FF39C8,
        7u,
        (unsigned __int64)a2);
      _InterlockedExchange(&VfErrorBugcheckDataReady, 0);
    }
  }
  *(_DWORD *)(a1 + 4) &= ~2u;
  return (unsigned int)_InterlockedExchange((volatile __int32 *)a1, 0);
}
