/*
 * XREFs of ?_LayoutWithoutScrollButtons@CScrollViewerHost@@AEAAXXZ @ 0x18009B294
 * Callers:
 *     ?v_LayoutChildren@CScrollViewerHost@@MEAAXXZ @ 0x18009AF80 (-v_LayoutChildren@CScrollViewerHost@@MEAAXXZ.c)
 *     ?UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ @ 0x18009B4D0 (-UpdateScrollButtonVisibility@CScrollViewerHost@@UEAAXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@U?$ChainInterfaces@UIAnimatableScrollViewer@@UIScrollViewer@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007E0B0 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@U-$Chai.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z @ 0x180086190 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     ?_GetIdealChildLocation@CScrollViewerHost@@AEAA?AUCRect@Geometry@@XZ @ 0x18009B1C4 (-_GetIdealChildLocation@CScrollViewerHost@@AEAA-AUCRect@Geometry@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CScrollViewerHost::_LayoutWithoutScrollButtons(CScrollViewerHost *this)
{
  __int64 v1; // rdi
  void (__fastcall ***v3)(_QWORD, GUID *, CMultitaskingViewElementBase **); // rdi
  const struct Geometry::CRect *IdealChildLocation; // rdi
  void (__fastcall *v5)(CMultitaskingViewElementBase **, const struct Geometry::CRect *); // rsi
  volatile int *v6; // rdx
  CMultitaskingViewElementBase *v7; // rbx
  unsigned int (__fastcall *v8)(CScrollViewer *, volatile int *); // rdi
  CMultitaskingViewElementBase *v9; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v10[4]; // [rsp+28h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 56);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 144LL))(v1);
  v3 = (void (__fastcall ***)(_QWORD, GUID *, CMultitaskingViewElementBase **))*((_QWORD *)this + 55);
  v9 = 0LL;
  (**v3)(v3, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &v9);
  IdealChildLocation = (const struct Geometry::CRect *)CScrollViewerHost::_GetIdealChildLocation(this, v10);
  v5 = *(void (__fastcall **)(CMultitaskingViewElementBase **, const struct Geometry::CRect *))(*(_QWORD *)v9 + 104LL);
  if ( v5 == CMultitaskingViewElementBase::SetPosition )
    CMultitaskingViewElementBase::SetPosition((CMultitaskingViewElementBase **)v9, IdealChildLocation);
  else
    v5((CMultitaskingViewElementBase **)v9, IdealChildLocation);
  v7 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    v8 = *(unsigned int (__fastcall **)(CScrollViewer *, volatile int *))(*(_QWORD *)v7 + 16LL);
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v7,
        v6);
    else
      ((void (__fastcall *)(CMultitaskingViewElementBase *))v8)(v7);
  }
}
