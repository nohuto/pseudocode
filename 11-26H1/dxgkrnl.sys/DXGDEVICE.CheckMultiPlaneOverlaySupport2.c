/*
 * XREFs of ?CheckMultiPlaneOverlaySupport2@DXGDEVICE@@QEAAJIPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE2@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callers:
 *     DxgkCheckMultiPlaneOverlaySupport2
 * Callees:
 *     ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?IsMultiPlaneOverlaySupported@ADAPTER_RENDER@@QEAAEXZ
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DXGDEVICE::CheckMultiPlaneOverlaySupport2(
        ADAPTER_RENDER **this,
        unsigned int a2,
        struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE2 *a3,
        bool a4,
        int *a5,
        struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *a6)
{
  __int64 v10; // r10
  unsigned int v11; // r11d
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r9
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v15; // rcx
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int64 result; // rax
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v20[128]; // [rsp+40h] [rbp-C0h] BYREF

  *a5 = 0;
  if ( ADAPTER_RENDER::IsMultiPlaneOverlaySupported(this[2]) && *(_QWORD *)(*((_QWORD *)this[2] + 2) + 904LL) )
  {
    memset(v20, 0, 0x40uLL);
    if ( a2 )
    {
      v10 = 0LL;
      v11 = a2;
      do
      {
        v12 = 11 * v10;
        v13 = 4 * v10;
        v14 = v10 << 7;
        v15 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)&v20[4 * v10 + 8];
        v20[v10++] = v15;
        HIDWORD(v20[v12 + 47]) = 0;
        v20[v12 + 48] = 0LL;
        v16 = *(__int128 *)((char *)&a3->PlaneAttributes.SrcRect + v14);
        v15->LayerIndex = *(UINT *)((char *)&a3->LayerIndex + v14);
        HIDWORD(v20[v13 + 8]) = *(D3DKMT_HANDLE *)((char *)&a3->hResource + v14);
        v20[v13 + 9] = *(struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)((char *)&a3->CompSurfaceLuid + v14);
        LODWORD(v20[v13 + 10]) = *(D3DDDI_VIDEO_PRESENT_SOURCE_ID *)((char *)&a3->VidPnSourceId + v14);
        LODWORD(v20[v12 + 40]) = *(UINT *)((char *)&a3->PlaneAttributes.Flags + v14);
        HIDWORD(v20[v12 + 46]) = *(D3DDDI_ROTATION *)((char *)&a3->PlaneAttributes.Rotation + v14);
        LODWORD(v20[v12 + 47]) = *(D3DKMT_MULTIPLANE_OVERLAY_BLEND *)((char *)&a3->PlaneAttributes.Blend + v14);
        HIDWORD(v20[v12 + 49]) = *(DXGKMT_MULTIPLANE_OVERLAY_STRETCH_QUALITY *)((char *)&a3->PlaneAttributes.StretchQuality
                                                                              + v14);
        LODWORD(v20[v12 + 49]) = *(D3DDDI_COLOR_SPACE_TYPE *)((char *)&a3->PlaneAttributes.ColorSpace + v14);
        v20[v13 + 11] = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)&v20[v12 + 40];
        v17 = *(__int128 *)((char *)&a3->PlaneAttributes.DstRect + v14);
        *(_OWORD *)((char *)&v20[v12 + 40] + 4) = v16;
        v18 = *(__int128 *)((char *)&a3->PlaneAttributes.ClipRect + v14);
        *(_OWORD *)((char *)&v20[v12 + 42] + 4) = v17;
        *(_OWORD *)((char *)&v20[v12 + 44] + 4) = v18;
        --v11;
      }
      while ( v11 );
    }
    return DXGDEVICE::CheckMultiPlaneOverlaySupport3(this, a2, v20, 0, 0LL, a4, a5, a6);
  }
  else
  {
    WdLogSingleEntry1(3LL, 0LL);
    result = 0LL;
    WdLogGlobalForLineNumber = 9948;
  }
  return result;
}
