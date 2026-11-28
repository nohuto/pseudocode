/*
 * XREFs of ?RemoveChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800895E0
 * Callers:
 *     ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180084C00 (-RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x180084D60 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?SetController@CSwitchItemElement@@UEAAXPEAUISwitchItemController@@@Z @ 0x18008CE80 (-SetController@CSwitchItemElement@@UEAAXPEAUISwitchItemController@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A45C0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIMultita.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveItem@GridLayout@@QEAAJAEBV?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@Z @ 0x1803A2ACC (-RemoveItem@GridLayout@@QEAAJAEBV-$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@Z.c)
 */

__int64 __fastcall CSwitchItemGrid::RemoveChild(CSwitchItemGrid *this, struct IMultitaskingViewElement *a2, char a3)
{
  __int64 v3; // rbx
  int CanCastTo; // esi
  void (__fastcall *v8)(CSwitchItemElement *__hidden, struct ISwitchItemController *); // rdi
  int v9; // eax
  unsigned int v10; // esi
  CSwitchItemElement *v11; // rdi
  CSwitchItemElement *v13; // rbx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CSwitchItemElement *v18; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(_QWORD *)a2;
  v18 = 0LL;
  if ( *(__int64 (__fastcall **)(__int64, const GUID *, _QWORD *))v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v18 = 0LL;
    if ( InlineIsEqualGUID(&GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v18 = a2;
      (*(void (__fastcall **)(struct IMultitaskingViewElement *))(v3 + 8))(a2);
      CanCastTo = 0;
      goto LABEL_4;
    }
    if ( InlineIsEqualGUID(&GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
    {
      v13 = a2;
      CanCastTo = 0;
      v18 = a2;
LABEL_15:
      (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v13 + 8LL))(v13);
      goto LABEL_4;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                  (char *)a2 + 200,
                  &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
                  &v18);
    if ( CanCastTo >= 0 )
    {
      v13 = v18;
      goto LABEL_15;
    }
  }
  else
  {
    CanCastTo = (*(__int64 (__fastcall **)(struct IMultitaskingViewElement *, GUID *, CSwitchItemElement **))v3)(
                  a2,
                  &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
                  &v18);
  }
LABEL_4:
  if ( CanCastTo < 0 )
  {
    v14 = (unsigned int)CanCastTo;
    v15 = 259LL;
LABEL_23:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
      (const char *)v14);
    goto LABEL_8;
  }
  v8 = *(void (__fastcall **)(CSwitchItemElement *__hidden, struct ISwitchItemController *))(*(_QWORD *)v18 + 40LL);
  if ( v8 == CSwitchItemElement::SetController )
    CSwitchItemElement::SetController(v18, 0LL);
  else
    v8(v18, 0LL);
  if ( *((_QWORD *)this + 102) )
  {
    v16 = GridLayout::RemoveItem((char *)this + 760, &v18);
    if ( v16 < 0 )
    {
      v14 = (unsigned int)v16;
      v15 = 266LL;
      goto LABEL_23;
    }
  }
LABEL_8:
  v9 = CMultitaskingViewElementBase::RemoveChild(this, a2, a3);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x10D,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
      (const char *)(unsigned int)v9);
  v11 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v10;
}
