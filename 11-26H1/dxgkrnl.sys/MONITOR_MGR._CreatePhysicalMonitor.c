/*
 * XREFs of ?_CreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEAEAVMONITOR_REF_ACCESSOR@@PEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_HandleCreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??0DXGMONITOR@@QEAA@PEAVMONITOR_MGR@@@Z
 *     ??0MONITOR_REF_LOCK_ACCESSOR@@QEAA@AEBVMONITOR_REF_ACCESSOR@@@Z
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??1MonitorEventDeferral@@UEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_AcquireLockExclusive@?$MonitorLockableComponentBase@$0BK@@@QEAAXXZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_InitializeMonitorNoDriver@DXGMONITOR@@QEAAJ$$QEAV?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@IPEAU_DEVICE_OBJECT@@EEW4_DMM_VIDPN_MONITOR_TYPE@@PEAUDXGKMON_USB4_HOSTROUTER_INFO@@@Z
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_InsertMonitorToList@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?_RemoveMonitorFromList@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_SetAttachedPhysicalMonitor@DXGMONITOR@@QEAAXAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?CreateMonitorDriverInterface@DxgMonitor@@YA?AV?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@PEAUHDXGMONITOR__@@PEAVADAPTER_DISPLAY@@IPEAU_DEVICE_OBJECT@@@Z
 *     ?DuplicateSymbolicLinkName@USB4_HOSTROUTER_MGR@@QEAAJIPEAU_UNICODE_STRING@@@Z
 *     ?FlushEventsWithContext@MonitorEventDeferral@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?reset@?$unique_ptr@VCFlipManagerSignal@@U?$default_delete@VCFlipManagerSignal@@@wistd@@@wistd@@QEAAXPEAVCFlipManagerSignal@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     memset
 */

