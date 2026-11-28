/*
 * XREFs of ??0CGridTileElement@@QEAA@XZ @ 0x180345310
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCGridTileElement@@VCTileElement@@V?$StandardCreator@VCGridTileElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180345D90 (-CreateInstance@-$ClassInfo@VCGridTileElement@@VCTileElement@@V-$StandardCreator@VCGridTileEleme.c)
 * Callees:
 *     ??$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z @ 0x180120544 (--$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z.c)
 *     ?_GetDimmedVisualColor@CGridTileElement@@AEAAKXZ @ 0x180348638 (-_GetDimmedVisualColor@CGridTileElement@@AEAAKXZ.c)
 *     ?_InitializeGridTileStateVariables@CGridTileElement@@AEAAX_N@Z @ 0x180348684 (-_InitializeGridTileStateVariables@CGridTileElement@@AEAAX_N@Z.c)
 *     ??0CTileElement@@QEAA@XZ @ 0x18034B944 (--0CTileElement@@QEAA@XZ.c)
 *     ?InitializeStateVariables@CAppSpaceAnimator@@QEAAX_N@Z @ 0x1803537A0 (-InitializeStateVariables@CAppSpaceAnimator@@QEAAX_N@Z.c)
 */

CGridTileElement *__fastcall CGridTileElement::CGridTileElement(CGridTileElement *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  CTileElement::CTileElement(this);
  *(_QWORD *)this = &CGridTileElement::`vftable'{for `DirectUI::TouchButton'};
  *((_QWORD *)this + 45) = &CGridTileElement::`vftable'{for `ISupportTileActions'};
  *((_QWORD *)this + 46) = &CGridTileElement::`vftable'{for `IBaseTileElement'};
  *((_QWORD *)this + 63) = &CGridTileElement::`vftable'{for `IAnimatableTileElement'};
  *((_QWORD *)this + 64) = &CGridTileElement::`vftable'{for `IGridElement'};
  *((_QWORD *)this + 65) = &CGridTileElement::`vftable'{for `IPeekableGridElement'};
  *((_QWORD *)this + 66) = &CGridTileElement::`vftable'{for `IAppSpaceAnimatorCallback'};
  *((_QWORD *)this + 67) = &CGridTileElement::`vftable'{for `IGridCapture'};
  *((_QWORD *)this + 68) = &CGridTileElement::`vftable'{for `ISelectableElement'};
  *((_QWORD *)this + 69) = &CGridTileElement::`vftable'{for `IReusableElement'};
  *((_QWORD *)this + 70) = &CGridTileElement::`vftable'{for `IResizableElement'};
  *((_QWORD *)this + 71) = &CGridTileElement::`vftable'{for `IRearrangableGridElement'};
  *((_QWORD *)this + 72) = &CGridTileElement::`vftable'{for `IDimmableElement'};
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_QWORD *)this + 85) = 0LL;
  *((_QWORD *)this + 86) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 87) = 0LL;
  *((_QWORD *)this + 88) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 89) = 0LL;
  *((_QWORD *)this + 90) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 91) = 0LL;
  *((_QWORD *)this + 92) = 0LL;
  *((_QWORD *)this + 93) = 0LL;
  *((_QWORD *)this + 94) = 0LL;
  *((_QWORD *)this + 95) = 0LL;
  *((_QWORD *)this + 97) = 0LL;
  *((_QWORD *)this + 101) = (char *)this + 528;
  *((_QWORD *)this + 103) = 0LL;
  CAppSpaceAnimator::InitializeStateVariables((CGridTileElement *)((char *)this + 808), 1);
  *((_QWORD *)this + 108) = 0LL;
  *((_QWORD *)this + 109) = 0LL;
  *((_QWORD *)this + 110) = 0LL;
  *((_QWORD *)this + 112) = 0LL;
  *((_QWORD *)this + 113) = 0LL;
  *((_QWORD *)this + 114) = 0LL;
  *((_QWORD *)this + 116) = 0LL;
  *((_QWORD *)this + 117) = 0LL;
  *((_QWORD *)this + 118) = 0LL;
  *((_QWORD *)this + 119) = 0LL;
  *((_QWORD *)this + 120) = 0LL;
  *((_DWORD *)this + 242) = 0;
  *((_QWORD *)this + 122) = 0LL;
  *((_DWORD *)this + 246) = 0;
  *((_QWORD *)this + 124) = 0LL;
  *((_QWORD *)this + 125) = this;
  *((_WORD *)this + 504) = 0;
  *((_QWORD *)this + 127) = 0LL;
  *((_QWORD *)this + 128) = 0LL;
  *((_QWORD *)this + 129) = 0LL;
  *((_QWORD *)this + 130) = 0LL;
  *((_QWORD *)this + 131) = 0LL;
  *((_QWORD *)this + 132) = 0LL;
  *((_QWORD *)this + 133) = 0LL;
  CGridTileElement::_InitializeGridTileStateVariables(this, 1);
  if ( !CGridTileElement::s_fSettingsInitialized )
  {
    CGridTileElement::s_fSettingsInitialized = 1;
    CGridTileElement::s_nCrossSlideShortThreshold = CLauncherSettings::GetInteger<int>(
                                                      v2,
                                                      (const WCHAR *)L"TileCrossSlide_ShortThreshold",
                                                      0x27u);
    CGridTileElement::s_nCrossSlideSpeedBumpThreshold = CLauncherSettings::GetInteger<int>(
                                                          v3,
                                                          (const WCHAR *)L"TileCrossSlide_SpeedBumpThreshold",
                                                          0x27u);
    CGridTileElement::s_nCrossSlideSpeedBumpEndThreshold = CLauncherSettings::GetInteger<int>(
                                                             v4,
                                                             (const WCHAR *)L"TileCrossSlide_SpeedBumpEndThreshold",
                                                             0xDCu);
    CGridTileElement::s_nCrossSlideSpeedBumpEndThresholdLowDPI = CLauncherSettings::GetInteger<int>(
                                                                   v5,
                                                                   (const WCHAR *)L"TileCrossSlide_SpeedBumpEndThresholdLowDPI",
                                                                   0xA6u);
    CGridTileElement::s_nCrossSlideMaxVelocity = CLauncherSettings::GetInteger<int>(
                                                   v6,
                                                   (const WCHAR *)L"TileCrossSlide_MaxVelocity",
                                                   0x1194u);
  }
  if ( !CGridTileElement::s_clrDim )
    CGridTileElement::s_clrDim = CGridTileElement::_GetDimmedVisualColor(this);
  return this;
}
