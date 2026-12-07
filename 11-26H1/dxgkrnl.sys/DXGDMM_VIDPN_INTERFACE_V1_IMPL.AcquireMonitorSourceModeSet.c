/*
 * XREFs of ?AcquireMonitorSourceModeSet@DXGDMM_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HMONITORSOURCEMODESET__@@PEAPEBU_DXGDMM_MONITORSOURCEMODESET_INTERFACE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindById@?$IndexedSet@VDMMVIDEOPRESENTTARGET@@@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?GetConnectedMonitorHandle@VIDPN_MGR@@QEAAJIPEAPEAUHDXGMONITOR__@@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@@SAPEAVDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPN_INTERFACE_V1_IMPL::AcquireMonitorSourceModeSet(
        DXGDMM_VIDPN_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPN__ *const a2,
        struct HDXGMONITOR__ **a3,
        struct D3DKMDT_HMONITORSOURCEMODESET__ **a4)
{
  __int64 v4; // r14
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  VIDPN_MGR *v12; // rdi
  struct DXGADAPTER *ContainingAdapter; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rbx
  struct DXGADAPTER *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  struct HDXGMONITOR__ *v25; // rdi
  struct D3DKMDT_HMONITORSOURCEMODESET__ *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // [rsp+50h] [rbp-20h] BYREF
  __int64 v32; // [rsp+58h] [rbp-18h]
  char v33; // [rsp+60h] [rbp-10h]
  struct D3DKMDT_HMONITORSOURCEMODESET__ *v34; // [rsp+C0h] [rbp+50h] BYREF
  struct HDXGMONITOR__ *v35; // [rsp+C8h] [rbp+58h] BYREF

  v4 = (unsigned int)a2;
  v31 = -1;
  v32 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v33 = 1;
    v31 = 6038;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 6038);
    }
  }
  else
  {
    v33 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v31, 6038);
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4680;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"o_phMonitorSourceModeSet != NULL",
      4680LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4681;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"o_ppDxgDmmMonitorSourceModeSetInterface != NULL",
      4681LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *a3 = 0LL;
  *a4 = 0LL;
  v8 = ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle((__int64)this);
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 4699;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v31);
      }
    }
    return 3223192323LL;
  }
  v12 = *(VIDPN_MGR **)(v8 + 48);
  v34 = 0LL;
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter(v12);
  v17 = WdLogNewEntry5_WdTrace(v15, v14, v16);
  *(_QWORD *)(v17 + 24) = ContainingAdapter;
  *(_QWORD *)(v17 + 32) = &v34;
  WdLogGlobalForLineNumber = 4737;
  if ( !ContainingAdapter )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 4745;
    v18 = -1073741811LL;
LABEL_20:
    v19 = VIDPN_MGR::GetContainingAdapter(v12);
    WdLogSingleEntry2(2LL, (__int64)v19, v18);
    WdLogGlobalForLineNumber = 4721;
    goto LABEL_22;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(ContainingAdapter) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4767;
  }
  if ( !*((_QWORD *)ContainingAdapter + 404) )
  {
    WdLogSingleEntry1(2LL, (__int64)ContainingAdapter);
    WdLogGlobalForLineNumber = 4771;
    v18 = -1073741637LL;
    goto LABEL_20;
  }
  v34 = (struct D3DKMDT_HMONITORSOURCEMODESET__ *)&DXGDMM_MONITORSOURCEMODESET_INTERFACE_V1_IMPL::DmmMonitorSourceModeSetInterfaceV1;
LABEL_22:
  v20 = *((_QWORD *)v12 + 15);
  v35 = 0LL;
  _InterlockedAdd((volatile signed __int32 *)(v20 + 72), 1u);
  v21 = *((_QWORD *)v12 + 15);
  v22 = IndexedSet<DMMVIDEOPRESENTTARGET>::FindById(v21, v4);
  if ( v22 )
  {
    if ( (int)VIDPN_MGR::GetConnectedMonitorHandle(v12, *(_DWORD *)(v22 + 24), &v35) >= 0 && (v25 = v35) != 0LL )
    {
      if ( v21 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v21 + 64));
      }
      v26 = v34;
      *a3 = v25;
      *a4 = v26;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
      if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v31);
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(3LL, v4);
      WdLogGlobalForLineNumber = 4755;
      if ( v21 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v21 + 64));
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
      if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v31);
      }
      return 3223192376LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, v4);
    WdLogGlobalForLineNumber = 4741;
    if ( v21 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v21 + 64));
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v31);
    }
    return 3223192325LL;
  }
}
