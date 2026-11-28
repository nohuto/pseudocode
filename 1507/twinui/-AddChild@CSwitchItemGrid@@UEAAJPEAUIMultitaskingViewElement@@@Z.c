/*
 * XREFs of ?AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180089450
 * Callers:
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x180088830 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180083FD0 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?SetController@CSwitchItemElement@@UEAAXPEAUISwitchItemController@@@Z @ 0x18008CE80 (-SetController@CSwitchItemElement@@UEAAXPEAUISwitchItemController@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A45C0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIMultita.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSwitchItemGrid::AddChild(CSwitchItemGrid *this, struct IMultitaskingViewElement *a2)
{
  __int64 v2; // rbx
  int CanCastTo; // esi
  void (__fastcall *v6)(CSwitchItemElement *, const struct Geometry::CSize *); // rdi
  void (__fastcall *v7)(CSwitchItemElement *__hidden, struct ISwitchItemController *); // rdi
  int v8; // eax
  CSwitchItemElement *v9; // rdi
  CSwitchItemElement *v11; // rbx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CSwitchItemElement *v15; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)a2;
  v15 = 0LL;
  if ( *(__int64 (__fastcall **)(__int64, const GUID *, _QWORD *))v2 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v15 = 0LL;
    if ( InlineIsEqualGUID(&GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v15 = a2;
      (*(void (__fastcall **)(struct IMultitaskingViewElement *))(v2 + 8))(a2);
      CanCastTo = 0;
      goto LABEL_4;
    }
    if ( InlineIsEqualGUID(&GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
    {
      v11 = a2;
      CanCastTo = 0;
      v15 = a2;
LABEL_15:
      (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v11 + 8LL))(v11);
      goto LABEL_4;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                  (char *)a2 + 200,
                  &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
                  &v15);
    if ( CanCastTo >= 0 )
    {
      v11 = v15;
      goto LABEL_15;
    }
  }
  else
  {
    CanCastTo = (*(__int64 (__fastcall **)(struct IMultitaskingViewElement *, GUID *, CSwitchItemElement **))v2)(
                  a2,
                  &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
                  &v15);
  }
LABEL_4:
  if ( CanCastTo < 0 )
  {
    v12 = (unsigned int)CanCastTo;
    v13 = 244LL;
  }
  else
  {
    v6 = *(void (__fastcall **)(CSwitchItemElement *, const struct Geometry::CSize *))(*(_QWORD *)v15 + 48LL);
    if ( v6 == CSwitchItemElement::SetHostMonitorSize )
      *((_QWORD *)v15 + 8) = *((_QWORD *)this + 105);
    else
      v6(v15, (CSwitchItemGrid *)((char *)this + 840));
    v7 = *(void (__fastcall **)(CSwitchItemElement *__hidden, struct ISwitchItemController *))(*(_QWORD *)v15 + 40LL);
    if ( v7 == CSwitchItemElement::SetController )
      CSwitchItemElement::SetController(v15, *((struct ISwitchItemController **)this + 108));
    else
      v7(v15, *((struct ISwitchItemController **)this + 108));
    v8 = CMultitaskingViewElementBase::AddChild(this, (CMultitaskingViewElementBase **)a2);
    CanCastTo = v8;
    if ( v8 >= 0 )
      goto LABEL_10;
    v12 = (unsigned int)v8;
    v13 = 251LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
    (const char *)v12);
LABEL_10:
  v9 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)CanCastTo;
}
