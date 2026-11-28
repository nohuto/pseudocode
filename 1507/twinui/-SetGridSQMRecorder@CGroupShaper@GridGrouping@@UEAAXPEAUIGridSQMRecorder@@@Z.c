/*
 * XREFs of ?SetGridSQMRecorder@CGroupShaper@GridGrouping@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x1801BB2C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GridGrouping::CGroupShaper::SetGridSQMRecorder(
        GridGrouping::CGroupShaper *this,
        struct IGridSQMRecorder *a2)
{
  Microsoft::WRL::ComPtr<IGridSQMRecorder>::operator=((__int64 *)this + 11, (__int64)a2);
}
