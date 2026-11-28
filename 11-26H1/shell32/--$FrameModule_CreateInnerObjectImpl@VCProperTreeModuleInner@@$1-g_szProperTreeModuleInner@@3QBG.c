/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VCProperTreeModuleInner@@$1?g_szProperTreeModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x18019B090
 * Callers:
 *     ?CreateInnerObject@CProperTreeModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18019B080 (-CreateInnerObject@CProperTreeModule@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x180115868 (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$FrameModule_CreateImpl@VCProperTreeModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18019B1F4 (--$FrameModule_CreateImpl@VCProperTreeModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEA.c)
 *     ?Load@CProperTreeModuleInner@@QEAAJXZ @ 0x18019B2E8 (-Load@CProperTreeModuleInner@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<CProperTreeModuleInner,&unsigned short const near * const g_szProperTreeModuleInner>(
        void **a1)
{
  int WrapperForElement; // edi
  DirectUI::Element *v4; // rbx
  DirectUI::Element *v5; // rcx
  bool v6; // dl
  const struct _GUID *v7; // rdx
  struct DirectUI::Element *v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF

  v9 = 0;
  v8 = 0LL;
  WrapperForElement = FrameModule_CreateImpl<CProperTreeModuleInner,0,0,1>(0LL, &v9, &v8);
  if ( WrapperForElement >= 0 )
  {
    v4 = v8;
    WrapperForElement = CProperTreeModuleInner::Load(v8);
    v5 = v4;
    if ( WrapperForElement >= 0 )
    {
      DirectUI::Element::SetID(v4, L"ProperTreeModuleInner");
      DirectUI::Element::SetLayoutPos(v4, 4);
      DirectUI::Element::EndDefer(v4, v9);
      WrapperForElement = CreateWrapperForElement(v4, v7, a1);
      if ( WrapperForElement >= 0 )
        return (unsigned int)WrapperForElement;
      v6 = 1;
      v5 = v4;
    }
    else
    {
      v6 = 0;
    }
    DirectUI::Element::Destroy(v5, v6);
  }
  return (unsigned int)WrapperForElement;
}
