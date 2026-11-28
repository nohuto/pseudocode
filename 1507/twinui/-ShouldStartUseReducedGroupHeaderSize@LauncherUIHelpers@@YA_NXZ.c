/*
 * XREFs of ?ShouldStartUseReducedGroupHeaderSize@LauncherUIHelpers@@YA_NXZ @ 0x180135BA4
 * Callers:
 *     ?_Initialize@CImmersiveSystemTile@@AEAAJXZ @ 0x1801099D8 (-_Initialize@CImmersiveSystemTile@@AEAAJXZ.c)
 *     ?_InitializeApplicationLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x180118664 (-_InitializeApplicationLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ.c)
 *     ??0CTileLayoutMetrics@@AEAA@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1801189E4 (--0CTileLayoutMetrics@@AEAA@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?CreateFromMarkup@CGridGroup@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z @ 0x1802E61C4 (-CreateFromMarkup@CGridGroup@@SAJAEBVCDUIResourceManager@@PEAPEAV1@@Z.c)
 *     ?UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z @ 0x1802E8374 (-UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z.c)
 *     ?_SwitchToEditBox@CGridGroup@@AEAAXXZ @ 0x1802E99B0 (-_SwitchToEditBox@CGridGroup@@AEAAXXZ.c)
 * Callees:
 *     ?IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1800F106C (-IsCapabilityPresent@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 */

bool __fastcall LauncherUIHelpers::ShouldStartUseReducedGroupHeaderSize(LauncherUIHelpers *this, __int64 a2)
{
  int v2; // eax
  signed int SystemMetrics; // edi
  signed int v5; // eax
  __m128i v6; // xmm1
  __m128i v7; // xmm0

  v2 = dword_1807307D0;
  if ( !dword_1807307D0 )
  {
    dword_1807307D0 = 2;
    if ( Windows::Internal::DeviceCapabilitiesW::IsCapabilityPresent(0LL, a2) )
    {
      SystemMetrics = GetSystemMetrics(0);
      v5 = GetSystemMetrics(1);
      if ( SystemMetrics <= v5 )
      {
        v6 = _mm_cvtsi32_si128(v5);
        v7 = _mm_cvtsi32_si128(SystemMetrics);
      }
      else
      {
        v6 = _mm_cvtsi32_si128(SystemMetrics);
        v7 = _mm_cvtsi32_si128(v5);
      }
      v2 = dword_1807307D0;
      if ( (double)(int)abs32((int)(1.333333333333333
                                  - _mm_cvtepi32_pd(v6).m128d_f64[0] / _mm_cvtepi32_pd(v7).m128d_f64[0])) < 0.00001 )
        v2 = 1;
      dword_1807307D0 = v2;
    }
    else
    {
      v2 = dword_1807307D0;
    }
  }
  return v2 == 1;
}
