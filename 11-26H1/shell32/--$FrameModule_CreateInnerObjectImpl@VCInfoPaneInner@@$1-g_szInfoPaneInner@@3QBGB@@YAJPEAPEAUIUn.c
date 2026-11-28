/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VCInfoPaneInner@@$1?g_szInfoPaneInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180115630
 * Callers:
 *     ?CreateInnerObject@CInfoPane@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180115620 (-CreateInnerObject@CInfoPane@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VCInfoPaneInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180114A80 (--$FrameModule_CreateImpl@VCInfoPaneInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z.c)
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x180115868 (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<CInfoPaneInner,&unsigned short const near * const g_szInfoPaneInner>(
        void **a1)
{
  int WrapperForElement; // ebx
  const struct _GUID *v3; // rdx
  struct DirectUI::Element *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  v6 = 0;
  WrapperForElement = FrameModule_CreateImpl<CInfoPaneInner,0,1,1>(0LL, &v6, &v5);
  if ( WrapperForElement >= 0 )
  {
    DirectUI::Element::SetID(v5, L"InfoPaneInner");
    DirectUI::Element::SetLayoutPos(v5, 4);
    DirectUI::Element::EndDefer(v5, v6);
    WrapperForElement = CreateWrapperForElement(v5, v3, a1);
    if ( WrapperForElement < 0 )
      DirectUI::Element::Destroy(v5, 1);
  }
  return (unsigned int)WrapperForElement;
}
