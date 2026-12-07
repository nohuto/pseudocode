/*
 * XREFs of ?PreallocateNextBatch@CApplicationChannel@DirectComposition@@IEAAXK@Z
 * Callers:
 *     ?BeginDuplicateResource@CSystemChannel@DirectComposition@@QEAAJVResourceHandle@@I@Z
 *     ?BoostCompositorClock@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 *     ?DesktopCaptureBits@CSystemChannel@DirectComposition@@QEAAJU_LUID@@HHIIW4DXGI_FORMAT@@PEAX2@Z
 *     ?EnableMMCSS@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 *     ?Synchronize@CSystemChannel@DirectComposition@@QEAAJPEAX_N@Z
 *     NtDCompositionSynchronize
 * Callees:
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 */

void __fastcall DirectComposition::CApplicationChannel::PreallocateNextBatch(
        DirectComposition::CApplicationChannel *this,
        int a2)
{
  if ( !a2 )
  {
    a2 = *((_DWORD *)this + 106) + 1;
  }
  if ( !*((_QWORD *)this + 22) )
  {
    *((_QWORD *)this + 22) = DirectComposition::CApplicationChannel::GetBatchFragment(this, a2, 0, 0, 1);
  }
}
