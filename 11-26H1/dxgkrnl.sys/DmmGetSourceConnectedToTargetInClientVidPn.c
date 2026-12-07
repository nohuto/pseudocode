/*
 * XREFs of ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 * Callers:
 *     ?_HandleCreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 *     ?AddMapping@HOSTVMMONITORMAPPING@@QEAAJPEAUHOST_VMMONITOR_MAPPING@1@@Z
 *     ?ConvertHostVidPnTargetIdToVidPnSourceId@DXG_HOST_VIRTUALGPU_VMBUS@@CAJIIPEAI@Z
 *     ?GetDxgiGammaRamp@ADAPTER_DISPLAY@@QEAAJIPEAPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?GetOwnedSourceAndPixelFormatFromTarget@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAIAEAW4_D3DDDIFORMAT@@AEAW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@@Z
 *     _anonymous_namespace_::DetermineIfNeedToChangeActivity
 *     CheckGivenTargetIsPartOfCloneGroup
 *     DpiPdoDispatchInternalIoctl
 *     DxgkDisplayConfigDeviceInfoForAdapter
 *     DxgkOpmGetRedirectionInfo
 *     IsCurrentModeAdvancedColor
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmGetSourceConnectedToTargetInClientVidPn(_QWORD *a1, unsigned int a2, unsigned int *a3)
{
  __int64 v3; // rsi
  __int64 v6; // rdi
  VIDPN_MGR *v7; // rdi
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  __int64 v9; // rdx
  char *v10; // rcx
  const struct DMMVIDPN *v11; // r8
  const struct DMMVIDPN *v12; // r9
  char *v13; // rdx
  const struct DMMVIDPN *v14; // r10
  __int64 v15; // rcx
  __int64 result; // rax
  unsigned int v17; // ebx
  char *v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // [rsp+80h] [rbp+18h] BYREF
  const struct DMMVIDPN *v22; // [rsp+88h] [rbp+20h] BYREF

  v3 = a2;
  if ( !a3 )
  {
    return 3221225485LL;
  }
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 9434;
    return 3223191554LL;
  }
  v6 = a1[404];
  if ( !v6 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 9443;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223191554LL;
  }
  v7 = *(VIDPN_MGR **)(v6 + 104);
  if ( v7 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v21, (__int64)v7);
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v7);
    v22 = ClientCommittedVidPnRef;
    v11 = ClientCommittedVidPnRef;
    if ( ClientCommittedVidPnRef )
    {
      v12 = (const struct DMMVIDPN *)((char *)ClientCommittedVidPnRef + 120);
      v13 = 0LL;
      v14 = (const struct DMMVIDPN *)*((_QWORD *)ClientCommittedVidPnRef + 15);
      if ( v14 != (const struct DMMVIDPN *)((char *)ClientCommittedVidPnRef + 120) )
      {
        v13 = (char *)v14 - 8;
      }
      while ( 1 )
      {
        if ( !v13 )
        {
          v18 = (char *)ClientCommittedVidPnRef + 96;
          if ( v14 == v12 || v14 == (const struct DMMVIDPN *)8 )
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v10, 0LL, ClientCommittedVidPnRef) + 24) = v18;
            WdLogGlobalForLineNumber = 245;
          }
          else
          {
            v19 = WdLogNewEntry5_WdTrace(v10, 0LL, ClientCommittedVidPnRef);
            *(_QWORD *)(v19 + 24) = v3;
            *(_QWORD *)(v19 + 32) = v18;
            WdLogGlobalForLineNumber = 240;
          }
          goto LABEL_23;
        }
        if ( *(_DWORD *)(*((_QWORD *)v13 + 12) + 24LL) == (_DWORD)v3 )
        {
          break;
        }
        v10 = (char *)*((_QWORD *)v13 + 1);
        v13 = v10 - 8;
        if ( v10 == (char *)v12 )
        {
          v13 = 0LL;
        }
      }
      v15 = *(unsigned int *)(*((_QWORD *)v13 + 11) + 24LL);
      if ( (_DWORD)v15 != -1 )
      {
        *a3 = v15;
        ReferenceCounted::Release((const struct DMMVIDPN *)((char *)ClientCommittedVidPnRef + 24));
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v21 + 40));
        return 0LL;
      }
LABEL_23:
      v20 = WdLogNewEntry5_WdTrace(v15, v13, v11);
      *(_QWORD *)(v20 + 32) = a1;
      v17 = -1071774912;
      *(_QWORD *)(v20 + 24) = v3;
      WdLogGlobalForLineNumber = 9481;
    }
    else
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v10, v9, 0LL) + 24) = a1;
      v17 = -1071774884;
      WdLogGlobalForLineNumber = 9468;
    }
    auto_rc<DMMVIDPN const>::reset((__int64 *)&v22, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v21 + 40));
    return v17;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 9454;
  }
  return result;
}
