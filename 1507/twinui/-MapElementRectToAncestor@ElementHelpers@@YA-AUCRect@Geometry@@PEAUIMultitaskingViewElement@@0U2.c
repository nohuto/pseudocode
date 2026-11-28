/*
 * XREFs of ?MapElementRectToAncestor@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U23@@Z @ 0x1800A2960
 * Callers:
 *     ?get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z @ 0x18007E360 (-get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z.c)
 *     ?GetScreenLocation@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@@Z @ 0x180397364 (-GetScreenLocation@ElementHelpers@@YA-AUCRect@Geometry@@PEAUIMultitaskingViewElement@@@Z.c)
 *     ?GetDestinationRect@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x18039A0B4 (-GetDestinationRect@MultitaskingViewAnimationCoordinatorBase@@IEAAJPEAUISwitchItemElement@@PEAUt.c)
 *     ?GetDragSourceLocation@ElementDragData@@AEAAJPEAUCRect@Geometry@@@Z @ 0x1803A57F4 (-GetDragSourceLocation@ElementDragData@@AEAAJPEAUCRect@Geometry@@@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UISwitchItemGrid@@U?$InterfaceList@UIObservableObjectArrayChanged@@U?$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@U?$InterfaceList@UIMultitaskingViewTelemetryHost@@U?$InterfaceList@UIScrollableElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007DE00 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@UISwitc.c)
 *     ??_GCMultitaskingViewFrameElement@@UEAAPEAXI@Z @ 0x180097E00 (--_GCMultitaskingViewFrameElement@@UEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

_OWORD *__fastcall ElementHelpers::MapElementRectToAncestor(
        _OWORD *a1,
        CMultitaskingViewElementBase *a2,
        CMultitaskingViewElementBase *a3,
        _OWORD *a4)
{
  CMultitaskingViewElementBase *v4; // rbx
  _QWORD *(__fastcall *v7)(__int64, __int64 *); // rdi
  __int64 *v8; // rax
  __int64 (__fastcall *v9)(CScrollViewer *); // rsi
  int *v10; // rdx
  __m128i v11; // xmm0
  int v12; // ecx
  _QWORD *(__fastcall *v13)(__int64, __int64 *); // rdi
  __int64 v14; // rdi
  int *v15; // rax
  CMultitaskingViewElementBase *v16; // rcx
  CMultitaskingViewElementBase **v17; // rdi
  unsigned int (__fastcall *v18)(CMultitaskingViewFrameElement *, volatile int *); // rsi
  CMultitaskingViewElementBase **(__fastcall *v19)(CMultitaskingViewElementBase **, char); // rsi
  __int64 v20; // rsi
  _OWORD *v21; // r15
  __int64 v23; // [rsp+28h] [rbp-29h] BYREF
  __int64 v24; // [rsp+30h] [rbp-21h] BYREF
  __int64 v25; // [rsp+38h] [rbp-19h]
  __int64 v26; // [rsp+40h] [rbp-11h]
  __int64 v27; // [rsp+48h] [rbp-9h]
  _OWORD *v28; // [rsp+50h] [rbp-1h]
  int v29[4]; // [rsp+58h] [rbp+7h] BYREF

  v4 = a2;
  v28 = a1;
  if ( a2 )
    (*(void (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)a2 + 8LL))(a2);
  while ( v4 && (!a3 || !(unsigned int)SHIsSameObject(v4, a3)) )
  {
    v7 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 120LL);
    if ( v7 == CMultitaskingViewElementBase::GetCoordinateMapping )
    {
      LODWORD(v27) = -*((_DWORD *)v4 + 12);
      HIDWORD(v27) = -*((_DWORD *)v4 + 13);
      v23 = v27;
      v8 = &v23;
      goto LABEL_15;
    }
    if ( (char *)v7 == (char *)CScrollViewer::GetCoordinateMapping )
    {
      v9 = *(__int64 (__fastcall **)(CScrollViewer *))(*((_QWORD *)v4 + 25) + 96LL);
      if ( v9 == CScrollViewer::IsHorizontal )
      {
        if ( (*((_BYTE *)v4 + 280) & 1) == 0 )
          goto LABEL_11;
      }
      else if ( !(unsigned __int8)v9((CMultitaskingViewElementBase *)((char *)v4 + 200)) )
      {
LABEL_11:
        LODWORD(v26) = -*((_DWORD *)v4 + 12);
        HIDWORD(v26) = -(*((_DWORD *)v4 + 13) + *((_DWORD *)v4 + 62));
        v23 = v26;
        v8 = &v23;
        goto LABEL_15;
      }
      LODWORD(v25) = -(*((_DWORD *)v4 + 12) + *((_DWORD *)v4 + 62));
      HIDWORD(v25) = -*((_DWORD *)v4 + 13);
      v23 = v25;
      v8 = &v23;
    }
    else
    {
      v8 = v7((__int64)v4, &v23);
    }
LABEL_15:
    v10 = (int *)(unsigned int)-*((_DWORD *)v8 + 1);
    v12 = -*(_DWORD *)v8;
    *(_OWORD *)v29 = *a4;
    v11 = *(__m128i *)v29;
    v29[2] += v12;
    v29[3] += (int)v10;
    v29[1] += (int)v10;
    v29[0] = v12 + _mm_cvtsi128_si32(v11);
    *a4 = *(_OWORD *)v29;
    v13 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 24LL);
    if ( v13 == CMultitaskingViewElementBase::GetParent )
    {
      v14 = *((_QWORD *)v4 + 9);
      v24 = v14;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
      v15 = (int *)&v24;
    }
    else
    {
      v15 = (int *)v13((__int64)v4, &v24);
      v10 = v29;
      v16 = 0LL;
      if ( v29 == v15 )
        goto LABEL_21;
    }
    v16 = *(CMultitaskingViewElementBase **)v15;
    *(_QWORD *)v15 = 0LL;
LABEL_21:
    v17 = (CMultitaskingViewElementBase **)v4;
    v4 = v16;
    v18 = (unsigned int (__fastcall *)(CMultitaskingViewFrameElement *, volatile int *))*((_QWORD *)*v17 + 2);
    if ( v18 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewElementRoot,Microsoft::WRL::Details::InterfaceList<IFrameElement,Microsoft::WRL::Details::InterfaceList<IInputEaterElementNotifications,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragProvider,Microsoft::WRL::Details::InterfaceList<ILightDismissElementHost,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v17 + 244), v10) )
        goto LABEL_38;
      v19 = (CMultitaskingViewElementBase **(__fastcall *)(CMultitaskingViewElementBase **, char))*((_QWORD *)*v17 + 80);
      if ( v19 == CMultitaskingViewFrameElement::`scalar deleting destructor' )
        CMultitaskingViewFrameElement::`scalar deleting destructor'(v17, 1);
      else
LABEL_28:
        v19(v17, 1);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        goto LABEL_30;
      goto LABEL_38;
    }
    if ( v18 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainerHost,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v17 + 212), v10) )
        goto LABEL_38;
      v19 = (CMultitaskingViewElementBase **(__fastcall *)(CMultitaskingViewElementBase **, char))*((_QWORD *)*v17 + 80);
      goto LABEL_28;
    }
    if ( v18 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v17 + 212), v10) )
      {
        (*((void (__fastcall **)(CMultitaskingViewElementBase **, __int64))*v17 + 80))(v17, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
LABEL_30:
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    else if ( v18 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (CSwitchItemGrid *)v17,
        v10);
    }
    else
    {
      ((void (__fastcall *)(CMultitaskingViewElementBase **))v18)(v17);
    }
LABEL_38:
    v20 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
  }
  v21 = v28;
  *v28 = *a4;
  if ( v4 )
    (*(void (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v4 + 16LL))(v4);
  return v21;
}
