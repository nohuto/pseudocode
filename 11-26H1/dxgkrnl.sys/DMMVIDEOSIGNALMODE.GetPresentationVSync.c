/*
 * XREFs of ?GetPresentationVSync@DMMVIDEOSIGNALMODE@@SA?AU_D3DDDI_RATIONAL@@AEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 * Callers:
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 *     ?GetDisplayModeFromPath@DMMVIDPNPRESENTPATH@@QEBAJ_NAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?PinMode@DMMVIDPNTARGETMODESET@@QEAAJI@Z
 *     ?SetGivenPathDataFromActivePath@CCD_TOPOLOGY@@QEAAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@PEBV1@@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NAEBU_D3DDDI_RATIONAL@@I@Z
 *     ?UnpinMode@DMMVIDPNTARGETMODESET@@QEAAJXZ
 *     _BmlBuildVirtualRefreshRateListFromTargetModeSet
 *     _BmlGetPathModeListForPathTargetModes
 *     BmlDetermineBoostMultiplier
 *     BmlDoesTargetModeObeyConstraint
 *     BmlGetNextBestTargetMode
 * Callees:
 *     <none>
 */

D3DDDI_RATIONAL __fastcall DMMVIDEOSIGNALMODE::GetPresentationVSync(const struct _D3DKMDT_VIDEO_SIGNAL_INFO *a1)
{
  struct _D3DKMDT_VIDEO_SIGNAL_INFO::$9963842E1DCCBF6730749724D5C7309E::$4FDCBBA05DCC0CCF44951C2FDAA549A2 AdditionalSignalInfo; // edx
  D3DDDI_RATIONAL result; // rax
  __int64 v3; // [rsp+8h] [rbp+8h]

  AdditionalSignalInfo = a1->AdditionalSignalInfo;
  result = a1->VSyncFreq;
  if ( (*(_WORD *)&AdditionalSignalInfo & 0x1F8) != 0 )
  {
    LODWORD(v3) = a1->VSyncFreq;
    HIDWORD(v3) = result.Denominator * ((*(unsigned int *)&AdditionalSignalInfo >> 3) & 0x3F);
    return (D3DDDI_RATIONAL)v3;
  }
  return result;
}
