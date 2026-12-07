/*
 * XREFs of ?DmmMapVSyncFromRationalToInteger@@YAIAEBU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAE@Z
 * Callers:
 *     ??ROBTAIN_MODES_ON_SOURCE@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI01@Z
 *     ?_ValidateDdiVideoSignalModeInfo@DMMVIDEOSIGNALMODE@@SAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?CreateFunctionalVidPnWithEnabledVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@EPEAU_DXGK_DISPLAYMODE_INFO@@PEAPEAUD3DKMDT_HVIDPN__@@PEAPEBU_DXGDMM_VIDPN_INTERFACE@@PEAY0BA@I@Z
 *     ?DmmGetClientVidPnTargetModeInfo@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_SIGNAL_STANDARD@@PEAIPEAEPEAW4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAU_D3DKMDT_2DREGION@@PEAU_D3DDDI_RATIONAL@@@Z
 *     ?DmmGetCurrentIntegerVSyncFromClientVidPnSource@@YAJPEAXIPEAIPEAW4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@@Z
 *     ?FindClosestTargetMode@DMMVIDPNTARGETMODESET@@QEAAPEBVDMMVIDPNTARGETMODE@@IIU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@EEE@Z
 *     ?GetDisplayModeFromPath@DMMVIDPNPRESENTPATH@@QEBAJ_NAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?PinPresentPathModalityFromMode@@YAJPEBU_DXGDMM_INTERFACE@@QEAXPEAUD3DKMDT_HVIDPN__@@QEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@I_KPEAU_DXGK_DISPLAYMODE_INFO@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@EEPEAPEAU2@@Z
 *     ?PopulateGdiDisplayModeFromPath@VIDPN_MGR@@SAJPEBVDMMVIDPNPRESENTPATH@@PEAU_CDD_DEVMODE@@@Z
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     _PopulateDisplayModeFromPresentPath
 *     BmlCompareTargetModesWithConstraint
 *     BmlCompareTargetModeWithVirtualRefreshRate
 *     DxgkCddVerifyCddDevMode
 *     DxgkConvertDisplayConfigToDevMode
 *     DxgkUpdateCddDevmodeExtraData
 * Callees:
 *     <none>
 */

__int64 __fastcall DmmMapVSyncFromRationalToInteger(
        const struct _D3DDDI_RATIONAL *a1,
        enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING a2,
        unsigned __int8 *a3)
{
  unsigned __int64 Denominator; // r9
  unsigned __int64 Numerator; // rtt
  unsigned __int64 v8; // r8
  __int64 i; // rcx
  unsigned __int64 v10; // r10
  __int64 v11; // r11
  __int64 v12; // rbp
  unsigned __int64 v13; // r14

  if ( !a1->Denominator )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 13436;
  }
  if ( a3 )
  {
    *a3 = 0;
  }
  Denominator = a1->Denominator;
  if ( (_DWORD)Denominator )
  {
    Numerator = a1->Numerator;
    v8 = Numerator / Denominator + 1;
    if ( Numerator % Denominator < (unsigned int)Denominator - Numerator % Denominator )
    {
      v8 = a1->Numerator / Denominator;
    }
  }
  else
  {
    LODWORD(v8) = -1;
  }
  for ( i = 0LL; (unsigned int)i < 6; i = (unsigned int)(i + 1) )
  {
    if ( (_DWORD)Denominator )
    {
      v10 = dword_1400B3328[2 * i + 1];
      if ( (_DWORD)v10 )
      {
        v11 = a1->Numerator;
        v12 = dword_1400B3328[2 * i];
        v13 = 100000 * v11 / Denominator;
        if ( v13 >= 99950 * v12 / v10 && v13 <= 100050 * v12 / v10 )
        {
          if ( (unsigned int)v11 / (unsigned int)Denominator != (_DWORD)v8 && a3 )
          {
            *a3 = 1;
          }
          LODWORD(v8) = (unsigned int)v11 / (unsigned int)Denominator;
          break;
        }
      }
    }
  }
  if ( (unsigned int)(a2 - 2) <= 1 )
  {
    LODWORD(v8) = (unsigned int)v8 >> 1;
  }
  return (unsigned int)v8;
}
