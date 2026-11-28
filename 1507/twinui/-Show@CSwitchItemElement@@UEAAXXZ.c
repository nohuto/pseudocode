/*
 * XREFs of ?Show@CSwitchItemElement@@UEAAXXZ @ 0x18008C380
 * Callers:
 *     ?NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z @ 0x180088220 (-NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?Show@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800861E0 (-Show@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18008C530 (-v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISwitchThumbnailFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008D990 (-Release@-$RuntimeClass@U-$InterfaceList@UISwitchThumbnailFactory@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180090890 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x180093520 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 *     ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x180093570 (-EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z.c)
 *     ?Show@SwitchItemThumbnailElement@@UEAAXXZ @ 0x180095330 (-Show@SwitchItemThumbnailElement@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039440C (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 */

void __fastcall CSwitchItemElement::Show(CSwitchItemElement *this)
{
  CSwitchThumbnailFactory *v1; // rbx
  void (__fastcall *v3)(CSwitchThumbnailFactory *__hidden, const struct _GUID *); // rdi
  __int64 (__fastcall *v4)(CSwitchThumbnailFactory *); // rdi
  void (__fastcall *v5)(SwitchItemThumbnailElement *__hidden); // rbp
  __int64 v6; // r14
  void (__fastcall *v7)(_QWORD, char *, _QWORD, _QWORD, CSwitchThumbnailFactory *, __int64); // rbp
  void (__fastcall *v8)(CSwitchItemElement *, _QWORD, _QWORD); // rdi
  void (__fastcall *v9)(CSwitchThumbnailFactory *__hidden, bool); // rdi
  CSwitchThumbnailFactory *v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h] BYREF

  v1 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 69);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 8LL))(*((_QWORD *)this + 69));
  v10 = v1;
  if ( v1 )
    (*(void (__fastcall **)(CSwitchThumbnailFactory *))(*(_QWORD *)v1 + 8LL))(v1);
  v11 = 0LL;
  if ( v1 )
  {
    v3 = *(void (__fastcall **)(CSwitchThumbnailFactory *__hidden, const struct _GUID *))(*(_QWORD *)v1 + 24LL);
    if ( v3 == CSwitchThumbnailFactory::BeginUpdates )
      CSwitchThumbnailFactory::BeginUpdates(v1, &GUID_NULL);
    else
      v3(v1, &GUID_NULL);
    v4 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *))(*(_QWORD *)v1 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchThumbnailFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchThumbnailFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      v4(v1);
  }
  CMultitaskingViewElementBase::Show(this);
  v5 = *(void (__fastcall **)(SwitchItemThumbnailElement *__hidden))(**((_QWORD **)this + 74) + 136LL);
  if ( v5 == SwitchItemThumbnailElement::Show )
    SwitchItemThumbnailElement::Show(*((SwitchItemThumbnailElement **)this + 74));
  else
    v5(*((SwitchItemThumbnailElement **)this + 74));
  if ( *((_DWORD *)this + 12) < *((_DWORD *)this + 14) && *((_DWORD *)this + 13) < *((_DWORD *)this + 15) )
  {
    v6 = *((_QWORD *)this + 10);
    if ( v6 )
    {
      v7 = *(void (__fastcall **)(_QWORD, char *, _QWORD, _QWORD, CSwitchThumbnailFactory *, __int64))(*(_QWORD *)v6 + 24LL);
      if ( (char *)v7 == (char *)CDCompAbstractThumbnail::SetRect )
        CDCompAbstractThumbnail::SetRect(*((_QWORD *)this + 10), (char *)this + 48, 0LL, 0LL);
      else
        v7(*((_QWORD *)this + 10), (char *)this + 48, 0LL, 0LL, v10, v11);
    }
    v8 = *(void (__fastcall **)(CSwitchItemElement *, _QWORD, _QWORD))(*(_QWORD *)this + 512LL);
    if ( (char *)v8 == (char *)CSwitchItemElement::v_LayoutChildren )
      CSwitchItemElement::v_LayoutChildren(this, 0LL, 0LL);
    else
      v8(this, 0LL, 0LL);
    if ( *((_DWORD *)this + 22) == 1 )
      CMultitaskingViewElementBase::_PointerMove(this, (CSwitchItemElement *)((char *)this + 136));
  }
  if ( v1 )
  {
    v9 = *(void (__fastcall **)(CSwitchThumbnailFactory *__hidden, bool))(*(_QWORD *)v1 + 32LL);
    if ( v9 == CSwitchThumbnailFactory::EndUpdates )
      CSwitchThumbnailFactory::EndUpdates(v1, 0);
    else
      v9(v1, 0);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v10);
}
