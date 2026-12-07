/*
 * XREFs of ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 * Callers:
 *     ?DxgEscapeEvict@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 *     ?DxgEscapeSuspendResumeProcess@@YAJPEAU_D3DKMT_ESCAPE@@PEAXPEAVDXGADAPTER@@1_N3@Z
 *     DxgkChangeVideoMemoryReservationInternal
 *     DxgkGetProcessDeviceRemovalSupport
 *     DxgkGetProcessSchedulingPriorityBand
 *     DxgkGetProcessSchedulingPriorityClass
 *     DxgkQueryProcessOfferInfo
 *     DxgkQueryVideoMemoryInfo
 *     DxgkQueryVidPnExclusiveOwnership
 *     DxgkReleaseProcessVidPnSourceOwners
 *     DxgkSetProcessSchedulingPriorityBand
 *     DxgkSetProcessSchedulingPriorityClass
 *     DxgkTrimProcessCommitment
 *     DxgpAcquireExclusiveEngineAccessImpl
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

struct DXGPROCESS *__fastcall DXGPROCESSMUTEXBYHANDLE::GetProcess(DXGPROCESSMUTEXBYHANDLE *this)
{
  if ( !*((_BYTE *)this + 28) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1859;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_Acquired != FALSE", 1859LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*((_QWORD *)this + 2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1860;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pProcess != NULL", 1860LL, 0LL, 0LL, 0LL, 0LL);
  }
  return (struct DXGPROCESS *)*((_QWORD *)this + 2);
}
