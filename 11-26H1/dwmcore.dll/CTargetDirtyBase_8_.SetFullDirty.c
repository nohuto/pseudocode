/*
 * XREFs of ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 * Callers:
 *     ?CalcTreeBounds@COffScreenRenderTarget@@IEAAXXZ
 *     ?CheckOcclusionState@CDDARenderTarget@@UEAAJ_N@Z
 *     ?CheckOcclusionState@CDDisplayRenderTarget@@UEAAJ_N@Z
 *     ?EnsureRenderTargets@COffScreenRenderTarget@@MEAAJXZ
 *     ?EnsureSharedRenderTargets@CMagnifierRenderTarget@@AEAAJXZ
 *     ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJXZ
 *     ?EnsureSwapChain@CLegacyStereoRenderTarget@@MEAAJXZ
 *     ?EnsureSwapChain@CRemoteAppRenderTarget@@IEAAJXZ
 *     ?EnsureSwapChain@CRemoteRenderTarget@@IEAAJXZ
 *     ?ForceFullDirty@CDDARenderTarget@@UEAAXXZ
 *     ?ForceFullDirty@CDDisplayRenderTarget@@UEAAXXZ
 *     ?ForceFullDirty@CLegacyRenderTarget@@UEAAXXZ
 *     ?ForceFullDirty@COffScreenRenderTarget@@UEAAXXZ
 *     ?ForceFullDirty@CRemoteAppRenderTarget@@UEAAXXZ
 *     ?ForceFullDirty@CRemoteRenderTarget@@UEAAXXZ
 *     ?HandleDDAArrivalOrDeparture@CDDisplayRenderTarget@@UEAAJXZ
 *     ?HandleDDAArrivalOrDeparture@CLegacyRenderTarget@@UEAAJXZ
 *     ?NotifyOnChanged@CMagnifierRenderTarget@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnMonitorTransformChanged@CDDisplayRenderTarget@@IEAAXXZ
 *     ?OnMonitorTransformChanged@CLegacyRenderTarget@@AEAAXXZ
 *     ?Present@CRemoteAppRenderTarget@@IEAAJXZ
 *     ?ProcessUpdateTransform@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?ProcessUpdateTransform@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?ProcessUpdateTransform@CRemoteRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REMOTERENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?ResizeSwapChainBuffers@CDDisplayRenderTarget@@UEAAJXZ
 *     ?SetSDRBoost@CDDARenderTarget@@QEAAXM@Z
 *     ?SetSDRBoost@CDDisplayRenderTarget@@IEAAXM@Z
 *     ?SetSDRBoost@CLegacyRenderTarget@@IEAAXM@Z
 *     ?SetSize@CRemoteAppRenderTarget@@IEAAJAEBUD2D_SIZE_U@@@Z
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 *     ?UpdateAlphaMode@CDDisplayRenderTarget@@IEAAXXZ
 *     ?UpdateAlphaMode@CLegacyRenderTarget@@IEAAXXZ
 *     ?UpdateHardwareProtection@CLegacyRenderTarget@@IEAAXXZ
 *     ?UpdateTargetDirty@CCaptureRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 *     ?UpdateTargetDirty@CIndirectSwapchainRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 *     ?UpdateTargetDirty@COffScreenRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 *     ?UpdateTransform@CDDARenderTarget@@QEAAXAEBVCMonitorTransform@@@Z
 *     ?UpdateTransformAndTreeBounds@CRemoteAppRenderTarget@@IEAAXXZ
 *     _CCaptureRenderTarget::AddCursorInvalidRects_::_2_::_lambda_1_::operator()
 * Callees:
 *     ??A?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_K@Z
 *     ?Add@?$CMergedRectBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?DoesContain@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?GetRects@?$CMergedRectBase@$07@@QEAA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     ?Reset@?$CMergedRectBase@$07@@QEAAXXZ
 *     ?Reset@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTargetDirtyBase<8>::SetFullDirty(__int64 a1)
{
  __m128 v2; // xmm1
  unsigned int *v3; // rcx
  __int64 v4; // r8
  const char *v5; // r9
  float *v6; // rax
  __m128 v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v8[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = (__m128)_mm_loadu_si128((const __m128i *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8)));
  v7 = v2;
  if ( _mm_shuffle_ps(v2, v2, 170).m128_f32[0] <= v2.m128_f32[0]
    || _mm_shuffle_ps(v2, v2, 255).m128_f32[0] <= _mm_shuffle_ps(v2, v2, 85).m128_f32[0] )
  {
    CTargetDirtyBase<8>::Reset(a1);
  }
  else
  {
    if ( !*(_BYTE *)(a1 + 1856)
      || !*(_BYTE *)(a1 + 1857)
      && (CMergedRectBase<8>::GetRects((unsigned int *)(a1 + 16), v8),
          v6 = (float *)gsl::span<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> const,-1>::operator[](
                          v8,
                          0LL),
          !TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::DoesContain(v6, v7.m128_f32)) )
    {
      *(_BYTE *)(a1 + 1857) = 1;
    }
    CMergedRectBase<8>::Reset(a1 + 16);
    CMergedRectBase<8>::Add(v3, (D2D_RECT_F *)&v7, v4, v5);
    if ( *(_QWORD *)(a1 + 464) )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 8LL))(a1, 0LL);
    }
    *(_BYTE *)(a1 + 1856) = 1;
  }
}
