/*
 * XREFs of ?get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z @ 0x18007E360
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UISwitchItemGrid@@U?$InterfaceList@UIObservableObjectArrayChanged@@U?$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@U?$InterfaceList@UIMultitaskingViewTelemetryHost@@U?$InterfaceList@UIScrollableElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007DE00 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@UISwitc.c)
 *     ?Get@?$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180081170 (-Get@-$CWeakReference@VCMultitaskingViewElementBase@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800813F0 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x180082780 (-GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ.c)
 *     ?GetParent@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@XZ @ 0x180086850 (-GetParent@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microso.c)
 *     ?MapElementRectToAncestor@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U23@@Z @ 0x1800A2960 (-MapElementRectToAncestor@ElementHelpers@@YA-AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U2.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall AccessibleElementBase::get_BoundingRectangle(AccessibleElementBase *this, struct UiaRect *a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64 *, GUID *, CMultitaskingViewElementBase **); // rdi
  int v6; // eax
  CMultitaskingViewElementBase *v7; // rdi
  HWND (__fastcall *v8)(CMultitaskingViewElementBase *__hidden); // rbx
  HWND RootWindow; // rax
  HWND v10; // r14
  __int128 v11; // xmm6
  __int64 (__fastcall *v12)(CMultitaskingViewElementBase *, int *); // rbx
  __int64 *Parent; // rax
  __int64 v14; // rdx
  volatile int *v15; // rdx
  CSwitchItemGrid *v16; // rbx
  unsigned int (__fastcall *v17)(CSwitchItemGrid *, volatile int *); // rdi
  int v18; // r8d
  int v19; // eax
  int v20; // ecx
  unsigned int v21; // esi
  CMultitaskingViewElementBase *v22; // rbx
  __int64 (__fastcall *v23)(CMultitaskingViewElementBase *); // rdi
  CMultitaskingViewElementBase *v25[2]; // [rsp+28h] [rbp-29h] BYREF
  int v26[4]; // [rsp+38h] [rbp-19h] BYREF
  __int128 v27; // [rsp+48h] [rbp-9h] BYREF
  tagPOINT Points[2]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v29[16]; // [rsp+68h] [rbp+17h] BYREF

  v25[0] = 0LL;
  v3 = (__int64 *)*((_QWORD *)this + 10);
  a2->left = 0.0;
  a2->top = 0.0;
  a2->width = 0.0;
  v4 = *v3;
  a2->height = 0.0;
  v5 = *(__int64 (__fastcall **)(__int64 *, GUID *, CMultitaskingViewElementBase **))(v4 + 24);
  if ( (char *)v5 == (char *)WeakReference::CWeakReference<CMultitaskingViewElementBase>::Get )
    v6 = WeakReference::CWeakReference<CMultitaskingViewElementBase>::Get(
           v3,
           &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
           v25);
  else
    v6 = v5(v3, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, v25);
  if ( v6 < 0 )
  {
    v21 = -2147220991;
  }
  else
  {
    v7 = v25[0];
    v8 = *(HWND (__fastcall **)(CMultitaskingViewElementBase *__hidden))(*(_QWORD *)v25[0] + 320LL);
    if ( v8 == CMultitaskingViewElementBase::GetRootWindow )
      RootWindow = CMultitaskingViewElementBase::GetRootWindow(v25[0]);
    else
      RootWindow = v8(v25[0]);
    v10 = RootWindow;
    if ( RootWindow )
    {
      v11 = *(_OWORD *)(*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, _BYTE *))(*(_QWORD *)v7 + 88LL))(
                         v7,
                         v29);
      v12 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *, int *))(*(_QWORD *)v7 + 24LL);
      if ( (char *)v12 == (char *)CMultitaskingViewElementBase::GetParent )
        Parent = (__int64 *)CMultitaskingViewElementBase::GetParent(v7, v26);
      else
        Parent = (__int64 *)v12(v7, v26);
      v14 = *Parent;
      v27 = v11;
      ElementHelpers::MapElementRectToAncestor(Points, v14, 0LL, &v27);
      v16 = *(CSwitchItemGrid **)v26;
      if ( *(_QWORD *)v26 )
      {
        *(_QWORD *)v26 = 0LL;
        v17 = *(unsigned int (__fastcall **)(CSwitchItemGrid *, volatile int *))(*(_QWORD *)v16 + 16LL);
        if ( v17 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v16,
            v15);
        else
          ((void (__fastcall *)(CSwitchItemGrid *))v17)(v16);
      }
      MapWindowPoints(v10, 0LL, Points, 2u);
      *(_OWORD *)v26 = *(_OWORD *)&Points[0].x;
    }
    else
    {
      *(_OWORD *)v26 = 0LL;
    }
    v18 = v26[1];
    v19 = v26[2] - v26[0];
    v20 = v26[3] - v26[1];
    a2->left = (double)v26[0];
    a2->top = (double)v18;
    a2->width = (double)v19;
    a2->height = (double)v20;
    v21 = 0;
  }
  v22 = v25[0];
  if ( v25[0] )
  {
    v25[0] = 0LL;
    v23 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v22 + 16LL);
    if ( v23 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v22);
    else
      v23(v22);
  }
  return v21;
}
