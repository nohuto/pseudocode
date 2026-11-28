/*
 * XREFs of ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180084C00
 * Callers:
 *     ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180084C00 (-RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ @ 0x180089750 (-RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?RemoveAllDescendants@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x180098790 (-RemoveAllDescendants@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 * Callees:
 *     ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180084C00 (-RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x180084D60 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?RemoveChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800895E0 (-RemoveChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ @ 0x180089750 (-RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?RemoveChild@CMultitaskingViewFrameElement@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x180098670 (-RemoveChild@CMultitaskingViewFrameElement@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIMultitaskingViewDragSource@@U?$InterfaceList@UISwitchItemThumbnailElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180393088 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCShrinkButtonElement@@U-$InterfaceList@UIMultit.c)
 */

void __fastcall CMultitaskingViewElementBase::RemoveAllDescendants(CMultitaskingViewElementBase *this)
{
  __int64 i; // rbp
  CMultitaskingViewElementBase *v3; // rbx
  __int64 (__fastcall *v4)(); // rdi
  void (__fastcall *v5)(CSwitchItemGrid *__hidden); // rdi
  _BOOL8 v6; // r8
  __int64 (__fastcall *v7)(CSwitchItemGrid *__hidden, struct IMultitaskingViewElement *, bool); // rdi

  for ( i = *((_QWORD *)this + 2); i; --i )
  {
    v3 = *(CMultitaskingViewElementBase **)(*((_QWORD *)this + 1) + 8 * i - 8);
    if ( v3 )
    {
      v4 = *(__int64 (__fastcall **)())(*(_QWORD *)v3 + 8LL);
      if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(*(_QWORD *)(*((_QWORD *)this + 1) + 8 * i - 8));
      else
        ((void (__fastcall *)(_QWORD))v4)(*(_QWORD *)(*((_QWORD *)this + 1) + 8 * i - 8));
    }
    v5 = *(void (__fastcall **)(CSwitchItemGrid *__hidden))(*(_QWORD *)v3 + 80LL);
    if ( v5 == CMultitaskingViewElementBase::RemoveAllDescendants )
    {
      CMultitaskingViewElementBase::RemoveAllDescendants(v3);
    }
    else if ( v5 == CSwitchItemGrid::RemoveAllDescendants )
    {
      CSwitchItemGrid::RemoveAllDescendants(v3);
    }
    else
    {
      v5(v3);
    }
    v7 = *(__int64 (__fastcall **)(CSwitchItemGrid *__hidden, struct IMultitaskingViewElement *, bool))(*(_QWORD *)this + 72LL);
    if ( v7 == CMultitaskingViewElementBase::RemoveChild )
    {
      CMultitaskingViewElementBase::RemoveChild(this, v3, i == 1);
    }
    else if ( v7 == CSwitchItemGrid::RemoveChild )
    {
      CSwitchItemGrid::RemoveChild(this, v3, i == 1);
    }
    else if ( v7 == CMultitaskingViewFrameElement::RemoveChild )
    {
      CMultitaskingViewFrameElement::RemoveChild(this, v3, i == 1);
    }
    else
    {
      LOBYTE(v6) = i == 1;
      v7(this, v3, v6);
    }
    (*(void (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
