/*
 * XREFs of BmlDoesTargetModeObeyConstraint
 * Callers:
 *     _BmlGetPathModeListForPathTargetModes
 *     BmlGetNextBestTargetMode
 * Callees:
 *     ?BmlCompareModeExtents@@YA?AW4BML_COMPARISON_RESULT@@AEBU_D3DKMDT_2DREGION@@0@Z
 *     ?GetPresentationVSync@DMMVIDEOSIGNALMODE@@SA?AU_D3DDDI_RATIONAL@@AEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?IsFreqWithinToleranceRange@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DDDI_RATIONAL@@0I@Z
 *     ?IsUnspecifiedFrequency@@YA_NAEBU_D3DDDI_RATIONAL@@@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NAEBU_D3DDDI_RATIONAL@@I@Z
 *     BmlAreRawModesEnabled
 *     BmlDoesTargetModeSupportWireFormat
 *     BmlIsSupportedByMonitorTargetMode
 */

bool __fastcall BmlDoesTargetModeObeyConstraint(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  __int64 v4; // rbp
  __int64 *v6; // rbx
  char v7; // r9
  struct _D3DDDI_RATIONAL v8; // r10
  struct _D3DDDI_RATIONAL v9; // r10
  const struct _D3DDDI_RATIONAL *v11; // rcx
  struct _D3DDDI_RATIONAL v12; // [rsp+20h] [rbp-38h] BYREF
  struct _D3DDDI_RATIONAL PresentationVSync; // [rsp+60h] [rbp+8h] BYREF

  v4 = 120LL * a2;
  v6 = *(__int64 **)(a1 + v4 + 16);
  if ( !BmlAreRawModesEnabled(a1, a2) && !BmlIsSupportedByMonitorTargetMode(a3, v7) )
  {
    return 0;
  }
  v8 = (struct _D3DDDI_RATIONAL)*v6;
  if ( (*v6 & 0x4000000000LL) != 0 )
  {
    if ( (unsigned int)BmlCompareModeExtents((_DWORD *)(v4 + a1 + 52), (int *)(a3 + 84)) )
    {
      return 0;
    }
  }
  if ( (v8.Numerator & 0x1000000) != 0
    && (v6[1] & 0x1000000) != 0
    && !IsUnspecifiedFrequency((const struct _D3DDDI_RATIONAL *)(a3 + 92))
    && !IsUnspecifiedFrequency((const struct _D3DDDI_RATIONAL *)v6 + 28)
    && !DMMVIDPNTARGETMODE::SupportVirtualRefreshRate((DMMVIDPNTARGETMODE *)a3, v11) )
  {
    return 0;
  }
  v9 = (struct _D3DDDI_RATIONAL)*v6;
  if ( (*v6 & 0x8F) == 0 )
  {
    return 1;
  }
  if ( ((v9.Numerator & 4) == 0 || (int)(*((_DWORD *)v6 + 20) << 29) >> 29 == (int)(*(_DWORD *)(a3 + 120) << 29) >> 29)
    && ((v9.Numerator & 1) == 0
     || (v6[1] & 1) == 0
     || !(unsigned int)BmlCompareModeExtents((_DWORD *)(a3 + 84), (int *)v6 + 11)) )
  {
    if ( (v9.Numerator & 2) == 0
      || (v6[1] & 2) == 0
      || IsUnspecifiedFrequency((const struct _D3DDDI_RATIONAL *)(a3 + 92))
      || (PresentationVSync = DMMVIDEOSIGNALMODE::GetPresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v6 + 4)),
          v12 = DMMVIDEOSIGNALMODE::GetPresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(a3 + 72)),
          DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange(&v12, &PresentationVSync, 0)) )
    {
      if ( (*(_BYTE *)v6 & 8) != 0 && (v6[1] & 8) != 0 )
      {
        return BmlDoesTargetModeSupportWireFormat(a3, *((_DWORD *)v6 + 51));
      }
      return 1;
    }
  }
  return 0;
}
