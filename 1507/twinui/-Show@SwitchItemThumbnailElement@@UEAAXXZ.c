/*
 * XREFs of ?Show@SwitchItemThumbnailElement@@UEAAXXZ @ 0x180095330
 * Callers:
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x18008C380 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 * Callees:
 *     ?Show@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800861E0 (-Show@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISwitchThumbnailFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008D990 (-Release@-$RuntimeClass@U-$InterfaceList@UISwitchThumbnailFactory@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180090890 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x180093520 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180095480 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180096674 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039440C (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 */

void __fastcall SwitchItemThumbnailElement::Show(SwitchItemThumbnailElement *this)
{
  CSwitchThumbnailFactory *v1; // rbx
  void (__fastcall *v3)(CSwitchThumbnailFactory *, const struct _GUID *); // rdi
  volatile int *v4; // rdx
  unsigned int (__fastcall *v5)(CSwitchThumbnailFactory *, volatile int *); // rdi
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, int *, unsigned int, __int64); // rbp
  void (__fastcall *v8)(SwitchItemThumbnailElement *, _QWORD, _QWORD); // rbx
  CSwitchThumbnailFactory *v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  v1 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 27);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 8LL))(*((_QWORD *)this + 27));
  v9 = v1;
  if ( v1 )
    (*(void (__fastcall **)(CSwitchThumbnailFactory *))(*(_QWORD *)v1 + 8LL))(v1);
  v10 = 0LL;
  if ( v1 )
  {
    v3 = *(void (__fastcall **)(CSwitchThumbnailFactory *, const struct _GUID *))(*(_QWORD *)v1 + 24LL);
    if ( v3 == CSwitchThumbnailFactory::BeginUpdates )
      CSwitchThumbnailFactory::BeginUpdates(v1, &GUID_NULL);
    else
      v3(v1, &GUID_NULL);
    v5 = *(unsigned int (__fastcall **)(CSwitchThumbnailFactory *, volatile int *))(*(_QWORD *)v1 + 16LL);
    if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchThumbnailFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchThumbnailFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v1,
        v4);
    else
      ((void (__fastcall *)(CSwitchThumbnailFactory *))v5)(v1);
  }
  CMultitaskingViewElementBase::Show(this);
  if ( !Geometry::CRect::IsEmpty((SwitchItemThumbnailElement *)((char *)this + 48)) )
  {
    v6 = *((_QWORD *)this + 10);
    if ( v6 )
    {
      v7 = *(__int64 (__fastcall **)(__int64, int *, unsigned int, __int64))(*(_QWORD *)v6 + 24LL);
      if ( v7 == CDCompAbstractThumbnail::SetRect )
        CDCompAbstractThumbnail::SetRect(*((_QWORD *)this + 10), (int *)this + 12, 0, 0LL);
      else
        ((void (__fastcall *)(_QWORD, char *, _QWORD, _QWORD, CSwitchThumbnailFactory *, __int64))v7)(
          *((_QWORD *)this + 10),
          (char *)this + 48,
          0LL,
          0LL,
          v9,
          v10);
    }
    v8 = *(void (__fastcall **)(SwitchItemThumbnailElement *, _QWORD, _QWORD))(*(_QWORD *)this + 512LL);
    if ( (char *)v8 == (char *)SwitchItemThumbnailElement::v_LayoutChildren )
      SwitchItemThumbnailElement::v_LayoutChildren(this, 0LL, 0LL);
    else
      v8(this, 0LL, 0LL);
    if ( *((_DWORD *)this + 22) == 1 )
      CMultitaskingViewElementBase::_PointerMove(this, (SwitchItemThumbnailElement *)((char *)this + 136));
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&v9);
}
