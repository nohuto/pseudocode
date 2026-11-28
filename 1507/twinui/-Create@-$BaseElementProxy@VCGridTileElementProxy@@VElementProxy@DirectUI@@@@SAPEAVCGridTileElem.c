/*
 * XREFs of ?Create@?$BaseElementProxy@VCGridTileElementProxy@@VElementProxy@DirectUI@@@@SAPEAVCGridTileElementProxy@@PEAVElement@DirectUI@@@Z @ 0x180345D20
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Register@CGridTileElementUiaSchema@@SAXXZ @ 0x180582B4C (-Register@CGridTileElementUiaSchema@@SAXXZ.c)
 */

DirectUI::ElementProxy *__fastcall BaseElementProxy<CGridTileElementProxy,DirectUI::ElementProxy>::Create(__int64 a1)
{
  DirectUI::ElementProxy *v2; // rax
  DirectUI::ElementProxy *v3; // rdi

  v2 = (DirectUI::ElementProxy *)DirectUI::AccHAllocAndZero((DirectUI *)0x10);
  v3 = v2;
  if ( v2 )
  {
    DirectUI::ElementProxy::ElementProxy(v2);
    *(_QWORD *)v3 = &CGridTileElementProxy::`vftable';
    CGridTileElementUiaSchema::Register();
    (*(void (__fastcall **)(DirectUI::ElementProxy *, __int64))(*(_QWORD *)v3 + 8LL))(v3, a1);
  }
  return v3;
}
