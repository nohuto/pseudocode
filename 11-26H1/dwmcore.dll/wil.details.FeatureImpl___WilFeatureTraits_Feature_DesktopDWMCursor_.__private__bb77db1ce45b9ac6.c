/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ??0COverlaySwapChain@@IEAA@PEAVCD3DDevice@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@AEBVRefreshRateInfo@@IIU_LUID@@@Z
 *     ??1CMagnifierRenderTarget@@EEAA@XZ
 *     ?AddCursorVisual@CComposition@@QEAAJPEAVCVisual@@V?$optional@UtagPOINT@@@std@@@Z
 *     ?BeginOverlayCandidateCollection@COverlayContext@@QEAA_NPEBVCRegion@@PEAV2@@Z
 *     ?CalcAttributes@DesktopPlaneInfo@COverlayContext@@QEAAXPEBVIOverlayMonitorTarget@@AEBVOverlayCaps@@_N@Z
 *     ?CalcDesktopPlaneClip@COverlayContext@@IEAAXAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@@Z
 *     ?CalcSwapChainBufferSize@CMonitorTransform@@QEAA?AUD2D_SIZE_U@@AEBU2@PEBVCD3DDevice@@AEBVOverlayCaps@@@Z
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 *     ?EnsureCursorVisual@CRemoteRenderTarget@@IEAAJXZ
 *     ?EnsureDXGIOutput@CDDisplayRenderTarget@@IEAAJXZ
 *     ?EnsureDXGIOutput@CLegacyRenderTarget@@IEAAJXZ
 *     ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJXZ
 *     ?GetBackdropSourceRect@CCompositionMagnifierBrush@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@AEBV2@@Z
 *     ?GetDesktopPlaneRects@CMonitorTransform@@QEBAXPEAUtagRECT@@0@Z
 *     ?GetInverseDesktopMPOTransform@COverlayContext@@QEBAXPEAVCMILMatrix@@@Z
 *     ?NotifyOnChanged@CMagnifierRenderTarget@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnMonitorTransformChanged@CDDisplayRenderTarget@@IEAAXXZ
 *     ?Partition_SetCursor@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_SETCURSOR@@@Z
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?ProcessCaptureBits@CMagnifierRenderTarget@@QEAAJPEAVCChannelContext@@PEBUtagMILCMD_MAGNIFIERRENDERTARGET_CAPTUREBITS@@@Z
 *     ?ProcessUpdateTransform@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CRemoteRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RenderCursors@CCaptureRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderTargetDirty@CMagnifierRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?UpdateSize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@@Z
 *     ?UpdateTargetDirty@CCaptureRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UxAccOptimization@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_s_1
 *     memset_0
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
        wil::details *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  wil::details *v4; // r13
  signed __int32 v5; // ebx
  size_t v6; // rbp
  __int16 v7; // si
  int v8; // r14d
  void (__fastcall *v9)(__int64 *, __int64 (__fastcall *)(), int *); // rax
  __int64 (__fastcall *v10)(__int64, __int64, int *); // rax
  int v11; // eax
  unsigned int v12; // edx
  __int16 v13; // di
  __int16 v14; // ax
  __int16 v15; // di
  char IsEnabled; // cl
  char v17; // r12
  __int16 v18; // ax
  unsigned __int16 v19; // si
  signed __int32 v20; // ecx
  signed __int32 v21; // eax
  _OWORD *v22; // r9
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rdi
  DWORD LastError; // r13d
  unsigned __int64 v27; // r12
  char *v28; // rax
  char *v29; // rdi
  unsigned __int8 v30; // bl
  char *v32; // r14
  void *v33; // r15
  HANDLE ProcessHeap; // rax
  __int128 v35; // [rsp+20h] [rbp-48h]
  int v37; // [rsp+78h] [rbp+10h] BYREF

  v4 = a1;
  v5 = *(_DWORD *)Feature_DesktopDWMCursor__descriptor;
  if ( (*(_BYTE *)Feature_DesktopDWMCursor__descriptor & 6) == 6 )
  {
    goto LABEL_51;
  }
  v6 = 0LL;
  v7 = 1;
  v8 = dword_1803FDA04;
  if ( !dword_1803FDA04 )
  {
    if ( wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&stru_1803FD9F0);
      if ( qword_1803FDA48 )
      {
        v8 = dword_1803FDA04;
        ReleaseSRWLockExclusive(&stru_1803FD9F0);
        goto LABEL_12;
      }
      v9 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(), int *))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      qword_1803FDA48 = 0LL;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v9 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(), int *))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v9(
          &qword_1803FDA48,
          `wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl'::`5'::_lambda_1_::_lambda_invoker_cdecl_,
          &wil::details::g_enabledStateManager);
        if ( qword_1803FDA48 )
        {
          dword_1803FDA04 = 1;
          ReleaseSRWLockExclusive(&stru_1803FD9F0);
          v8 = 1;
          goto LABEL_12;
        }
      }
      ReleaseSRWLockExclusive(&stru_1803FD9F0);
    }
    v8 = 0;
  }
