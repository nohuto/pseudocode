/*
 * XREFs of ?PopulateHDRMetadataFromDisplay@@YAJIPEAVADAPTER_DISPLAY@@PEAU_D3DDDI_HDR_METADATA_HDR10@@PEAW4_D3DDDI_HDR_METADATA_TYPE@@@Z
 * Callers:
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 *     ?PreparePresentIndirect@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAVBLTENTRY@@@Z
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_GetMonitorHandle@MONITOR_MGR@@SAPEAUHDXGMONITOR__@@PEAVDXGMONITOR@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?MonitorGetAdvancedColorMetadataOverride@@YAJPEAUHDXGMONITOR__@@PEAU_D3DDDI_HDR_METADATA_HDR10@@@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     DXGKCALLONEXIT__lambda_3fd80416dc5fb353b19afec3729b8d79___
 */

__int64 __fastcall PopulateHDRMetadataFromDisplay(
        unsigned int a1,
        struct ADAPTER_DISPLAY *this,
        struct _D3DDDI_HDR_METADATA_HDR10 *a3,
        enum _D3DDDI_HDR_METADATA_TYPE *a4)
{
  __int64 v4; // rbx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r14
  MONITOR_MGR *v15; // rsi
  int MonitorInstance; // eax
  unsigned int v17; // edi
  __int64 v18; // rbx
  struct DXGMONITOR *v19; // rbx
  __int64 v20; // rcx
  struct HDXGMONITOR__ *v21; // rdx
  char v22; // bl
  void *v23; // r8
  __int64 v25; // rbx
  __int64 v26; // rax
  void *v27; // r8
  int AdvancedColorMetadataOverride; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  void *v31; // r8
  bool v32; // zf
  __int64 CurrentProcess; // rax
  __int64 v34; // rax
  void *v35; // r8
  struct HDXGMONITOR__ *MonitorHandle; // [rsp+20h] [rbp-50h] BYREF
  __int128 v37[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v38; // [rsp+50h] [rbp-20h] BYREF
  struct HDXGMONITOR__ **v39; // [rsp+58h] [rbp-18h]
  char v40; // [rsp+60h] [rbp-10h]
  struct ADAPTER_DISPLAY *v41; // [rsp+A8h] [rbp+38h] BYREF

  v41 = this;
  v4 = a1;
  if ( !this
    || !a3
    || !a4
    || *((_DWORD *)this + 24) <= a1
    || !(unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(this, a1) )
  {
    return -1073741811LL;
  }
  MonitorHandle = 0LL;
  v8 = 4024 * v4;
  v9 = *((_QWORD *)v41 + 2);
  v10 = *(unsigned int *)(v8 + *((_QWORD *)v41 + 16) + 1072);
  v11 = WdLogNewEntry5_WdTrace(v8, v41, v7);
  v14 = (unsigned int)v10;
  *(_QWORD *)(v11 + 24) = v10;
  *(_QWORD *)(v11 + 32) = v9;
  WdLogGlobalForLineNumber = 2472;
  if ( !v9 || (_DWORD)v10 == -1 )
  {
    goto LABEL_33;
  }
  MonitorHandle = 0LL;
  if ( !*(_QWORD *)(v9 + 3232) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2493;
  }
  v15 = *(MONITOR_MGR **)(*(_QWORD *)(v9 + 3232) + 112LL);
  if ( !v15 )
  {
    WdLogSingleEntry1(2LL, v9);
    WdLogGlobalForLineNumber = 2503;
LABEL_33:
    LODWORD(v18) = -1073741811;
LABEL_34:
    CurrentProcess = PsGetCurrentProcess(v13, v12);
    WdLogSingleEntry2(3LL, (int)v18, CurrentProcess);
    WdLogGlobalForLineNumber = 1808;
    return (unsigned int)v18;
  }
  *((_QWORD *)&v37[0] + 1) = 0LL;
  *(_QWORD *)&v37[0] = PopulateHDRMetadataFromDisplay;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v37);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v15, v10, 1, (struct MONITOR_REF_ACCESSOR *)v37);
  v17 = -1073741275;
  LODWORD(v18) = MonitorInstance;
  if ( MonitorInstance == -1073741275 )
  {
    WdLogSingleEntry2(7LL, v14, (__int64)v15);
    WdLogGlobalForLineNumber = 2518;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v37);
    LODWORD(v18) = -1073741275;
    goto LABEL_34;
  }
  if ( MonitorInstance < 0 )
  {
    WdLogSingleEntry2(2LL, v14, (__int64)v15);
    WdLogGlobalForLineNumber = 2525;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v37);
    goto LABEL_34;
  }
  v19 = (struct DXGMONITOR *)*((_QWORD *)&v37[0] + 1);
  if ( !*((_QWORD *)&v37[0] + 1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2530;
  }
  *((_QWORD *)&v37[0] + 1) = 0LL;
  MonitorHandle = MONITOR_MGR::_GetMonitorHandle(v19);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v37);
  *(_QWORD *)&v37[0] = &v41;
  *((_QWORD *)&v37[0] + 1) = &MonitorHandle;
  DXGKCALLONEXIT__lambda_3fd80416dc5fb353b19afec3729b8d79_((__int64)&v38, v37);
  v21 = MonitorHandle;
  if ( MonitorHandle )
  {
    MONITOR_MGR::AcquireMonitorShared(v37, (__int64)MonitorHandle);
    if ( *(_QWORD *)&v37[0] )
    {
      v22 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&v37[0] + 224LL) + 528LL);
      MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(*(_QWORD *)&v37[0] + 40LL));
      *(_QWORD *)&v37[0] = 0LL;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)((char *)v37 + 8));
      if ( *(_QWORD *)&v37[0] )
      {
        MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(*(_QWORD *)&v37[0] + 40LL));
      }
      if ( !v22 )
      {
        if ( v40 )
        {
          MonitorReleaseMonitorHandle(*(_QWORD **)(*(_QWORD *)v38 + 16LL), *v39, v23);
        }
        return 3221225474LL;
      }
      AdvancedColorMetadataOverride = MonitorGetAdvancedColorMetadataOverride(MonitorHandle, a3);
      v18 = AdvancedColorMetadataOverride;
      if ( AdvancedColorMetadataOverride >= 0 )
      {
        v32 = v40 == 0;
        *a4 = D3DDDI_HDR_METADATA_TYPE_HDR10;
        if ( !v32 )
        {
          MonitorReleaseMonitorHandle(*(_QWORD **)(*(_QWORD *)v38 + 16LL), *v39, v31);
        }
        return 0LL;
      }
      v34 = PsGetCurrentProcess(v30, v29);
      WdLogSingleEntry2(3LL, v18, v34);
      WdLogGlobalForLineNumber = 1842;
      if ( v40 )
      {
        MonitorReleaseMonitorHandle(*(_QWORD **)(*(_QWORD *)v38 + 16LL), *v39, v35);
      }
      return (unsigned int)v18;
    }
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 3813;
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v37);
    v25 = -1073741275LL;
  }
  else
  {
    v25 = -1073741811LL;
    v17 = -1073741811;
  }
  v26 = PsGetCurrentProcess(v20, v21);
  WdLogSingleEntry2(3LL, v25, v26);
  WdLogGlobalForLineNumber = 1830;
  if ( v40 )
  {
    MonitorReleaseMonitorHandle(*(_QWORD **)(*(_QWORD *)v38 + 16LL), *v39, v27);
  }
  return v17;
}
