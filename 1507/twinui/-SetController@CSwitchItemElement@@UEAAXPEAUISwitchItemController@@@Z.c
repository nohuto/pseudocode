/*
 * XREFs of ?SetController@CSwitchItemElement@@UEAAXPEAUISwitchItemController@@@Z @ 0x18008CE80
 * Callers:
 *     ?AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180089450 (-AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?RemoveChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800895E0 (-RemoveChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180096E50 (-Release@-$RuntimeClass@U-$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIMultitaskingViewDragSource@@U?$InterfaceList@UISwitchItemThumbnailElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180393088 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCShrinkButtonElement@@U-$InterfaceList@UIMultit.c)
 */

void __fastcall CSwitchItemElement::SetController(CSwitchItemElement *this, struct ISwitchItemController *a2)
{
  CAsyncSwitchItemController *v4; // rbx
  __int64 (__fastcall *v5)(CAsyncSwitchItemController *); // rdi
  _QWORD *v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD *); // rdi
  const GUID *v8; // rcx
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  __int64 (__fastcall *v11)(); // rdi
  _QWORD *v12; // rdi
  struct ISwitchItemController *v13; // rsi
  void (__fastcall *v14)(SwitchItemThumbnailElement *__hidden, struct ISwitchItemController *); // rbx
  __int64 v15; // rbx
  _QWORD *v16; // rdi
  _QWORD *v17; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct ISwitchItemController **)this + 47) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct ISwitchItemController *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = (CAsyncSwitchItemController *)*((_QWORD *)this + 47);
    *((_QWORD *)this + 47) = a2;
    if ( v4 )
    {
      v5 = *(__int64 (__fastcall **)(CAsyncSwitchItemController *))(*(_QWORD *)v4 + 16LL);
      if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
      else
        v5(v4);
    }
  }
  v17 = 0LL;
  v6 = (_QWORD *)*((_QWORD *)this + 49);
  v7 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD *))*v6;
  if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v17 = 0LL;
    if ( !InlineIsEqualGUID(&GUID_31dacf25_23c9_4be9_a81c_2ac933c44c63, &GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861)
      && !InlineIsEqualGUID(v8, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d) )
    {
      v6 += 31;
      if ( !InlineIsEqualGUID(v9, &GUID_f8242c35_7f82_4b56_b5c8_37345206289d) )
      {
        if ( !InlineIsEqualGUID(v10, v10) )
          goto LABEL_18;
        ++v6;
      }
    }
    v17 = v6;
    v11 = *(__int64 (__fastcall **)())(*v6 + 8LL);
    if ( v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v6);
    else
      ((void (__fastcall *)(_QWORD *))v11)(v6);
  }
  else
  {
    v7(*((_QWORD *)this + 49), (__int64)&GUID_31dacf25_23c9_4be9_a81c_2ac933c44c63, &v17);
  }
LABEL_18:
  v12 = v17;
  v13 = (struct ISwitchItemController *)*((_QWORD *)this + 47);
  v14 = *(void (__fastcall **)(SwitchItemThumbnailElement *__hidden, struct ISwitchItemController *))(*v17 + 24LL);
  if ( v14 == SwitchItemThumbnailElement::SetController )
  {
    if ( (struct ISwitchItemController *)v17[38] != v13 )
    {
      if ( v13 )
        (*(void (__fastcall **)(struct ISwitchItemController *))(*(_QWORD *)v13 + 8LL))(v13);
      v15 = v12[38];
      v12[38] = v13;
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  else
  {
    v14((SwitchItemThumbnailElement *)v17, v13);
  }
  v16 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
  }
}
