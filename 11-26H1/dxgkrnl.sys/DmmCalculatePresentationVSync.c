/*
 * XREFs of ?DmmCalculatePresentationVSync@@YAXPEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@PEAU_D3DDDI_RATIONAL@@@Z
 * Callers:
 *     BmlCompareTargetModeWithVirtualRefreshRate
 * Callees:
 *     <none>
 */

void __fastcall DmmCalculatePresentationVSync(const struct _D3DKMDT_VIDEO_SIGNAL_INFO *a1, struct _D3DDDI_RATIONAL *a2)
{
  struct _D3DKMDT_VIDEO_SIGNAL_INFO::$9963842E1DCCBF6730749724D5C7309E::$4FDCBBA05DCC0CCF44951C2FDAA549A2 AdditionalSignalInfo; // eax

  *a2 = a1->VSyncFreq;
  AdditionalSignalInfo = a1->AdditionalSignalInfo;
  if ( (*(_WORD *)&AdditionalSignalInfo & 0x1F8) != 0 )
  {
    a2->Denominator *= (*(unsigned int *)&AdditionalSignalInfo >> 3) & 0x3F;
  }
}
