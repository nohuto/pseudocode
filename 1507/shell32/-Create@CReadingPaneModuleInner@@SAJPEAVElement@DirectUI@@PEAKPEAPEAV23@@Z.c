/*
 * XREFs of ?Create@CReadingPaneModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18001CBB8
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCReadingPaneModuleInner@@$1?g_szReadingPaneModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x18001CB1C (--$FrameModule_CreateInnerObjectImpl@VCReadingPaneModuleInner@@$1-g_szReadingPaneModuleInner@@3Q.c)
 *     ?CreateInstance@?$ClassInfo@VCReadingPaneModuleInner@@VCElementWithSite@@V?$StandardCreator@VCReadingPaneModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801EF5F0 (-CreateInstance@-$ClassInfo@VCReadingPaneModuleInner@@VCElementWithSite@@V-$StandardCreator@VCRe.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VCReadingPaneModuleInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18001CC64 (--$FrameModule_CreateImpl@VCReadingPaneModuleInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEA.c)
 *     ?Load@CReadingPaneModuleInner@@QEAAJXZ @ 0x1800239D4 (-Load@CReadingPaneModuleInner@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CReadingPaneModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // edi
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  v4 = FrameModule_CreateImpl<CReadingPaneModuleInner,0,1,1>(a1, a2);
  if ( v4 >= 0 )
  {
    v4 = CReadingPaneModuleInner::Load(*a3);
    if ( v4 < 0 )
    {
      DirectUI::Element::Destroy(*a3, 0);
      *a3 = 0LL;
    }
    else
    {
      LoadStringW(g_hinst, 0x9554u, Buffer, 64);
      DirectUI::Element::SetAccessible(*a3, 1);
      DirectUI::Element::SetAccName(*a3, Buffer);
      DirectUI::Element::SetAccRole(*a3, 35);
    }
  }
  return (unsigned int)v4;
}
