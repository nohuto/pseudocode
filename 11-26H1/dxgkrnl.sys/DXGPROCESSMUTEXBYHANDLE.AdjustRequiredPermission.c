/*
 * XREFs of ?AdjustRequiredPermission@DXGPROCESSMUTEXBYHANDLE@@QEAAXK@Z
 * Callers:
 *     DxgkQueryVidPnExclusiveOwnership
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGPROCESSMUTEXBYHANDLE::AdjustRequiredPermission(DXGPROCESSMUTEXBYHANDLE *this)
{
  if ( *((_BYTE *)this + 28) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1871;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_Acquired == FALSE", 1871LL, 0LL, 0LL, 0LL, 0LL);
  }
  *((_DWORD *)this + 6) = 1024;
}
