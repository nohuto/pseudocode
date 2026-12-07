/*
 * XREFs of ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 * Callers:
 *     ?_MonitorEventHandler@VIDPN_MGR@@SAJPEAXI0W4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?Invalidate@DMMVIDPN@@QEAAXXZ
 *     ?IsTargetInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?MonitorGetMonitorHandle@@YAJPEAXIE0PEAPEAUHDXGMONITOR__@@@Z
 *     ?MonitorGetNativeFlags@@YAJPEAUHDXGMONITOR__@@PEAE11@Z
 *     ?MonitorGetUsageClass@@YAJPEAUHDXGMONITOR__@@PEAW4_D3DKMT_DISPLAY_TARGET_USAGE@@PEA_N@Z
 *     ?MonitorIsMonitorAndLinkHDRCapable@@YAJPEAUHDXGMONITOR__@@PEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?OnMonitorConnectionChanged@ADAPTER_DISPLAY@@QEAAXII@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?SetConnectedMonitor@DMMVIDEOPRESENTTARGET@@QEAAXPEAUHDXGMONITOR__@@@Z
 *     ?SetTargetUsage@DMMVIDEOPRESENTTARGET@@QEAAXW4_D3DKMT_DISPLAY_TARGET_USAGE@@_N@Z
 *     DpiPanelBufferingGetCaps
 *     Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline
 *     IsVirtualizationDisabledForTarget
 */

