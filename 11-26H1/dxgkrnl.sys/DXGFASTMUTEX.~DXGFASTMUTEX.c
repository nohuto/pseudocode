/*
 * XREFs of ??1DXGFASTMUTEX@@QEAA@XZ
 * Callers:
 *     ??1_OUTPUTDUPL_CONTEXTLIST@@QEAA@XZ
 *     ??1ADAPTER_DISPLAY@@QEAA@XZ
 *     ??1ADAPTER_RENDER@@QEAA@XZ
 *     ??1BLTQUEUE@@QEAA@XZ
 *     ??1CSERIALIZEDWORKQUEUE@@QEAA@XZ
 *     ??1DISPLAY_MUX_MGR@@QEAA@XZ
 *     ??1DISPLAY_SOURCE@@QEAA@XZ
 *     ??1DXGADAPTERSOURCEHASH@@QEAA@XZ
 *     ??1DXGBLACKBOX@@QEAA@XZ
 *     ??1DXGCHANNELENDPOINTPROXY@@UEAA@XZ
 *     ??1DXGDIAGNOSTICS@@QEAA@XZ
 *     ??1DXGDISPLAYMANAGEROBJECT@@UEAA@XZ
 *     ??1DXGDISPLAYMANAGERSOURCEOBJECT@@UEAA@XZ
 *     ??1DXGGLOBAL@@EEAA@XZ
 *     ??1DXGKEYEDMUTEX@@QEAA@XZ
 *     ??1DXGMONITOR@@UEAA@XZ
 *     ??1DXGPROCESS@@MEAA@XZ
 *     ??1DXGPROTECTEDSESSION@@QEAA@XZ
 *     ??1DXGRESOURCE@@QEAA@XZ
 *     ??1DXGSESSIONDATA@@QEAA@XZ
 *     ??1DXGSESSIONMGR@@QEAA@XZ
 *     ??1DXGSHAREDRESOURCEACCESS@@QEAA@XZ
 *     ??1DXGSWAPCHAIN@@QEAA@XZ
 *     ??1DXGSYNCOBJECT@@IEAA@XZ
 *     ??1DXGVAILGUESTOBJECT@@IEAA@XZ
 *     ??1DXGVAILOBJECT@@UEAA@XZ
 *     ??1DXGVMBUSCHANNEL@@UEAA@XZ
 *     ??1EDIDCACHE@DxgMonitor@@UEAA@XZ
 *     ??1Lockable@@UEAA@XZ
 *     ??1LongPowerButtonHoldListener@@QEAA@XZ
 *     ??1MONITOR_MGR@@UEAA@XZ
 *     ??1MonitorGammaState@DxgMonitor@@QEAA@XZ
 *     ??1OUTPUTDUPL_SESSION_MGR@@QEAA@XZ
 *     ??1QDC_CACHE@@QEAA@XZ
 *     ??1USB4_HOSTROUTER_MGR@@QEAA@XZ
 *     ??1USB4_POWERON_WORK_QUEUE@@QEAA@XZ
 *     ??1Usb4HostRouterPoFxRefv2@DxgMonitor@@UEAA@XZ
 *     ?reset@?$unique_ptr@VMonitorMipiDsiState@DxgMonitor@@U?$default_delete@VMonitorMipiDsiState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorMipiDsiState@DxgMonitor@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGFASTMUTEX::~DXGFASTMUTEX(DXGFASTMUTEX *this)
{
  if ( *((_QWORD *)this + 3) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 478;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"NULL == ReadPointerNoFence(&m_OwningThread)",
      478LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_DWORD *)this + 8) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 479;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 479LL, 0LL, 0LL, 0LL, 0LL);
  }
}
