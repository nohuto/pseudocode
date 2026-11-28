/*
 * XREFs of ?NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z @ 0x180088220
 * Callers:
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x18009B924 (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800813F0 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x18008C380 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSwitchItemGrid::NotifyVisibleRectChanged(CSwitchItemGrid *this, const struct tagRECT *a2)
{
  CSwitchItemElement **v2; // rsi
  CSwitchItemElement **v4; // rbp
  CSwitchItemElement *v5; // rbx
  LONG *v6; // rax
  LONG left; // edx
  LONG *v8; // rcx
  LONG top; // r8d
  LONG bottom; // r9d
  LONG right; // eax
  void (__fastcall *v12)(CSwitchItemElement *__hidden); // rdi
  volatile int *v13; // rdx
  unsigned int (__fastcall *v14)(CMultitaskingViewElementBase *, volatile int *); // rdi
  char v15[16]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (CSwitchItemElement **)*((_QWORD *)this - 28);
  v4 = &v2[*((_QWORD *)this - 27)];
  while ( v2 != v4 )
  {
    v5 = *v2;
    if ( *v2 )
      (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)v5 + 8LL))(*v2);
    v6 = (LONG *)(*(__int64 (__fastcall **)(CSwitchItemElement *, char *))(*(_QWORD *)v5 + 88LL))(v5, v15);
    left = a2->left;
    v8 = v6;
    top = a2->top;
    bottom = a2->bottom;
    if ( *v6 > a2->left )
      left = *v6;
    if ( v6[1] > top )
      top = v6[1];
    right = a2->right;
    if ( v8[2] < right )
      right = v8[2];
    if ( v8[3] < bottom )
      bottom = v8[3];
    if ( left >= right || top >= bottom )
    {
      v12 = *(void (__fastcall **)(CSwitchItemElement *__hidden))(*(_QWORD *)v5 + 144LL);
    }
    else
    {
      v12 = *(void (__fastcall **)(CSwitchItemElement *__hidden))(*(_QWORD *)v5 + 136LL);
      if ( v12 == CSwitchItemElement::Show )
      {
        CSwitchItemElement::Show(v5);
        goto LABEL_17;
      }
    }
    v12(v5);
LABEL_17:
    v14 = *(unsigned int (__fastcall **)(CMultitaskingViewElementBase *, volatile int *))(*(_QWORD *)v5 + 16LL);
    if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v5,
        v13);
    else
      ((void (__fastcall *)(CSwitchItemElement *))v14)(v5);
    ++v2;
  }
}
