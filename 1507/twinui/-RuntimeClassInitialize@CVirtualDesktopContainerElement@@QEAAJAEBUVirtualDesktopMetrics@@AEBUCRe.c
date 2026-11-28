/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x1803A7B20
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopContainerElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@AEAPEAUIObservableObjectArray@@AEAPEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@AEAPEAUIObservableObjectArray@@AEAPEAUIVirtualDesktopElementFactory@@$$QEAPEAUISwitchThumbnailFactory@@@Z @ 0x180397D84 (--$MakeAndInitialize@VCVirtualDesktopContainerElement@@UIMultitaskingViewElement@@AEAUVirtualDes.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z @ 0x1800A84A0 (--4-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@.c)
 *     ??4?$ComPtr@UIVirtualDesktopElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopElementFactory@@@Z @ 0x1800A8F40 (--4-$ComPtr@UIVirtualDesktopElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopEleme.c)
 *     ?Register@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800AED84 (-Register@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableOb.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z @ 0x1803A7230 (-ItemAddedInternal@CVirtualDesktopContainerElement@@IEAAXPEAUIObservableItem@@@Z.c)
 */

__int64 __fastcall CVirtualDesktopContainerElement::RuntimeClassInitialize(
        CVirtualDesktopContainerElement *this,
        const struct VirtualDesktopMetrics *a2,
        const struct Geometry::CRect *a3,
        struct IObservableObjectArray *a4,
        struct IVirtualDesktopElementFactory *a5,
        struct ISwitchThumbnailFactory *a6)
{
  _OWORD *v7; // rax
  __int64 v8; // rcx
  __int128 v10; // xmm1
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v15; // rsi
  int v16; // eax
  unsigned int v17; // edi
  unsigned int v18; // esi
  int v19; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v21; // [rsp+60h] [rbp+30h] BYREF
  struct IObservableItem *v22; // [rsp+68h] [rbp+38h] BYREF

  v7 = (_OWORD *)((char *)this + 288);
  v8 = 3LL;
  do
  {
    *v7 = *(_OWORD *)a2;
    v7[1] = *((_OWORD *)a2 + 1);
    v7[2] = *((_OWORD *)a2 + 2);
    v7[3] = *((_OWORD *)a2 + 3);
    v7[4] = *((_OWORD *)a2 + 4);
    v7[5] = *((_OWORD *)a2 + 5);
    v7[6] = *((_OWORD *)a2 + 6);
    v7 += 8;
    v10 = *((_OWORD *)a2 + 7);
    a2 = (const struct VirtualDesktopMetrics *)((char *)a2 + 128);
    *(v7 - 1) = v10;
    --v8;
  }
  while ( v8 );
  *v7 = *(_OWORD *)a2;
  v7[1] = *((_OWORD *)a2 + 1);
  v7[2] = *((_OWORD *)a2 + 2);
  v7[3] = *((_OWORD *)a2 + 3);
  v7[4] = *((_OWORD *)a2 + 4);
  v7[5] = *((_OWORD *)a2 + 5);
  v7[6] = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 15) = *(_OWORD *)a3;
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 32, (__int64)a4);
  Microsoft::WRL::ComPtr<IVirtualDesktopElementFactory>::operator=((__int64 *)this + 33, (__int64)a5);
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=((CSwitchThumbnailFactory **)this + 29, a6);
  v11 = EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChanged,`anonymous namespace'::ObservableObjectArrayEventRegistration>::Register(
          (__int64 *)this + 34,
          *((struct IObservableObjectArray **)this + 32));
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 26LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
      (const char *)(unsigned int)v11);
    return v12;
  }
  v15 = *((_QWORD *)this + 29);
  v22 = (struct IObservableItem *)0x100000001LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IObservableItem *, GUID *, char *))(*(_QWORD *)v15 + 104LL))(
          v15,
          0LL,
          v22,
          &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
          (char *)this + 80);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 27LL;
    goto LABEL_5;
  }
  v16 = (*(__int64 (__fastcall **)(struct IObservableObjectArray *, unsigned int *))(*(_QWORD *)a4 + 24LL))(a4, &v21);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x24,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
      (const char *)(unsigned int)v16);
LABEL_16:
    (*(void (__fastcall **)(CVirtualDesktopContainerElement *))(*(_QWORD *)this + 80LL))(this);
    return v17;
  }
  v18 = 0;
  if ( v21 )
  {
    while ( 1 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      v19 = (*(__int64 (__fastcall **)(struct IObservableObjectArray *, _QWORD, GUID *, struct IObservableItem **))(*(_QWORD *)a4 + 32LL))(
              a4,
              v18,
              &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27,
              &v22);
      v17 = v19;
      if ( v19 < 0 )
        break;
      CVirtualDesktopContainerElement::ItemAddedInternal(this, v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      if ( ++v18 >= v21 )
        goto LABEL_13;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x28,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
      (const char *)(unsigned int)v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    goto LABEL_16;
  }
LABEL_13:
  *((_BYTE *)this + 817) = 1;
  return 0;
}
