/*
 * XREFs of ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 * Callers:
 *     ??1DXGGLOBAL@@EEAA@XZ
 *     ?AcquireAdapterOrdinal@DXGGLOBAL@@QEAAKE@Z
 *     ?GetKmdProcessHandle@DXGPROCESS@@QEBAPEAXI@Z
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?Initialize@DXGDEVICE@@QEAAJEE@Z
 *     ?Initialize@DXGPROCESS@@QEAAJPEAX@Z
 *     ?ReleaseAdapterOrdinal@DXGGLOBAL@@QEAAXK@Z
 *     DXGGLOBAL_GetMaximumGlobalAdapterCount
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::GetMaximumGlobalAdapterCount(DXGGLOBAL *this)
{
  if ( *((_DWORD *)this + 345) )
  {
    return *((unsigned int *)this + 345);
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 3032;
  DxgkLogInternalTriageEvent(
    0LL,
    262146LL,
    0xFFFFFFFFLL,
    L"m_MaximumGlobalAdapterCount > 0",
    3032LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return *((unsigned int *)this + 345);
}
