/*
 * XREFs of ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 * Callers:
 *     ?AdvanceFrame@CDeviceManager@@IEAA_NXZ
 *     ?BeginAppend@CD3DDynamicAppendBuffer@@QEAAJII@Z
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateDeviceBitmap@CGdiSpriteBitmap@@AEAAJPEAXU_LUID@@II@Z
 *     ?CreateRenderTargetBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?CreateRenderTargetForFrameBuffer@CCaptureRenderTarget@@IEAAJXZ
 *     ?EmitGeometry@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEBVCRenderingBatchCommand@@@Z
 *     ?EmitGeometry@CMegaRectBatchCommand@@QEBAJPEAVCD3DBatchExecutionContext@@@Z
 *     ?EmitGeometry@CWarpRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEBVCRenderingBatchCommand@@@Z
 *     ?EndDraw@CD2DContext@@AEAAJXZ
 *     ?EnsureResources@CCaptureRenderTarget@@IEAAJPEAVCD3DDevice@@@Z
 *     ?EnsureSharedRenderTargets@CMagnifierRenderTarget@@AEAAJXZ
 *     ?GetAdapter@CDisplayManager@@QEAAJU_LUID@@PEAPEAUIDXGIAdapter1@@@Z
 *     ?GetDXGIFactory@CDisplayManager@@QEAAJPEAPEAUIDXGIFactory5@@@Z
 *     ?GetDXGIOutput@CDisplayManager@@QEAAJIPEAPEAUIDXGIOutputDWM@@@Z
 *     ?GetDXGIOutput@CDisplayManager@@QEAAJU_LUID@@0IPEAPEAUIDXGIOutputDWM@@@Z
 *     ?GetPresentStatistics@CCompSwapChain@@UEAAJPEAUDXGI_FRAME_STATISTICS@@@Z
 *     ?GetPresentStatisticsDWM@CLegacySwapChain@@UEAAJPEAUDXGI_FRAME_STATISTICS_DWM@@@Z
 *     ?GetPrimaryAdapter@CDisplayManager@@QEAAJPEAPEAUIDXGIAdapter1@@@Z
 *     ?GetRemotingDXGIOutput@CDisplayManager@@QEAAJPEAUHMONITOR__@@PEAPEAUIDXGIOutputDWM@@@Z
 *     ?Initialize@CRedirectedGDISurface@@IEAAJXZ
 *     ?Map@CD3DDevice@@QEAAJPEAUID3D11Resource@@IW4D3D11_MAP@@IPEAUD3D11_MAPPED_SUBRESOURCE@@@Z
 *     ?PopTarget@CD2DContext@@UEAAJPEAVID2DContextOwner@@PEAPEAVIDeviceTarget@@@Z
 *     ?PrepareIndexBuffer@CD3DBatchExecutionContext@@AEAAJI@Z
 *     ?ProcessUpdate@CCompositionSurfaceBitmap@@UEAAJPEBVCResourceTable@@PEBUtagMILCMD_COMPOSITIONSURFACEBITMAP@@@Z
 *     ?PushTarget@CD2DContext@@UEAAJPEAVID2DContextOwner@@PEAVIDeviceTarget@@@Z
 *     ?RegisterForSignaling@CGdiSpriteBitmap@@AEAAJXZ
 *     ?ReleaseCurrentBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?TranslateDXGIorD3DErrorInContext@CD2DContext@@AEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     ?TryTargetNextBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?ValidateLuidAndMonitor@CDisplayManager@@QEAAJU_LUID@@PEAUHMONITOR__@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall TranslateDXGIorD3DErrorInContext(int a1, int a2, _DWORD *a3)
{
  unsigned __int8 v3; // r9
  int v4; // edx
  unsigned int v6; // ecx
  int v7; // edx
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  int v10; // edx
  bool v11; // zf
  unsigned int v12; // ecx
  int v13; // eax

  v3 = 0;
  if ( a2 )
  {
    switch ( a2 )
    {
      case 1:
        if ( a1 == -2147467259 )
        {
          goto LABEL_11;
        }
        if ( a1 == -2005270491 || a1 == 142213127 || a1 == -2005270494 )
        {
          goto LABEL_41;
        }
        if ( (unsigned int)(a1 + 2005270523) <= 2 || a1 == -2005532292 || a1 == -2005270496 )
        {
          goto LABEL_11;
        }
        v11 = a1 == -2005270428;
        goto LABEL_81;
      case 2:
        v8 = (unsigned int)(a1 + 2005270524);
        if ( (unsigned int)v8 <= 0x21 )
        {
          v9 = 0x240000001LL;
          if ( _bittest64(&v9, v8) )
          {
            goto LABEL_41;
          }
        }
        if ( a1 == 142213127 )
        {
          goto LABEL_41;
        }
        if ( (unsigned int)(a1 + 2005270526) <= 0x1E )
        {
          v10 = 1073741865;
          if ( _bittest(&v10, a1 + 2005270526) )
          {
            goto LABEL_11;
          }
        }
        v11 = a1 == -2147467259;
LABEL_81:
        if ( v11 )
        {
          goto LABEL_11;
        }
        return v3;
      case 3:
        if ( a1 != -805306367 && a1 != -805306246 && a1 != -805306355 && a1 != -805306282 )
        {
          goto LABEL_52;
        }
        goto LABEL_41;
      case 4:
        if ( a1 != -2005270526 && a1 != -2147467263 && a1 != -2147024809 && a1 != -2147024865 && a1 != -2003304291 )
        {
          return v3;
        }
LABEL_41:
        *a3 = -2003304442;
        return 1LL;
      case 5:
      case 6:
LABEL_52:
        v12 = a1 + 2005270523;
        if ( v12 <= 0x1D )
        {
          v13 = 671088645;
          if ( _bittest(&v13, v12) )
          {
            goto LABEL_11;
          }
        }
        return v3;
      case 7:
        if ( a1 != -2003304307
          && a1 != -2005530509
          && a1 != -2147024809
          && a1 != -2005270523
          && a1 != -2005270521
          && a1 != -2003304442 )
        {
          return v3;
        }
        goto LABEL_35;
      case 8:
        if ( a1 == -2003292404
          || a1 == -2005532292
          || a1 == -2005270523
          || a1 == -2003304307
          || a1 == -2003304442
          || a1 == -2005530509
          || a1 == -2147024809
          || a1 == -2005270521
          || a1 == -2005530512
          || a1 == -1071243253 )
        {
          goto LABEL_35;
        }
        if ( a1 != -2003304290 )
        {
          return v3;
        }
        *a3 = 0;
        return 1LL;
      case 9:
        if ( a1 == -2147024890 || a1 == -2147023728 || a1 == -2147024895 || a1 == -2147024809 )
        {
          goto LABEL_35;
        }
        if ( a1 != -1071243253 )
        {
          return v3;
        }
        *a3 = 0;
        return 1LL;
      case 10:
        if ( a1 == -2147023728 || a1 == -1071243253 )
        {
          goto LABEL_35;
        }
        if ( a1 != -2147024890 )
        {
          return v3;
        }
        *a3 = 0;
        return 1LL;
      case 11:
        if ( a1 == -1071243253 || a1 == -2147023728 || a1 == -2147024890 )
        {
LABEL_35:
          *a3 = 0;
          return 1LL;
        }
        if ( a1 != -2147024809 )
        {
          return v3;
        }
        *a3 = 0;
        return 1LL;
      case 12:
      case 13:
        if ( a1 != -2003292412 )
        {
          return v3;
        }
        *a3 = -2003304307;
        return 1;
      case 14:
        if ( a1 == -2147024882 )
        {
          *a3 = -2005532292;
          return 1LL;
        }
        v6 = a1 + 2005270523;
        if ( v6 > 0x1B )
        {
          return v3;
        }
        v7 = 134217733;
        if ( !_bittest(&v7, v6) )
        {
          return 0LL;
        }
        break;
      case 15:
        goto LABEL_2;
      default:
        return v3;
    }
    goto LABEL_11;
  }
LABEL_2:
  if ( (unsigned int)(a1 + 2005270523) <= 0x1B && (v4 = 134217733, _bittest(&v4, a1 + 2005270523)) || a1 == -2003238900 )
  {
LABEL_11:
    *a3 = -2003304307;
    return 1;
  }
  if ( a1 == -2005270494 )
  {
    *a3 = -2003304442;
    return 1;
  }
  return v3;
}
