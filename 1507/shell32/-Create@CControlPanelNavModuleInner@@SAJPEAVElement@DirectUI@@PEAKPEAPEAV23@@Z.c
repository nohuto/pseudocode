/*
 * XREFs of ?Create@CControlPanelNavModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180387570
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCControlPanelNavModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelNavModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801EF4E0 (-CreateInstance@-$ClassInfo@VCControlPanelNavModuleInner@@VCElementWithSite@@V-$StandardCreator@.c)
 *     ??$FrameModule_CreateInnerObjectImpl@VCControlPanelNavModuleInner@@$1?g_szControlPanelNavModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1803871A8 (--$FrameModule_CreateInnerObjectImpl@VCControlPanelNavModuleInner@@$1-g_szControlPanelNavModuleI.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VCControlPanelNavModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1803870D8 (--$FrameModule_CreateImpl@VCControlPanelNavModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PE.c)
 *     ?Load@CControlPanelNavModuleInner@@QEAAJXZ @ 0x180387ACC (-Load@CControlPanelNavModuleInner@@QEAAJXZ.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax

  v4 = FrameModule_CreateImpl<CControlPanelNavModuleInner,0,0,1>(a1, a2, a3);
  if ( v4 >= 0 )
  {
    v4 = CControlPanelNavModuleInner::Load(*a3);
    if ( v4 < 0
      || ((v6 = StrToID(L"NavPanel", v5), (Descendent = DirectUI::Element::FindDescendent(*a3, v6)) == 0LL)
        ? (v4 = -2147467259)
        : (v4 = DirectUI::Element::SetAccRole(Descendent, 16)),
          v4 < 0) )
    {
      DirectUI::Element::Destroy(*a3, 0);
      *a3 = 0LL;
    }
  }
  return (unsigned int)v4;
}
