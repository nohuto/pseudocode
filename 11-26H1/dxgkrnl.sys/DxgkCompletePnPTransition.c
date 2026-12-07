/*
 * XREFs of DxgkCompletePnPTransition
 * Callers:
 *     DpiFdoHandleDevicePower
 *     DpiFdoHandleStopDevice
 *     DpiFdoStartAdapterThreadImpl
 *     DpiFdoStopAdapter
 *     DpiFinishPnPTransitionCallback
 * Callees:
 *     ?CompletePnPTransition@DXGSESSIONMGR@@QEAAXPEAX@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

void __fastcall DxgkCompletePnPTransition(char *a1)
{
  struct DXGGLOBAL *Global; // rax

  if ( a1 )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSESSIONMGR::CompletePnPTransition(*((DXGSESSIONMGR **)Global + 123), a1);
  }
}
