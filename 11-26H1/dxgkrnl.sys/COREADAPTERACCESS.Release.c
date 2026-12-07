/*
 * XREFs of ?Release@COREADAPTERACCESS@@QEAAXXZ
 * Callers:
 *     ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?DestroyProtectedSession@ADAPTER_DISPLAY@@QEAAXPEAVDXGPROTECTEDSESSION@@@Z
 *     ?DxgkCddWaitForVerticalBlankEvent@@YAJQEAXIIPEAPEAU_KEVENT@@PEBD@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?DxgkGetDWMVerticalBlankEventInternal@@YAJIIIPEAPEAU_KEVENT@@@Z
 *     ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 *     ?DxgkpCddSyncGPUAccess@@YAJPEAVDXGPROCESS@@IH@Z
 *     ?DxgkpEscapeStopAdapters@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?DxgkSetSyncRefreshCountWaitTargetInternal@@YAJIIII@Z
 *     ?DxgkWaitForMonitorEventDoneInternal@@YAJPEAVDXGADAPTER@@@Z
 *     ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?IsWindowVisible@DXGGLOBAL@@QEAAEQEBUtagRECT@@@Z
 *     ?PairedBind@DXGCOMPOSITIONSURFACEPROXY@@UEAAJPEAUCSM_BUFFER_INFO@@_NPEA_K@Z
 *     ?PollDisplayChildrenAll@DXGGLOBAL@@QEAAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PollDisplayChildrenForAdapter@@YAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ReleaseVidPnSourceOwners@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 *     ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 *     DxgkCreateLightweightDeviceAndContext
 *     DxgkGetPresentStats
 *     DxgkHandleForceProjectionMonitor
 *     DxgkIddHandleSetDisplayConfig
 *     DxgkUpdateGdiInfo
 *     EnforceDriverModelScalingPolicy
 * Callees:
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 */

void __fastcall COREADAPTERACCESS::Release(COREADAPTERACCESS *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  if ( *((_QWORD *)this + 3) != *((_QWORD *)this + 11) )
  {
    if ( !*((_BYTE *)this + 32) )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)this + 8, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7850;
    }
    v2 = *((_QWORD *)this + 3);
    *((_BYTE *)this + 32) = 0;
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v2 + 184) )
    {
      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v2, *((const char **)this + 5));
    }
    *((_QWORD *)this + 5) = 0LL;
  }
  if ( !*((_BYTE *)this + 96) )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)this + 72, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7850;
  }
  v3 = *((_QWORD *)this + 11);
  *((_BYTE *)this + 96) = 0;
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v3 + 184) )
  {
    DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v3, *((const char **)this + 13));
  }
  *((_QWORD *)this + 13) = 0LL;
  *((_BYTE *)this + 1) = 0;
}
