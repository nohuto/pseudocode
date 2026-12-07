/*
 * XREFs of ??1DeferWindowPosHelper@@QEAA@XZ
 * Callers:
 *     ?AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ
 *     _CColumnDlg::AdjustDialogHeightToFitWithinMonitor_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall DeferWindowPosHelper::~DeferWindowPosHelper(void **this)
{
  void *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    EndDeferWindowPos(v1);
  }
}
