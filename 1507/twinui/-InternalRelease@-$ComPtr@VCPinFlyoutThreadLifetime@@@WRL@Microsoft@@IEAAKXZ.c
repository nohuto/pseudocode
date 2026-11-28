/*
 * XREFs of ?InternalRelease@?$ComPtr@VCPinFlyoutThreadLifetime@@@WRL@Microsoft@@IEAAKXZ @ 0x1804E6CC4
 * Callers:
 *     ??$MakeAndInitialize@VCPinFlyoutThreadLifetime@@V1@AEAPEAXV?$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YAJPEAPEAVCPinFlyoutThreadLifetime@@AEAPEAX$$QEAV?$CAutoHandle@PEAX@@@Z @ 0x1804E5F20 (--$MakeAndInitialize@VCPinFlyoutThreadLifetime@@V1@AEAPEAXV-$CAutoHandle@PEAX@@@Details@WRL@Micr.c)
 *     ??1CSecondaryTilePopup@@UEAA@XZ @ 0x1804E6338 (--1CSecondaryTilePopup@@UEAA@XZ.c)
 *     ?CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAUIPropertyStore@@PEAUISecondaryTileSqmHelper@@@Z @ 0x1804E66F0 (-CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAU.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<CPinFlyoutThreadLifetime>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  unsigned int result; // eax

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             (LPSTREAM *)(v1 + 16),
             (volatile int *)v1);
  }
  return result;
}
