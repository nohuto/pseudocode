/*
 * XREFs of ?WindowlessDraw@CRatingsControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18036A7E0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x18036A9A0 (-_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 */

__int64 __fastcall CRatingsControl::WindowlessDraw(CRatingsControl *this, HDC a2, const struct tagRECT *a3, int a4)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_RatingsControl_WindowlessDraw_Start);
  CRatingsControl::_Draw((CRatingsControl *)((char *)this - 56), a2, (CRatingsControl *)((char *)this + 192), a3, a4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_RatingsControl_WindowlessDraw_Stop);
  return 0LL;
}
