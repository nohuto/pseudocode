/*
 * XREFs of ?MonitorSetAppOverride@@YAJPEAUHDXGMONITOR__@@U_GUID@@1I_K_NPEBU_UNICODE_STRING@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??1MonitorEventDeferral@@UEAA@XZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?FlushEventsWithContext@MonitorEventDeferral@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?OnUsageUpdated@DXGMONITOR@@QEAAXAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 *     ?RecordFeatureUsage@DXGGLOBAL@@QEAAJW4_DxgKrnlFeature@1@K@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?SetAppOverride@MonitorUsageState@DxgMonitor@@QEAAJU_GUID@@0I_K_NPEBU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 *     memcmp
 *     memset
 */

__int64 __fastcall MonitorSetAppOverride(
        struct HDXGMONITOR__ *a1,
        struct _GUID *a2,
        struct _GUID *a3,
        int a4,
        unsigned __int64 a5,
        bool a6,
        const struct _UNICODE_STRING *a7)
{
  unsigned int v11; // ebx
  DXGMONITOR *v12; // rdi
  __int64 v13; // rax
  struct _GUID v14; // xmm1
  int v15; // eax
  __int64 v16; // r8
  struct DXGGLOBAL *Global; // rax
  unsigned int v18; // ebx
  _BYTE v20[8]; // [rsp+40h] [rbp-C0h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v21; // [rsp+48h] [rbp-B8h]
  DXGMONITOR *v22; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v23[24]; // [rsp+58h] [rbp-A8h] BYREF
  struct _GUID v24; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID Buf1; // [rsp+80h] [rbp-80h] BYREF
  void **v26; // [rsp+90h] [rbp-70h] BYREF
  __int64 v27; // [rsp+98h] [rbp-68h]
  _BYTE v28[96]; // [rsp+A0h] [rbp-60h] BYREF
  int v29; // [rsp+100h] [rbp+0h]

  if ( a1 )
  {
    v27 = 0LL;
    v26 = &MonitorEventDeferral::`vftable';
    memset(v28, 0, sizeof(v28));
    v29 = 0;
    MONITOR_MGR::AcquireMonitorExclusive(&v22, (__int64)a1);
    v12 = v22;
    if ( v22 )
    {
      v13 = *((_QWORD *)v22 + 21);
      v14 = *a2;
      v24 = *a3;
      Buf1 = v14;
      v27 = (v13 + 8) & -(__int64)(v13 != 0);
      v15 = DxgMonitor::MonitorUsageState::SetAppOverride(
              *((DxgMonitor::MonitorUsageState **)v22 + 30),
              &Buf1,
              &v24,
              a4,
              a5,
              a6,
              a7);
      v11 = v15;
      if ( v15 >= 0 )
      {
        if ( !memcmp(a2, &GUID_MONITOR_OVERRIDE_PSEUDO_SPECIALIZED, 0x10uLL) )
        {
          Global = DXGGLOBAL::GetGlobal();
          DXGGLOBAL::RecordFeatureUsage((__int64)Global, 12, 1);
        }
        LOBYTE(v16) = 1;
        DXGMONITOR::OnUsageUpdated(v12, (struct DxgMonitor::IMonitorDeferredEventSource *)&v26, v16);
        v18 = *(_DWORD *)(*((_QWORD *)v12 + 30) + 16LL);
        MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)&v22);
        v20[0] = 0;
        CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v20, 0LL, 0x43u, v18);
        MonitorEventDeferral::FlushEventsWithContext((MonitorEventDeferral *)&v26, v21);
        CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v20);
        v11 = 0;
      }
      else
      {
        WdLogSingleEntry1(2LL, v15);
        WdLogGlobalForLineNumber = 6622;
        MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)&v22);
      }
      MonitorEventDeferral::~MonitorEventDeferral((MonitorEventDeferral *)&v26);
    }
    else
    {
      v11 = -1073741275;
      WdLogSingleEntry1(2LL, -1073741275LL);
      WdLogGlobalForLineNumber = 6617;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v23);
      if ( v22 )
      {
        MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)((char *)v22 + 40));
      }
      v26 = &MonitorEventDeferral::`vftable';
      if ( v27 && v29 )
      {
        MonitorEventDeferral::FlushEventsWithContext((MonitorEventDeferral *)&v26, 0LL);
      }
    }
  }
  else
  {
    v11 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6609;
  }
  return v11;
}
