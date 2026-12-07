/*
 * XREFs of ?CheckMultiPlaneOverlaySupport@DXGDEVICE@@QEAAJIPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE@@_NPEAH@Z
 * Callers:
 *     DxgkCheckMultiPlaneOverlaySupport
 * Callees:
 *     ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?IsMultiPlaneOverlaySupported@ADAPTER_RENDER@@QEAAEXZ
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DXGDEVICE::CheckMultiPlaneOverlaySupport(
        ADAPTER_RENDER **this,
        unsigned int a2,
        struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE *a3,
        bool a4,
        int *a5)
{
  UINT v9; // r9d
  __int64 v10; // r11
  __int64 v11; // r10
  RECT SrcRect; // xmm0
  RECT DstRect; // xmm1
  __int64 v14; // rdx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v15; // rax
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v16; // rcx
  RECT ClipRect; // xmm0
  UINT YCbCrFlags; // eax
  __int64 result; // rax
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO v20; // [rsp+40h] [rbp-C0h] BYREF
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v21[128]; // [rsp+50h] [rbp-B0h] BYREF

  *a5 = 0;
  if ( ADAPTER_RENDER::IsMultiPlaneOverlaySupported(this[2]) && *(_QWORD *)(*((_QWORD *)this[2] + 2) + 904LL) )
  {
    memset(v21, 0, 0x40uLL);
    v9 = 0;
    if ( a2 )
    {
      v10 = 0LL;
      do
      {
        v11 = 11 * v10;
        SrcRect = a3[v10].PlaneAttributes.SrcRect;
        DstRect = a3[v10].PlaneAttributes.DstRect;
        v14 = 4 * v10;
        v15 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)&v21[4 * v10 + 8];
        v21[v10] = v15;
        v16 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)&v21[11 * v10 + 40];
        v15->LayerIndex = v9;
        HIDWORD(v21[v14 + 8]) = a3[v10].hResource;
        v21[v14 + 9] = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)a3[v10].CompSurfaceLuid;
        LODWORD(v21[v14 + 10]) = a3[v10].VidPnSourceId;
        v16->LayerIndex = a3[v10].PlaneAttributes.Flags;
        HIDWORD(v21[v11 + 46]) = a3[v10].PlaneAttributes.Rotation;
        LODWORD(v21[v11 + 47]) = a3[v10].PlaneAttributes.Blend;
        LODWORD(v15) = a3[v10].PlaneAttributes.StretchQuality;
        *(RECT *)((char *)&v21[v11 + 40] + 4) = SrcRect;
        HIDWORD(v21[v11 + 49]) = (_DWORD)v15;
        ClipRect = a3[v10].PlaneAttributes.ClipRect;
        YCbCrFlags = a3[v10].PlaneAttributes.YCbCrFlags;
        v21[v14 + 11] = v16;
        HIDWORD(v21[v11 + 47]) = 0;
        v21[v11 + 48] = 0LL;
        *(RECT *)((char *)&v21[v11 + 42] + 4) = DstRect;
        *(RECT *)((char *)&v21[v11 + 44] + 4) = ClipRect;
        if ( YCbCrFlags )
        {
          if ( (YCbCrFlags & 1) != 0 )
          {
            LODWORD(v21[11 * v10 + 49]) = (YCbCrFlags & 2) != 0 ? 8 : 6;
          }
        }
        else
        {
          LODWORD(v21[11 * v10 + 49]) = 0;
        }
        ++v9;
        ++v10;
      }
      while ( v9 < a2 );
    }
    v20.0 = 0;
    return DXGDEVICE::CheckMultiPlaneOverlaySupport3(this, a2, v21, 0, 0LL, a4, a5, &v20);
  }
  else
  {
    WdLogSingleEntry1(3LL, 0LL);
    result = 0LL;
    WdLogGlobalForLineNumber = 7975;
  }
  return result;
}