__int64 __fastcall MONITOR_MGR::_CreatePhysicalMonitor(
        MONITOR_MGR *this,
        unsigned int a2,
        struct _DEVICE_OBJECT *a3,
        char a4,
        char a5,
        struct MONITOR_REF_ACCESSOR *a6,
        struct _DXGK_CONNECTION_USB4_INFO *a7,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a8)
{
  struct DXGKMON_USB4_HOSTROUTER_INFO *v8; // r15
  __int64 v11; // r12
  DXGMONITOR *v12; // rax
  DXGMONITOR *v13; // rsi
  USB4_HOSTROUTER_MGR *v15; // rcx
  void (__fastcall ***v16)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // rcx
  __int64 v17; // rdi
  int v18; // eax
  int v19; // edi
  __int64 v20; // xmm0_8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // eax
  int MonitorInstance; // eax
  DXGMONITOR *v26; // rbx
  int v27; // edi
  int v28; // eax
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v29; // r13
  int v30; // eax
  MONITOR_REF_ACCESSOR *v31; // rbx
  void (__fastcall ***v32)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // rcx
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v33; // [rsp+20h] [rbp-E0h]
  void (__fastcall ***v35)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h] BYREF
  DXGMONITOR *v37; // [rsp+68h] [rbp-98h]
  __int64 v38; // [rsp+70h] [rbp-90h] BYREF
  DXGMONITOR *v39; // [rsp+78h] [rbp-88h]
  DXGMONITOR *v40; // [rsp+80h] [rbp-80h] BYREF
  __int64 v41; // [rsp+88h] [rbp-78h] BYREF
  DXGMONITOR *v42; // [rsp+90h] [rbp-70h]
  int v43; // [rsp+98h] [rbp-68h] BYREF
  int v44; // [rsp+9Ch] [rbp-64h] BYREF
  int v45; // [rsp+A0h] [rbp-60h] BYREF
  int v46; // [rsp+A4h] [rbp-5Ch] BYREF
  __int64 v47[2]; // [rsp+A8h] [rbp-58h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v48; // [rsp+B8h] [rbp-48h]
  MONITOR_REF_ACCESSOR *v49; // [rsp+C0h] [rbp-40h]
  struct _UNICODE_STRING v50[2]; // [rsp+C8h] [rbp-38h] BYREF
  void **v51; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v52; // [rsp+F8h] [rbp-8h]
  _BYTE v53[96]; // [rsp+100h] [rbp+0h] BYREF
  int v54; // [rsp+160h] [rbp+60h]
  __int64 retaddr; // [rsp+1C8h] [rbp+C8h]

  v8 = 0LL;
  v11 = a2;
  v49 = a6;
  v48 = a8;
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2032;
  }
  if ( (_DWORD)v11 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2033;
  }
  MONITOR_REF_ACCESSOR::Release(a6);
  v36 = retaddr;
  v37 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v36);
  v12 = (DXGMONITOR *)operator new(0x270uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  if ( v12 )
  {
    v13 = DXGMONITOR::DXGMONITOR(v12, this);
  }
  else
  {
    v13 = 0LL;
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v36);
  v37 = v13;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v36);
  if ( !v13 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2046;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v36);
    return 3221225495LL;
  }
  DxgMonitor::CreateMonitorDriverInterface(&v35, (__int64)v13, *((_QWORD *)this + 3), v11, (__int64)a3);
  if ( v35 )
  {
    memset(v50, 0, sizeof(v50));
    if ( a7 )
    {
      v18 = USB4_HOSTROUTER_MGR::DuplicateSymbolicLinkName(v15, *((_DWORD *)a7 + 1), &v50[1]);
      v19 = v18;
      if ( v18 < 0 )
      {
        WdLogSingleEntry1(2LL, v18);
        WdLogGlobalForLineNumber = 2083;
        if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 0x400000002000LL) )
        {
          v47[0] = (__int64)v48;
          v43 = *((_DWORD *)a7 + 1);
          v44 = *(_DWORD *)a7;
          v45 = v19;
          v46 = 1;
          v38 = 16779264LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
            v21,
            byte_14014A0FC,
            v22,
            v23,
            (__int64)&v38,
            (__int64)&v46,
            (__int64)&v45,
            (__int64)&v44,
            (__int64)&v43,
            v47);
        }
      }
      else
      {
        v8 = (struct DXGKMON_USB4_HOSTROUTER_INFO *)v50;
        v20 = *(_QWORD *)((char *)a7 + 4);
        *(_DWORD *)&v50[0].Length = *(_DWORD *)a7;
        HIDWORD(v50[0].Buffer) = *((_DWORD *)a7 + 3);
        *(_QWORD *)(&v50[0].MaximumLength + 1) = v20;
      }
    }
    LOBYTE(v33) = a4;
    v24 = DXGMONITOR::_InitializeMonitorNoDriver(
            (__int64)v13,
            (__int64 *)&v35,
            (unsigned int)v11,
            (__int64)a3,
            v33,
            a5,
            1,
            v8);
    LODWORD(v17) = v24;
    if ( v24 >= 0 )
    {
      v38 = retaddr;
      v39 = 0LL;
      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v38);
      MonitorInstance = MONITOR_MGR::_GetMonitorInstance(this, v11, 0, (struct MONITOR_REF_ACCESSOR *)&v38);
      v26 = v39;
      v27 = MonitorInstance;
      if ( MonitorInstance < 0 )
      {
        if ( v39 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2137;
        }
        if ( v27 != -1073741275 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2138;
        }
        MONITOR_MGR::_InsertMonitorToList(this, (const struct MONITOR_REF_ACCESSOR *)&v36);
      }
      else
      {
        if ( !v39 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2128;
        }
        if ( *((_DWORD *)v26 + 70) == 1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2129;
        }
        if ( !*((_QWORD *)v26 + 37) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2130;
        }
        MONITOR_REF_LOCK_ACCESSOR::MONITOR_REF_LOCK_ACCESSOR(
          (MONITOR_REF_LOCK_ACCESSOR *)&v40,
          (const struct MONITOR_REF_ACCESSOR *)&v38);
        DXGMONITOR::_SetAttachedPhysicalMonitor(v26, (const struct MONITOR_REF_ACCESSOR *)&v36);
        MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)&v40);
      }
      v51 = &MonitorEventDeferral::`vftable';
      memset(v53, 0, sizeof(v53));
      v54 = 0;
      v47[1] = 0LL;
      v47[0] = retaddr;
      v52 = ((unsigned __int64)this + 8) & -(__int64)(this != 0LL);
      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v47);
      v40 = v13;
      MonitorLockableComponentBase<26>::_AcquireLockExclusive((_ERESOURCE *)((char *)v13 + 40));
      v41 = retaddr;
      v28 = 2;
      do
      {
        v42 = v13;
        --v28;
      }
      while ( v28 );
      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v41);
      v29 = v48;
      v17 = (int)DXGMONITOR::_InitializeMonitorWithDriver(
                   v13,
                   (const struct MONITOR_REF_ACCESSOR *)v47,
                   (struct DxgMonitor::IMonitorDeferredEventSource *)&v51,
                   v48);
      MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)((char *)v13 + 40));
      v40 = 0LL;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v41);
      if ( v40 )
      {
        MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)((char *)v40 + 40));
      }
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v47);
      MonitorEventDeferral::FlushEventsWithContext((MonitorEventDeferral *)&v51, v29);
      if ( v26 )
      {
        v40 = v26;
        MonitorLockableComponentBase<26>::_AcquireLockExclusive((_ERESOURCE *)((char *)v26 + 40));
        v41 = retaddr;
        v30 = 2;
        do
        {
          v42 = v26;
          --v30;
        }
        while ( v30 );
        MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v41);
        MONITOR_REF_ACCESSOR::Release((DXGMONITOR *)((char *)v26 + 288));
        MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)((char *)v26 + 40));
        v40 = 0LL;
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v41);
        if ( v40 )
        {
          MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)((char *)v40 + 40));
        }
      }
      else
      {
        MONITOR_MGR::_RemoveMonitorFromList(this, (const struct MONITOR_REF_ACCESSOR *)&v36);
      }
      if ( (int)v17 >= 0 )
      {
        v31 = v49;
        MONITOR_REF_ACCESSOR::Release(v49);
        *(_QWORD *)v31 = v36;
        v51 = &MonitorEventDeferral::`vftable';
        *((_QWORD *)v31 + 1) = v13;
        v37 = 0LL;
        if ( v54 && v52 )
        {
          MonitorEventDeferral::FlushEventsWithContext((MonitorEventDeferral *)&v51, 0LL);
        }
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v38);
        v32 = v35;
        v35 = 0LL;
        if ( v32 )
        {
          (**v32)((__int64 (__fastcall ***)(_QWORD, __int64))v32, 1LL);
        }
        LODWORD(v17) = 0;
        goto LABEL_56;
      }
      WdLogSingleEntry2(2LL, v11, v17);
      WdLogGlobalForLineNumber = 2178;
      MonitorEventDeferral::~MonitorEventDeferral((MonitorEventDeferral *)&v51);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v38);
    }
    else
    {
      WdLogSingleEntry2(2LL, v11, v24);
      WdLogGlobalForLineNumber = 2103;
    }
    wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>::reset(
      (__int64 (__fastcall ****)(_QWORD, __int64))&v35,
      0LL);
  }
  else
  {
    WdLogSingleEntry0(6LL);
    v16 = v35;
    WdLogGlobalForLineNumber = 2061;
    v35 = 0LL;
    if ( v16 )
    {
      (**v16)((__int64 (__fastcall ***)(_QWORD, __int64))v16, 1LL);
    }
    LODWORD(v17) = -1073741801;
  }
LABEL_56:
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v36);
  return (unsigned int)v17;
}
