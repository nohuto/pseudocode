/*
 * XREFs of ??_GCSetSlideshowState@@QEAAPEAXI@Z
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ??1CSetSlideshowState@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CSetSlideshowState *__fastcall CSetSlideshowState::`scalar deleting destructor'(CSetSlideshowState *this)
{
  CSetSlideshowState::~CSetSlideshowState(this);
  CZeroInitNew::operator delete(this);
  return this;
}
