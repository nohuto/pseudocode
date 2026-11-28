/*
 * XREFs of ?Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1801B3C94
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCStatusBarModuleInner@@VCElementWithSite@@V?$StandardCreator@VCStatusBarModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803BA960 (-CreateInstance@-$ClassInfo@VCStatusBarModuleInner@@VCElementWithSite@@V-$StandardCreator@VCStat.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VCStatusBarModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180112B5C (--$FrameModule_CreateImpl@VCStatusBarModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAP.c)
 *     ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1801B3CFC (-_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // ebx
  CStatusBarModuleInner *v6; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v4 = FrameModule_CreateImpl<CStatusBarModuleInner,0,0,1>(a1, a2, &v6);
  if ( v4 >= 0 )
  {
    v4 = CStatusBarModuleInner::_Initialize(v6, a3);
    if ( v4 < 0 )
      DirectUI::Element::Destroy(v6, 0);
  }
  return (unsigned int)v4;
}
