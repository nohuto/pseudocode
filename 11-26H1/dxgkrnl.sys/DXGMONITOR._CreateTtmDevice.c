/*
 * XREFs of ?_CreateTtmDevice@DXGMONITOR@@QEAAJXZ
 * Callers:
 *     ?_DestroyAllSameTypeSimulatedMonitor@MONITOR_MGR@@QEAAJW4_DMM_VIDPN_MONITOR_TYPE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreateMonitorStep2@MONITOR_MGR@@QEAAJIAEBVMONITOR_REF_ACCESSOR@@0PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleRemoveSimulatedMonitor@MONITOR_MGR@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?OnUsageUpdated@DXGMONITOR@@QEAAXAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateTtmDevice@DXGSESSIONMGR@@QEAAJW4TTM_DEVICE_TYPE@@PEAU_DEVICE_OBJECT@@PEAVDXGADAPTER@@IKPEBGPEAPEAX@Z
 *     ?GetCCDMonitorID@DXGMONITOR@@UEBAJ_NKPEAG@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?RtlStringCchCopyUnicodeString@@YAJPEAG_KPEBU_UNICODE_STRING@@@Z
 */

__int64 __fastcall DXGMONITOR::_CreateTtmDevice(DXGMONITOR *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 result; // rax
  CTTMDEVICE **v6; // r14
  unsigned __int16 *v7; // rax
  wchar_t *v8; // rsi
  int CCDMonitorID; // eax
  unsigned int v10; // edi
  int v11; // eax
  struct DXGGLOBAL *Global; // rax
  _BOOL8 v13; // rdx
  struct _DEVICE_OBJECT **v14; // r9
  int TtmDevice; // eax

  if ( *(_DWORD *)(*((_QWORD *)this + 30) + 16LL) )
  {
    v4 = WdLogNewEntry5_WdTrace(this, a2, a3);
    *(_QWORD *)(v4 + 24) = this;
    *(_QWORD *)(v4 + 32) = -1073741637LL;
    result = 3221225659LL;
    WdLogGlobalForLineNumber = 3805;
    return result;
  }
  v6 = (CTTMDEVICE **)((char *)this + 448);
  if ( *((_QWORD *)this + 56) )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2, a3) + 24) = this;
    result = 0LL;
    WdLogGlobalForLineNumber = 3811;
    return result;
  }
  v7 = (unsigned __int16 *)operator new[](0x208uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v8 = v7;
  if ( !v7 )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 3818;
    return result;
  }
  if ( !MONITOR_MGR::_UsingCCDNameForTTM )
  {
    v11 = RtlStringCchCopyUnicodeString(v7, 260LL, (const struct _UNICODE_STRING *)(*((_QWORD *)this + 25) + 48LL));
    v10 = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry1(2LL, v11);
      WdLogGlobalForLineNumber = 3828;
      goto LABEL_15;
    }
LABEL_12:
    Global = DXGGLOBAL::GetGlobal();
    v13 = (*((_BYTE *)this + 176) & 2) != 0;
    v14 = *(struct _DEVICE_OBJECT ***)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL) + 16LL);
    TtmDevice = DXGSESSIONMGR::CreateTtmDevice(
                  *((_QWORD *)Global + 123),
                  v13,
                  v14[27],
                  (struct DXGADAPTER *)v14,
                  *((_DWORD *)this + 45),
                  (unsigned int)v13 | (*((_DWORD *)this + 70) != 1 ? 2 : 0),
                  v8,
                  v6);
    v10 = TtmDevice;
    if ( TtmDevice >= 0 )
    {
      v10 = 0;
    }
    else
    {
      WdLogSingleEntry3(2LL, (__int64)this, *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 21) + 24LL) + 16LL), TtmDevice);
      WdLogGlobalForLineNumber = 3851;
    }
    goto LABEL_15;
  }
  CCDMonitorID = DXGMONITOR::GetCCDMonitorID((DXGMONITOR *)((char *)this + 16), 1u, 260, v7);
  v10 = CCDMonitorID;
  if ( CCDMonitorID >= 0 )
  {
    goto LABEL_12;
  }
  WdLogSingleEntry1(2LL, CCDMonitorID);
  WdLogGlobalForLineNumber = 3823;
LABEL_15:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
  return v10;
}
