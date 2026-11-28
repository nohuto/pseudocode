/*
 * XREFs of ?Create@?$BaseProviderProxy@VCGridTileElementSelectionItemProxy@@@@SAPEAVCGridTileElementSelectionItemProxy@@PEAVElement@DirectUI@@@Z @ 0x180356FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Init@ProviderProxy@DirectUI@@MEAAXPEAVElement@2@@Z_0 @ 0x180142DD0 (-Init@ProviderProxy@DirectUI@@MEAAXPEAVElement@2@@Z_0.c)
 */

DirectUI::ProviderProxy *__fastcall BaseProviderProxy<CGridTileElementSelectionItemProxy>::Create(
        struct DirectUI::Element *a1)
{
  DirectUI::ProviderProxy *v2; // rax
  DirectUI::ProviderProxy *v3; // rdi

  v2 = (DirectUI::ProviderProxy *)DirectUI::AccHAllocAndZero((DirectUI *)0x10);
  v3 = v2;
  if ( v2 )
  {
    DirectUI::ProviderProxy::ProviderProxy(v2);
    *(_QWORD *)v3 = &CGridTileElementSelectionItemProxy::`vftable';
    DirectUI::ProviderProxy::Init(v3, a1);
  }
  return v3;
}
