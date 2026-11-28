/*
 * XREFs of ?_SetFocusToControl@CMultitaskingViewFrame@@AEAAJW4MultitaskingViewControlFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x180099D74
 * Callers:
 *     ?Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z @ 0x180099F00 (-Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z.c)
 *     ?NavigateToItem@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@PEAUIUnknown@@@Z @ 0x18038D5F0 (-NavigateToItem@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UISwitchItemGrid@@U?$InterfaceList@UIObservableObjectArrayChanged@@U?$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@U?$InterfaceList@UIMultitaskingViewTelemetryHost@@U?$InterfaceList@UIScrollableElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007DEA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@.c)
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180083780 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180089C40 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A83B8 (--$As@UIMultitaskingViewElement@@@-$ComPtr@UIScrollViewer@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewFrame::_SetFocusToControl(__int64 a1, int a2, const GUID *a3, _QWORD *a4)
{
  _QWORD *v4; // r14
  CMultitaskingViewElementBase *v5; // rdi
  CMultitaskingViewElementBase *v9; // rbx
  int v10; // edx
  void (__fastcall *v11)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *); // rbx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 (__fastcall *v14)(__int64, const GUID *, _QWORD *); // rdi
  int Interface; // eax
  volatile int *v16; // rdx
  int v18; // edx
  __int64 v19; // rdx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CMultitaskingViewElementBase *v23; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0LL;
  v4 = (_QWORD *)(a1 + 2392);
  v5 = *(CMultitaskingViewElementBase **)(a1 + 2392);
  if ( !v5 )
  {
    v13 = -2147019873;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2D7,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
      (const char *)0x8007139FLL);
    return v13;
  }
  v9 = 0LL;
  v23 = 0LL;
  if ( !a2 )
  {
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&v23, (volatile int *)(a1 + 2392));
    LOBYTE(v21) = 1;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v4 + 288LL))(*v4, v21);
    goto LABEL_7;
  }
  v10 = a2 - 1;
  if ( v10 )
  {
    v18 = v10 - 1;
    if ( !v18 || v18 == 2 )
    {
      v13 = -2147467263;
      v19 = 750LL;
LABEL_22:
      v20 = v13;
      goto LABEL_23;
    }
LABEL_8:
    v14 = **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v9;
    if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    (__int64)v9,
                    a3,
                    a4);
    else
      Interface = v14((__int64)v9, a3, a4);
    v13 = Interface;
    if ( Interface >= 0 )
      goto LABEL_11;
    v19 = 754LL;
    goto LABEL_22;
  }
  v11 = *(void (__fastcall **)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *))(*(_QWORD *)v5 + 280LL);
  if ( v11 == CMultitaskingViewElementBase::SetChildFocus )
    CMultitaskingViewElementBase::SetChildFocus(v5, *(struct IMultitaskingViewElement **)(a1 + 2400));
  else
    v11(v5, *(struct IMultitaskingViewElement **)(a1 + 2400));
  v12 = Microsoft::WRL::ComPtr<IScrollViewer>::As<IMultitaskingViewElement>(a1 + 2408, &v23);
  v13 = v12;
  if ( v12 >= 0 )
  {
LABEL_7:
    v9 = v23;
    goto LABEL_8;
  }
  v20 = (unsigned int)v12;
  v19 = 744LL;
LABEL_23:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v19,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\frame.cpp",
    (const char *)v20);
LABEL_11:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v23, v16);
  return v13;
}
