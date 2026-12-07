/*
 * XREFs of ?IsUsingDefaultMonitorProfile@DXGDMM_INTERFACE_V1_IMPL@@YAJQEAXIPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?GetConnectedMonitorHandle@VIDPN_MGR@@QEAAJIPEAPEAUHDXGMONITOR__@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseMonitorHandle@VIDPN_MGR@@QEAAJPEAUHDXGMONITOR__@@@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_INTERFACE_V1_IMPL::IsUsingDefaultMonitorProfile(
        DXGDMM_INTERFACE_V1_IMPL *this,
        void *const a2,
        _BYTE *a3,
        unsigned __int8 *a4)
{
  __int64 v4; // r14
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  VIDPN_MGR *v13; // r12
  int ConnectedMonitorHandle; // eax
  unsigned int v15; // esi
  int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  struct HDXGMONITOR__ *v21; // rsi
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // [rsp+50h] [rbp-30h] BYREF
  __int64 v28; // [rsp+58h] [rbp-28h]
  char v29; // [rsp+60h] [rbp-20h]
  _QWORD v30[3]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v31; // [rsp+D0h] [rbp+50h] BYREF
  struct HDXGMONITOR__ *v32; // [rsp+D8h] [rbp+58h] BYREF

  v4 = (unsigned int)a2;
  v27 = -1;
  v28 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v29 = 1;
    v27 = 6056;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 6056);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v27, 6056);
  if ( !a3 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 6929;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v27);
      }
    }
    return -1073741811LL;
  }
  if ( !this )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 6943;
    goto LABEL_16;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6951;
  }
  v10 = *((_QWORD *)this + 404);
  if ( !v10 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 6956;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)this,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_16:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v27);
    }
    return 3223191554LL;
  }
  v13 = *(VIDPN_MGR **)(v10 + 104);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v31, (__int64)v13);
  v32 = 0LL;
  ConnectedMonitorHandle = VIDPN_MGR::GetConnectedMonitorHandle(v13, v4, &v32);
  v15 = ConnectedMonitorHandle;
  v16 = -1073741275;
  if ( ConnectedMonitorHandle == -1073741275 )
  {
    WdLogSingleEntry2(2LL, v4, (__int64)this);
    WdLogGlobalForLineNumber = 6980;
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v31 + 40));
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v27);
    }
    return 3223192376LL;
  }
  else if ( ConnectedMonitorHandle >= 0 )
  {
    v21 = v32;
    if ( v32 )
    {
      MONITOR_MGR::AcquireMonitorShared(v30, (__int64)v32);
      if ( v30[0] )
      {
        *a3 = *(_BYTE *)(*(_QWORD *)(v30[0] + 232LL) + 116LL);
        CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v30);
        v16 = 0;
        v22 = 0LL;
      }
      else
      {
        WdLogSingleEntry1(2LL, -1073741275LL);
        WdLogGlobalForLineNumber = 3446;
        CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v30);
        v22 = -1073741275LL;
      }
    }
    else
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 6994;
      v22 = -1073741811LL;
      v16 = -1073741811;
    }
    VIDPN_MGR::ReleaseMonitorHandle(v13, v21);
    if ( v16 >= 0 )
    {
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v31 + 40));
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
      if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v27);
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry2(2LL, (__int64)v21, v22);
      WdLogGlobalForLineNumber = 7009;
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v31 + 40));
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
      if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v27);
      }
      return (unsigned int)v16;
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, v4, (__int64)this, ConnectedMonitorHandle);
    WdLogGlobalForLineNumber = 6989;
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v31 + 40));
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v27);
    }
    return v15;
  }
}
