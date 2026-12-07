/*
 * XREFs of VidMmNotifyProcessStatusChange2
 * Callers:
 *     <none>
 * Callees:
 *     UpdateProcessStatusBudgetingInfo
 */

void __fastcall VidMmNotifyProcessStatusChange2(DXGPROCESS *a1)
{
  UpdateProcessStatusBudgetingInfo(a1);
}
