/*
 * XREFs of ?IsEmpty@CScrollViewerHost@@UEAA_NXZ @ 0x18009B410
 * Callers:
 *     ?ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180082E90 (-ChildBecameEmpty@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x180082F30 (-IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@U?$ChainInterfaces@UIAnimatableScrollViewer@@UIScrollViewer@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007E0B0 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@U-$Chai.c)
 *     ?IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x180082F30 (-IsEmpty@CMultitaskingViewElementBase@@UEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CScrollViewerHost::IsEmpty(CScrollViewerHost *this)
{
  int (__fastcall ***v1)(_QWORD, GUID *, CMultitaskingViewElementBase **); // rdi
  volatile int *v2; // rdx
  char (__fastcall *v3)(CMultitaskingViewElementBase ***); // rdi
  char IsEmpty; // al
  char v5; // di
  CMultitaskingViewElementBase *v6; // rbx
  unsigned int (__fastcall *v7)(CScrollViewer *, volatile int *); // rsi
  CMultitaskingViewElementBase *v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = (int (__fastcall ***)(_QWORD, GUID *, CMultitaskingViewElementBase **))*((_QWORD *)this + 55);
  v9 = 0LL;
  if ( (**v1)(v1, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, &v9) < 0 )
  {
    v5 = 1;
  }
  else
  {
    v3 = *(char (__fastcall **)(CMultitaskingViewElementBase ***))(*(_QWORD *)v9 + 400LL);
    if ( v3 == CMultitaskingViewElementBase::IsEmpty )
      IsEmpty = CMultitaskingViewElementBase::IsEmpty((CMultitaskingViewElementBase ***)v9);
    else
      IsEmpty = v3((CMultitaskingViewElementBase ***)v9);
    v5 = IsEmpty;
  }
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    v7 = *(unsigned int (__fastcall **)(CScrollViewer *, volatile int *))(*(_QWORD *)v6 + 16LL);
    if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v6,
        v2);
    else
      ((void (__fastcall *)(CMultitaskingViewElementBase *))v7)(v6);
  }
  return v5;
}
