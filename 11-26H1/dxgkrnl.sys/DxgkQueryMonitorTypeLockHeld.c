/*
 * XREFs of DxgkQueryMonitorTypeLockHeld
 * Callers:
 *     ?ConvertVidPnPathToPathDescription@@YAJPEAXPEAUD3DKMDT_HVIDPN__@@QEBU_DXGDMM_VIDPN_INTERFACE@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@II_NPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?GetActiveVidPnBasedDisplayModeList@@YAJQEAXEPEAU_D3DKMT_GETDISPLAYMODELIST@@1@Z
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_IsVirtualModeSupportDisabled@DXGMONITOR@@QEBA_NXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?MonitorGetMonitorHandle@@YAJPEAXIE0PEAPEAUHDXGMONITOR__@@@Z
 *     ?MonitorGetMonitorType@@YAJPEAUHDXGMONITOR__@@PEAW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkQueryMonitorTypeLockHeld(
        _QWORD *a1,
        unsigned int a2,
        enum _DMM_VIDPN_MONITOR_TYPE *a3,
        _DWORD *a4,
        _DWORD *a5,
        _BYTE *a6,
        char *a7,
        bool *a8,
        bool *a9,
        char *a10)
{
  __int64 v10; // rbx
  unsigned int MonitorType; // edi
  unsigned int v12; // r10d
  bool *v15; // r13
  _BYTE *v16; // r14
  _DWORD *v17; // r12
  __int64 v18; // rbx
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  struct HDXGMONITOR__ *v20; // rbx
  bool *v21; // r14
  unsigned int v22; // r8d
  __int64 v23; // rbx
  DXGMONITOR *v24; // rdi
  bool IsVirtualModeSupportDisabled; // di
  int v26; // r15d
  bool v27; // al
  bool v28; // cl
  char v29; // cl
  char v30; // r9
  bool v31; // dl
  bool v32; // r8
  char v33; // r10
  __int64 v34; // rbx
  __int64 result; // rax
  __int64 v36; // rax
  char v37; // al
  __int64 v38; // r8
  void *v39; // r8
  __int64 v40; // rbx
  __int64 v41; // [rsp+20h] [rbp-98h]
  __int64 v42; // [rsp+50h] [rbp-68h]
  __int64 v43; // [rsp+58h] [rbp-60h] BYREF
  DXGMONITOR *v44[11]; // [rsp+60h] [rbp-58h] BYREF
  struct HDXGMONITOR__ *v45; // [rsp+C0h] [rbp+8h] BYREF
  unsigned int v46; // [rsp+C8h] [rbp+10h]
  enum _DMM_VIDPN_MONITOR_TYPE *v47; // [rsp+D0h] [rbp+18h]

  v47 = a3;
  v46 = a2;
  v10 = a1[404];
  MonitorType = 0;
  v12 = a2;
  if ( !v10 )
  {
    v34 = a2;
    WdLogSingleEntry2(2LL, (__int64)a1, a2);
    WdLogGlobalForLineNumber = 2957;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkQueryMonitorTypeLockHeld is called on a render only adapter. (pAdapter = 0x%I64x, VidPn target Id = 0x%I64x)",
      (__int64)a1,
      v34,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( a2 == -1 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 2964;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkQueryMonitorTypeLockHeld is called with D3DDDI_ID_UNINITIALIZED (pAdapter = 0x%I64x)",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v15 = a8;
  v16 = a6;
  v17 = a5;
  if ( !a4 && !a5 && !a6 && !a8 && !a9 )
  {
    goto LABEL_37;
  }
  v18 = *(_QWORD *)(v10 + 104);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v43, v18);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v18 + 120) + 72LL));
  v42 = *(_QWORD *)(v18 + 120);
  TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v42, v46);
  v45 = TargetById;
  v20 = TargetById;
  if ( !TargetById )
  {
    if ( v16 )
    {
      *v16 = 0;
    }
    if ( v15 )
    {
      *v15 = *(_BYTE *)(a1[404] + 289LL);
    }
    if ( a9 )
    {
      *a9 = *(_BYTE *)(a1[404] + 290LL);
    }
    goto LABEL_34;
  }
  if ( a4 )
  {
    *a4 = *((_DWORD *)TargetById + 20);
  }
  if ( v17 )
  {
    *v17 = *((_DWORD *)TargetById + 21);
  }
  if ( v16 )
  {
    *v16 = *((_BYTE *)TargetById + 405);
  }
  v21 = a9;
  if ( v15 || a9 )
  {
    v22 = *((_DWORD *)TargetById + 6);
    if ( v22 != -1 )
    {
      v23 = a1[404];
      if ( v23 )
      {
        MONITOR_MGR::AcquireMonitorShared(v44, (__int64)a1, v22, 1);
        v24 = v44[0];
        if ( v44[0] )
        {
          if ( *((_DWORD *)v44[0] + 70) != 1 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5417;
          }
          IsVirtualModeSupportDisabled = DXGMONITOR::_IsVirtualModeSupportDisabled(v24);
          v26 = 0;
        }
        else
        {
          IsVirtualModeSupportDisabled = 0;
          v26 = -1073741632;
        }
        CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v44);
        v27 = IsVirtualModeSupportDisabled;
        MonitorType = 0;
        v28 = 0;
        if ( v26 != -1073741632 )
        {
          MonitorType = v26;
          v28 = v27;
        }
        if ( v28 )
        {
          v31 = 0;
          v32 = 0;
        }
        else
        {
          v29 = *(_BYTE *)(v23 + 289);
          v30 = *(_BYTE *)(v23 + 290);
          v31 = v29 != 0;
          v32 = v30 != 0;
          if ( v29 )
          {
            v31 = 1;
            v32 = v30 != 0;
            if ( (*(_DWORD *)(v23 + 24) & 0x20) != 0 )
            {
              v33 = 1;
              v31 = v29 != 0;
              v32 = v30 != 0;
LABEL_28:
              if ( v15 )
              {
                *v15 = v31;
              }
              if ( v21 )
              {
                *v21 = v32;
              }
              if ( a10 )
              {
                *a10 = v33;
              }
              goto LABEL_34;
            }
          }
        }
        v33 = 0;
        goto LABEL_28;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 10237;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"The selected adapter is render-only",
        10237LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v20 = v45;
    }
    MonitorType = -1073741811;
    WdLogSingleEntry2(2LL, *((unsigned int *)v20 + 6), (__int64)a1);
    v41 = *((unsigned int *)v20 + 6);
    WdLogGlobalForLineNumber = 3007;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Fail to find virtualization state on VidPn Target 0x%I64x adapter 0x%I64x",
      v41,
      (__int64)a1,
      0LL,
      0LL,
      0LL);
    if ( v42 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v42 + 64));
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v43 + 40));
    return MonitorType;
  }
LABEL_34:
  if ( v42 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v42 + 64));
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v43 + 40));
  v12 = v46;
  a3 = v47;
LABEL_37:
  if ( a7 )
  {
    v36 = a1[404];
    if ( *(_BYTE *)(v36 + 289) && *(_BYTE *)(v36 + 290)
      || (v37 = 0, *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1[27] + 64LL) + 40LL) + 28LL) >= 0x4003u) )
    {
      v37 = 1;
    }
    *a7 = v37;
  }
  if ( !a3 )
  {
    return MonitorType;
  }
  v45 = 0LL;
  result = MonitorGetMonitorHandle(a1, v12, 0LL, DxgkQueryMonitorTypeLockHeld, &v45);
  if ( (int)result >= 0 )
  {
    MonitorType = MonitorGetMonitorType(v45, v47, v38);
    if ( (MonitorType & 0x80000000) != 0 )
    {
      v40 = v46;
      WdLogSingleEntry2(2LL, v46, (__int64)a1);
      WdLogGlobalForLineNumber = 3068;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Fail to find MonitorType on VidPn Target 0x%I64x adapter 0x%I64x",
        v40,
        (__int64)a1,
        0LL,
        0LL,
        0LL);
    }
    if ( (int)MonitorReleaseMonitorHandle(a1, v45, v39) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3078;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(_Status)", 3078LL, 0LL, 0LL, 0LL, 0LL);
    }
    return MonitorType;
  }
  return result;
}
