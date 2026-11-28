/*
 * XREFs of ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ @ 0x1801C26C8
 * Callers:
 *     _CAutoplayHandler::Invoke_::_1_::dtor$4 @ 0x1805D2605 (_CAutoplayHandler--Invoke_--_1_--dtor$4.c)
 *     _CAutoplayHandler::InvokeVerb_::_1_::dtor$1 @ 0x1805D2617 (_CAutoplayHandler--InvokeVerb_--_1_--dtor$1.c)
 *     _CInitializeAutoPlayForegroundControl::ShutdownTrustedComponentForegroundControl_::_1_::dtor$0 @ 0x1805D505C (_CInitializeAutoPlayForegroundControl--ShutdownTrustedComponentForegroundControl_--_1_--dtor$0.c)
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::dtor$9 @ 0x1805D50A4 (_CAutoPlayParams--PromptUserWinUI_--_1_--dtor$9.c)
 *     _CDeviceEventHandler::s_LaunchDXP_::_1_::dtor$2 @ 0x1805D5295 (_CDeviceEventHandler--s_LaunchDXP_--_1_--dtor$2.c)
 *     _s_ProcessWinUIDeviceArrival_::_1_::dtor$9 @ 0x1805D52B9 (_s_ProcessWinUIDeviceArrival_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

void __fastcall CCritSecDelayInitBase::AutoLock::~AutoLock(LPCRITICAL_SECTION *this)
{
  LeaveCriticalSection(*this);
}