__int64 __fastcall VIDPN_MGR::OnMonitorConnectionChanged(__int64 a1, unsigned int a2, struct HDXGMONITOR__ *a3, int a4)
{
  __int64 v6; // r12
  __int64 v7; // rbx
  struct DMMVIDEOPRESENTTARGET *TargetById; // rdi
  unsigned int v10; // ebx
  struct DXGADAPTER *ContainingAdapter; // rax
  int MonitorHandle; // eax
  __int64 v13; // r14
  struct HDXGMONITOR__ *v14; // r15
  struct DXGADAPTER *v15; // rax
  struct HDXGMONITOR__ *v16; // rbx
  unsigned int v17; // eax
  _QWORD *v18; // rbx
  int NativeFlags; // eax
  __int64 v20; // rbx
  struct DXGADAPTER *v21; // rax
  __int64 v22; // rcx
  char v23; // al
  char v24; // cl
  char v25; // al
  int UsageClass; // eax
  __int64 v27; // rbx
  struct DXGADAPTER *v28; // rax
  int v29; // edx
  char v30; // r8
  int IsMonitorAndLinkHDRCapable; // eax
  __int64 v32; // rbx
  struct DXGADAPTER *v33; // rax
  char v34; // al
  struct DXGADAPTER *v35; // rax
  int v36; // eax
  struct DXGADAPTER *v37; // rax
  struct DXGADAPTER *v38; // rax
  __int64 v39; // rcx
  int Caps; // eax
  __int64 v41; // rax
  __int64 v42; // rcx
  unsigned int PathSourceFromTarget; // ebx
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *v45; // r8
  struct DXGADAPTER *v46; // rax
  int v47; // ecx
  struct DXGADAPTER *v48; // rax
  void *v49; // r8
  unsigned __int8 v50; // [rsp+30h] [rbp-10h] BYREF
  struct HDXGMONITOR__ *v51; // [rsp+38h] [rbp-8h]
  int v52; // [rsp+80h] [rbp+40h] BYREF
  struct HDXGMONITOR__ *v53; // [rsp+90h] [rbp+50h] BYREF

  v53 = a3;
  v6 = a2;
  if ( *(struct _KTHREAD **)(a1 + 64) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5352;
  }
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 120) + 72LL));
  v7 = *(_QWORD *)(a1 + 120);
  TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v7, v6);
  if ( !TargetById )
  {
    WdLogSingleEntry2(2LL, v6, a1);
    WdLogGlobalForLineNumber = 5365;
    if ( v7 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v7 + 64));
    }
    return 3223192325LL;
  }
  if ( v7 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v7 + 64));
  }
  v10 = *((_DWORD *)TargetById + 6);
  v51 = (struct HDXGMONITOR__ *)*((_QWORD *)TargetById + 14);
  v53 = 0LL;
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
  MonitorHandle = MonitorGetMonitorHandle(ContainingAdapter, v10, 0LL, TargetById, &v53);
  v13 = MonitorHandle;
  if ( MonitorHandle == -1073741275 )
  {
    v14 = v53;
    if ( v53 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5386;
    }
    LODWORD(v13) = 0;
  }
  else if ( MonitorHandle >= 0 )
  {
    v14 = v53;
  }
  else
  {
    v15 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
    WdLogSingleEntry3(2LL, v6, (__int64)v15, v13);
    v14 = 0LL;
    WdLogGlobalForLineNumber = 5395;
  }
  v16 = v51;
  if ( v14 != v51 )
  {
    DMMVIDEOPRESENTTARGET::SetConnectedMonitor((struct _DXGK_MONITORLINKINFO *)TargetById, v14);
    v17 = *((_DWORD *)TargetById + 20) - 10;
    *((_BYTE *)TargetById + 413) = 1;
    if ( v17 <= 1 )
    {
      *((_BYTE *)TargetById + 414) = 1;
    }
    v18 = 0LL;
    if ( !v14 )
    {
      *(_WORD *)((char *)TargetById + 405) = 0;
      DMMVIDEOPRESENTTARGET::SetTargetUsage((__int64)TargetById, 0, 0);
      *((_BYTE *)TargetById + 412) = 1;
      goto LABEL_44;
    }
    LOBYTE(v53) = 0;
    LOBYTE(v52) = 0;
    v50 = 0;
    NativeFlags = MonitorGetNativeFlags(v14, (unsigned __int8 *)&v53, (unsigned __int8 *)&v52, (bool *)&v50);
    if ( NativeFlags < 0 )
    {
      v20 = NativeFlags;
      v21 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
      WdLogSingleEntry3(2LL, v6, (__int64)v21, v20);
      v18 = 0LL;
      WdLogGlobalForLineNumber = 5426;
    }
    if ( *(_BYTE *)(*((_QWORD *)VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1) + 404) + 289LL)
      && *(_BYTE *)(*((_QWORD *)VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1) + 404) + 290LL)
      || (v22 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1) + 27) + 64LL) + 40LL),
          v23 = 0,
          *(_DWORD *)(v22 + 28) >= 0x4003u) )
    {
      v23 = 1;
    }
    v24 = (char)v53;
    *((_BYTE *)TargetById + 405) = (_BYTE)v53;
    if ( v23 || !v24 || (v25 = 1, !(_BYTE)v52) )
    {
      v25 = 0;
    }
    *((_BYTE *)TargetById + 406) = v25;
    v52 = 0;
    LOBYTE(v53) = 0;
    UsageClass = MonitorGetUsageClass(v14, (enum _D3DKMT_DISPLAY_TARGET_USAGE *)&v52, (bool *)&v53);
    if ( UsageClass >= 0 )
    {
      v29 = v52;
      v30 = (char)v53;
    }
    else
    {
      v27 = UsageClass;
      v28 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
      WdLogSingleEntry3(2LL, v6, (__int64)v28, v27);
      v18 = 0LL;
      WdLogGlobalForLineNumber = 5447;
      v29 = 0;
      v30 = 0;
    }
    DMMVIDEOPRESENTTARGET::SetTargetUsage((__int64)TargetById, v29, v30);
    *((_BYTE *)TargetById + 412) = v50;
    LODWORD(v53) = 0;
    IsMonitorAndLinkHDRCapable = MonitorIsMonitorAndLinkHDRCapable(v14, (union MONITOR_AND_LINK_HDR_CAPS *)&v53, 0LL);
    if ( IsMonitorAndLinkHDRCapable >= 0 )
    {
      v34 = (char)v53;
    }
    else
    {
      v32 = IsMonitorAndLinkHDRCapable;
      v33 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
      WdLogSingleEntry3(2LL, v6, (__int64)v33, v32);
      v18 = 0LL;
      WdLogGlobalForLineNumber = 5464;
      v34 = 0;
    }
    LOBYTE(v53) = 0;
    *((_BYTE *)TargetById + 419) = v34 & 1;
    v35 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
    v36 = IsVirtualizationDisabledForTarget((__int64)v35, v6, (bool *)&v53, (bool *)&v52, 0LL);
    v13 = v36;
    if ( v36 < 0 )
    {
      v37 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
      WdLogSingleEntry3(2LL, v6, (__int64)v37, v13);
      v18 = 0LL;
      WdLogGlobalForLineNumber = 5481;
      LODWORD(v13) = 0;
    }
    *((_BYTE *)TargetById + 407) = (_BYTE)v53 == 0;
    if ( !(unsigned int)Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline() )
    {
      goto LABEL_44;
    }
    v38 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
    *((_DWORD *)TargetById + 154) = 0;
    v39 = *((_QWORD *)v38 + 27);
    if ( v39 )
    {
      Caps = DpiPanelBufferingGetCaps(v39, *((_DWORD *)TargetById + 6), (_DWORD *)TargetById + 154);
      if ( (unsigned int)Caps >> 30 != 3 )
      {
LABEL_44:
        v41 = *(_QWORD *)(a1 + 160);
        if ( v41 != a1 + 160 )
        {
          v18 = (_QWORD *)(v41 - 8);
        }
        while ( v18 )
        {
          if ( DMMVIDPNTOPOLOGY::IsTargetInTopology((DMMVIDPNTOPOLOGY *)(v18 + 12), v6) )
          {
            DMMVIDPN::Invalidate((DMMVIDPN *)v18);
          }
          v42 = v18[1];
          v18 = (_QWORD *)(v42 - 8);
          if ( v42 == a1 + 160 )
          {
            v18 = 0LL;
          }
        }
        v53 = 0LL;
        PathSourceFromTarget = -1;
        ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef((VIDPN_MGR *)a1);
        auto_rc<DMMVIDPN const>::reset((__int64 *)&v53, (__int64)ClientCommittedVidPnRef);
        if ( v53 )
        {
          PathSourceFromTarget = DMMVIDPNTOPOLOGY::GetPathSourceFromTarget(
                                   (struct HDXGMONITOR__ *)((char *)v53 + 96),
                                   v6);
        }
        auto_rc<DMMVIDPN const>::reset((__int64 *)&v53, 0LL);
        if ( !*(_QWORD *)(a1 + 8) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 68;
        }
        ADAPTER_DISPLAY::OnMonitorConnectionChanged(*(PERESOURCE ***)(a1 + 8), PathSourceFromTarget, v45);
        v16 = v51;
        goto LABEL_66;
      }
    }
    else
    {
      Caps = -1073741275;
    }
    WdLogSingleEntry1(3LL, Caps);
    WdLogGlobalForLineNumber = 5496;
    goto LABEL_44;
  }
  switch ( a4 )
  {
    case 10:
      v52 = 0;
      LOBYTE(v53) = 0;
      if ( (int)MonitorGetUsageClass(v14, (enum _D3DKMT_DISPLAY_TARGET_USAGE *)&v52, (bool *)&v53) >= 0 )
      {
        DMMVIDEOPRESENTTARGET::SetTargetUsage((__int64)TargetById, v52, (char)v53);
      }
      break;
    case 11:
      break;
    case 12:
      v47 = `DMMVIDEOPRESENTTARGET::IncreaseConnectionId'::`2'::s_TargetConnectionId;
      *((_DWORD *)TargetById + 33) = `DMMVIDEOPRESENTTARGET::IncreaseConnectionId'::`2'::s_TargetConnectionId;
      `DMMVIDEOPRESENTTARGET::IncreaseConnectionId'::`2'::s_TargetConnectionId = v47 + 1;
LABEL_65:
      LODWORD(v13) = 0;
      goto LABEL_66;
    default:
      goto LABEL_66;
  }
  LOBYTE(v53) = 0;
  v46 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
  LODWORD(v13) = IsVirtualizationDisabledForTarget((__int64)v46, v6, (bool *)&v53, (bool *)&v52, 0LL);
  if ( (int)v13 < 0 )
  {
    goto LABEL_65;
  }
  *((_BYTE *)TargetById + 407) = (_BYTE)v53 == 0;
LABEL_66:
  if ( v16 )
  {
    v48 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
    MonitorReleaseMonitorHandle(v48, v16, v49);
  }
  return (unsigned int)v13;
}
