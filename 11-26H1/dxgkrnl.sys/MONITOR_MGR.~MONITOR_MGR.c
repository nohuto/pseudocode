/*
 * XREFs of ??1MONITOR_MGR@@UEAA@XZ
 * Callers:
 *     ??_EMONITOR_MGR@@UEAAPEAXI@Z
 * Callees:
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@AEBV0@@Z
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?_DestroyPhysicalMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_DestroySimulatedMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_ReleaseMonitorPendingEvent@MONITOR_MGR@@SAXPEAU_MONITOR_PENDING_EVENT@@@Z
 *     ?_SweepParkedUsb4PoFxRefs@MONITOR_MGR@@AEAAXK@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?reset@?$unique_ptr@VUSB4_POWERON_WORK_QUEUE@@U?$default_delete@VUSB4_POWERON_WORK_QUEUE@@@wistd@@@wistd@@QEAAXPEAVUSB4_POWERON_WORK_QUEUE@@@Z
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall MONITOR_MGR::~MONITOR_MGR(MONITOR_MGR *this)
{
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  _QWORD **v6; // rdi
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  struct DXGMONITOR *v9; // rdx
  MONITOR_REF_ACCESSOR *v10; // rdx
  _QWORD **v11; // rsi
  _QWORD *v12; // rdi
  _QWORD *v13; // rax
  _KEVENT *v14; // rcx
  _BYTE v15[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+28h] [rbp-30h]
  _BYTE v17[8]; // [rsp+30h] [rbp-28h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v18; // [rsp+38h] [rbp-20h]
  _BYTE v19[24]; // [rsp+40h] [rbp-18h] BYREF

  v17[0] = 0;
  *(_QWORD *)this = &MONITOR_MGR::`vftable'{for `DxgMonitor::IMonitorAdapterInterface'};
  *((_QWORD *)this + 1) = &MONITOR_MGR::`vftable'{for `DxgMonitor::IMonitorEventSource'};
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v17, 0LL, 0x18u, 0);
  v2 = v18;
  v6 = (_QWORD **)((char *)this + 40);
  *(_QWORD *)(WdLogNewEntry5_WdTrace(v4, v3, v5) + 24) = this;
  WdLogGlobalForLineNumber = 188;
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == v6 )
    {
      break;
    }
    if ( (_QWORD **)v7[1] != v6 || (v8 = (_QWORD *)*v7, *(_QWORD **)(*v7 + 8LL) != v7) )
    {
LABEL_20:
      __fastfail(3u);
    }
    *v6 = v8;
    v9 = (struct DXGMONITOR *)(v7 - 19);
    v8[1] = v6;
    if ( !v7 )
    {
      v9 = 0LL;
    }
    MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v15, v9);
    if ( *(_DWORD *)(v16 + 280) == 1 )
    {
      MONITOR_MGR::_DestroyPhysicalMonitor(this, (const struct MONITOR_REF_ACCESSOR *)v15, v2);
    }
    else
    {
      if ( *(_QWORD *)(v16 + 296) )
      {
        MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR(
          (MONITOR_REF_ACCESSOR *)v19,
          (const struct MONITOR_REF_ACCESSOR *)(v16 + 288));
        MONITOR_REF_ACCESSOR::Release(v10);
        MONITOR_MGR::_DestroyPhysicalMonitor(this, (const struct MONITOR_REF_ACCESSOR *)v19, v2);
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v19);
      }
      MONITOR_MGR::_DestroySimulatedMonitor(this, (const struct MONITOR_REF_ACCESSOR *)v15);
    }
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v15);
  }
  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
  {
    MONITOR_MGR::_SweepParkedUsb4PoFxRefs(this, 0xFFFFFFFF);
  }
  v11 = (_QWORD **)((char *)this + 72);
  while ( 1 )
  {
    v12 = *v11;
    if ( *v11 == v11 )
    {
      break;
    }
    if ( (_QWORD **)v12[1] != v11 )
    {
      goto LABEL_20;
    }
    v13 = (_QWORD *)*v12;
    if ( *(_QWORD **)(*v12 + 8LL) != v12 )
    {
      goto LABEL_20;
    }
    *v11 = v13;
    v13[1] = v11;
    WdLogSingleEntry2(2LL, v12[2], v12[3]);
    WdLogGlobalForLineNumber = 269;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
  }
  v14 = (_KEVENT *)*((_QWORD *)this + 94);
  if ( v14 )
  {
    KeSetEvent(v14 + 1, 0, 0);
    MONITOR_MGR::_ReleaseMonitorPendingEvent(*((struct _MONITOR_PENDING_EVENT **)this + 94));
    *((_QWORD *)this + 94) = 0LL;
  }
  if ( *((MONITOR_MGR **)this + 7) != (MONITOR_MGR *)((char *)this + 56) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 313;
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v17);
  DXGFASTMUTEX::~DXGFASTMUTEX((MONITOR_MGR *)((char *)this + 216));
  DXGFASTMUTEX::~DXGFASTMUTEX((MONITOR_MGR *)((char *)this + 168));
  DXGFASTMUTEX::~DXGFASTMUTEX((MONITOR_MGR *)((char *)this + 112));
  wistd::unique_ptr<USB4_POWERON_WORK_QUEUE,wistd::default_delete<USB4_POWERON_WORK_QUEUE>>::reset(
    (USB4_POWERON_WORK_QUEUE **)this + 12,
    0LL);
}