LABEL_12:
  v10 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_internalGetFeatureEnabledState;
  v37 = 0;
  if ( !g_wil_details_internalGetFeatureEnabledState )
  {
    v10 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_apiGetFeatureEnabledState;
    if ( !g_wil_details_apiGetFeatureEnabledState )
    {
      v13 = 0;
      goto LABEL_19;
    }
  }
  v11 = v10(27829265LL, 3LL, &v37);
  v12 = v11 & 0xFFFFFF3F;
  v13 = 8 * (v11 & 0x80 | (4 * (v11 & 0x40 | (4 * (v11 & 3)))));
  if ( (v11 & 0xFFFFFF3F) == 0 )
  {
LABEL_19:
    v14 = 0;
    goto LABEL_20;
  }
  v14 = 0;
  if ( v12 == 2 )
  {
    v14 = 64;
  }
LABEL_20:
  v15 = v14 | v13;
  IsEnabled = 0;
  if ( (v15 & 0xC00) == 0xC00 )
  {
    v17 = 1;
  }
  else
  {
    v17 = 0;
    v18 = v15;
    if ( (v15 & 0x40) == 0 )
    {
      goto LABEL_26;
    }
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_UxAccOptimization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UxAccOptimization>::GetImpl'::`2'::impl);
  v18 = v15;
  if ( v17 && !IsEnabled )
  {
    v18 = v15 & 0xFBFF;
  }
LABEL_26:
  if ( (v18 & 0x40) == 0 || !IsEnabled )
  {
    v7 = 0;
  }
  v19 = v18 | v7;
  v20 = v5;
  while ( 1 )
  {
    v5 |= 0x40000u;
    if ( v37 && (v5 & 2) == 0 )
    {
      v5 = v5 ^ ((unsigned __int16)v5 ^ v19) & 0x9C1 | 2;
    }
    if ( (v20 & 4) == 0 )
    {
      v5 = ((unsigned __int16)v5 ^ v19) & 0x400 ^ v5 | 4;
    }
    v21 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_DesktopDWMCursor__descriptor, v5, v20);
    if ( v20 == v21 )
    {
      break;
    }
    v20 = v21;
    v5 = v21;
  }
  if ( (v20 & 4) != 0 || !wil::details::g_enabledStateManager )
  {
    goto LABEL_49;
  }
  AcquireSRWLockExclusive(&stru_1803FD9F0);
  if ( !v8 || v8 != dword_1803FDA04 )
  {
    goto LABEL_47;
  }
  v22 = qword_1803FDA30;
  v23 = qword_1803FDA38;
  v24 = qword_1803FDA38 - Source;
  *(_QWORD *)&v35 = 3LL;
  *((_QWORD *)&v35 + 1) = Feature_DesktopDWMCursor__descriptor;
  if ( (unsigned __int64)qword_1803FDA30 - Source + 16 < qword_1803FDA38 - Source )
  {
    goto LABEL_55;
  }
  v25 = 16LL;
  if ( 2 * v24 > 0x10 )
  {
    v25 = 2 * v24;
  }
  if ( v24 >= v25 )
  {
LABEL_55:
    if ( (unsigned __int64)v22 < v23 )
    {
      v6 = v23 - (_QWORD)v22;
    }
    if ( v22 )
    {
      if ( v6 >= 0x10 )
      {
        *v22 = v35;
        qword_1803FDA30 = (char *)qword_1803FDA30 + 16;
        goto LABEL_48;
      }
      memset_0(v22, 0, v6);
      *_errno() = 34;
    }
    else
    {
      *_errno() = 22;
    }
    _invalid_parameter_noinfo();
    qword_1803FDA30 = (char *)qword_1803FDA30 + 16;
    goto LABEL_48;
  }
  LastError = GetLastError();
  v27 = (v25 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  v28 = (char *)wil::details::ProcessHeapAlloc(0, v27);
  v29 = v28;
  if ( v28 )
  {
    v32 = (char *)qword_1803FDA30 - Source;
    memcpy_s_1(v28, v27, (const void *const)Source, (rsize_t)qword_1803FDA30 - Source);
    v33 = lpMem;
    lpMem = v29;
    if ( v33 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v33);
    }
    Source = (__int64)v29;
    qword_1803FDA30 = &v29[(_QWORD)v32];
    qword_1803FDA38 = (__int64)&v29[v27];
    SetLastError(LastError);
    v23 = qword_1803FDA38;
    v22 = qword_1803FDA30;
    v4 = a1;
    goto LABEL_55;
  }
  SetLastError(LastError);
  v4 = a1;
LABEL_47:
  _InterlockedAnd((volatile signed __int32 *)Feature_DesktopDWMCursor__descriptor, 0xFFFFFFFB);
LABEL_48:
  ReleaseSRWLockExclusive(&stru_1803FD9F0);
LABEL_49:
  if ( (v5 & 2) == 0 )
  {
    LOBYTE(v5) = (v5 ^ v19) & 0xC1 ^ v5;
  }
LABEL_51:
  v30 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::ReportUsage(v4, v30, 3u, a4);
  Feature_DesktopDWMCursor__private_lastUsedTickCount = GetTickCount();
  return v30;
}
