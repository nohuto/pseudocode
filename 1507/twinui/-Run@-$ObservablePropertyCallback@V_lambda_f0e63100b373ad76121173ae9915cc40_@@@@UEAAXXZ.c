/*
 * XREFs of ?Run@?$ObservablePropertyCallback@V_lambda_f0e63100b373ad76121173ae9915cc40_@@@@UEAAXXZ @ 0x1803930A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800813F0 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@QEAA?AV?$ComPtr@VCSwitchItemElement@@@WRL@Microsoft@@XZ @ 0x180087930 (-Get@-$CWeakReference@VCSwitchItemElement@@@WeakReference@@QEAA-AV-$ComPtr@VCSwitchItemElement@@.c)
 *     ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x18008D7B8 (-_RenderLabel@CSwitchItemElement@@IEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

unsigned int __fastcall ObservablePropertyCallback<_lambda_f0e63100b373ad76121173ae9915cc40_>::Run(__int64 a1)
{
  unsigned int result; // eax
  CSwitchItemElement *v2; // rbx
  volatile int *v3; // rdx
  unsigned int (__fastcall *v4)(CMultitaskingViewElementBase *, volatile int *); // rdi
  CSwitchItemElement *v5; // [rsp+30h] [rbp+8h] BYREF

  result = (unsigned int)WeakReference::CWeakReference<CSwitchItemElement>::Get(*(_QWORD *)(a1 + 16), &v5);
  v2 = v5;
  if ( v5 )
  {
    CSwitchItemElement::_RenderLabel(v5);
    v4 = *(unsigned int (__fastcall **)(CMultitaskingViewElementBase *, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               v3);
    else
      return ((__int64 (__fastcall *)(CSwitchItemElement *))v4)(v2);
  }
  return result;
}
