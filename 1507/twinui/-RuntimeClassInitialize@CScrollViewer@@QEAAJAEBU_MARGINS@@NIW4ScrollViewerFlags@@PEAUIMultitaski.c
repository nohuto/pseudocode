/*
 * XREFs of ?RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x18009C608
 * Callers:
 *     ??$MakeAndInitialize@VCScrollViewer@@V1@AEBU_MARGINS@@AEANAEAIAEAW4ScrollViewerFlags@@AEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollViewer@@AEBU_MARGINS@@AEANAEAIAEAW4ScrollViewerFlags@@AEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800A7B18 (--$MakeAndInitialize@VCScrollViewer@@V1@AEBU_MARGINS@@AEANAEAIAEAW4ScrollViewerFlags@@AEAPEAUIMu.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@U?$InterfaceList@UISwitchItemGrid@@U?$InterfaceList@UIObservableObjectArrayChanged@@U?$InterfaceList@UIObservableObjectArrayChangedBeginEnd@@U?$InterfaceList@UIMultitaskingViewTelemetryHost@@U?$InterfaceList@UIScrollableElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007DEA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@U-$InterfaceList@.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180083FD0 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800901E0 (-SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x180093700 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800939C0 (-CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GU.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CScrollViewer::RuntimeClassInitialize(
        CMultitaskingViewElementBase *a1,
        __int128 *a2,
        double a3,
        int a4,
        unsigned int a5,
        CMultitaskingViewElementBase **a6,
        CSwitchThumbnailFactory *a7)
{
  __int128 v7; // xmm0
  _QWORD *v8; // rbx
  __int64 (__fastcall *v10)(__int64, const GUID *, _QWORD *); // rdi
  int Interface; // eax
  unsigned int v12; // ebx
  struct IDCompThumbnail **v13; // r13
  __int64 (__fastcall *v14)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **); // rbx
  int EmptyThumbnail; // eax
  __int64 *v16; // rdi
  __int64 (__fastcall *v17)(struct ISwitchThumbnailDeviceManager **, struct IDCompThumbnail *, unsigned int, struct tagSIZE, const struct _GUID *, void **); // rbx
  int SolidColorThumbnail; // eax
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, double, unsigned int, __int64); // rdi
  int v22; // eax
  unsigned int v23; // eax
  struct IDCompThumbnail *v24; // r13
  __int64 (__fastcall *v25)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **); // rbx
  int v26; // eax
  struct IDCompThumbnail *v27; // r13
  __int64 (__fastcall *v28)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **); // rdi
  int v29; // eax
  __int64 (__fastcall *v30)(CMultitaskingViewElementBase *, CMultitaskingViewElementBase **); // rbx
  int v31; // eax
  __int64 v33; // rdx
  __int64 v34; // rdi
  int v35; // eax
  unsigned __int64 v36; // r9
  _DWORD v37[4]; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v38[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int Color; // [rsp+C0h] [rbp+60h]

  v7 = *a2;
  v8 = (_QWORD *)((char *)a1 + 240);
  *((double *)a1 + 32) = a3;
  *(_OWORD *)((char *)a1 + 264) = v7;
  *((_DWORD *)a1 + 70) = a5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)a1 + 240);
  v10 = *(__int64 (__fastcall **)(__int64, const GUID *, _QWORD *))*a6;
  if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<ISwitchItemGrid,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChanged,Microsoft::WRL::Details::InterfaceList<IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTelemetryHost,Microsoft::WRL::Details::InterfaceList<IScrollableElement,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  (__int64)a6,
                  &GUID_6cc9c6d0_4a89_4c45_b4ac_86d9abb85a2a,
                  v8);
  else
    Interface = v10((__int64)a6, &GUID_6cc9c6d0_4a89_4c45_b4ac_86d9abb85a2a, v8);
  v12 = Interface;
  if ( Interface < 0 )
  {
    v33 = 86LL;
LABEL_41:
    v36 = v12;
    goto LABEL_42;
  }
  v13 = (struct IDCompThumbnail **)((char *)a1 + 80);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)a1 + 80);
  v14 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **))(*(_QWORD *)a7 + 104LL);
  if ( v14 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
    EmptyThumbnail = CSwitchThumbnailFactory::CreateEmptyThumbnail(
                       a7,
                       0LL,
                       (struct tagSIZE)0x100000001LL,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       (void **)a1 + 10);
  else
    EmptyThumbnail = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, _QWORD, __int64, GUID *, char *))v14)(
                       a7,
                       0LL,
                       0x100000001LL,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       (char *)a1 + 80);
  v12 = EmptyThumbnail;
  if ( EmptyThumbnail < 0 )
  {
    v33 = 93LL;
    goto LABEL_41;
  }
  if ( a3 <= 0.0 )
    goto LABEL_15;
  v16 = (__int64 *)((char *)a1 + 232);
  Color = CImmersiveColor::GetColor(0xACu);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)a1 + 232);
  v17 = *(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager **, struct IDCompThumbnail *, unsigned int, struct tagSIZE, const struct _GUID *, void **))(*(_QWORD *)a7 + 88LL);
  if ( v17 == CSwitchThumbnailFactory::CreateSolidColorThumbnail )
    SolidColorThumbnail = CSwitchThumbnailFactory::CreateSolidColorThumbnail(
                            (struct ISwitchThumbnailDeviceManager **)a7,
                            *v13,
                            Color,
                            (struct tagSIZE)0x100000001LL,
                            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                            (void **)a1 + 29);
  else
    SolidColorThumbnail = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, _QWORD, __int64, GUID *, char *))v17)(
                            a7,
                            *v13,
                            Color,
                            0x100000001LL,
                            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                            (char *)a1 + 232);
  v12 = SolidColorThumbnail;
  if ( SolidColorThumbnail < 0 )
  {
    v33 = 98LL;
    goto LABEL_41;
  }
  v20 = *v16;
  v21 = *(__int64 (__fastcall **)(__int64, double, unsigned int, __int64))(*(_QWORD *)*v16 + 32LL);
  if ( v21 == CDCompAbstractThumbnail::SetOpacity )
    v22 = CDCompAbstractThumbnail::SetOpacity(v20, a3, 0, 0LL);
  else
    v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))v21)(v20, v19, 0LL, 0LL);
  v12 = v22;
  if ( v22 < 0 )
  {
    v33 = 99LL;
    goto LABEL_41;
  }
  v23 = CImmersiveColor::GetColor(0x481u);
  if ( HIBYTE(v23) )
  {
    v34 = *((_QWORD *)a1 + 29);
    v37[0] = 0;
    v37[1] = 0;
    v38[1] = v23;
    v38[0] = a4;
    *(float *)&v38[2] = (float)HIBYTE(v23) / 255.0;
    v37[2] = 0;
    v35 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _DWORD *))(*(_QWORD *)v34 + 208LL))(v34, v38, v37);
    v12 = v35;
    if ( v35 < 0 )
    {
      v36 = (unsigned int)v35;
      v33 = 109LL;
LABEL_42:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v33,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
        (const char *)v36);
      return v12;
    }
  }
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)a1 + 224);
  v24 = *v13;
  v25 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **))(*(_QWORD *)a7 + 104LL);
  if ( v25 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
    v26 = CSwitchThumbnailFactory::CreateEmptyThumbnail(
            a7,
            v24,
            (struct tagSIZE)0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (void **)a1 + 28);
  else
    v26 = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, __int64, GUID *, char *))v25)(
            a7,
            v24,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (char *)a1 + 224);
  v12 = v26;
  if ( v26 < 0 )
  {
    v33 = 112LL;
    goto LABEL_41;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)a1 + 216);
  v27 = (struct IDCompThumbnail *)*((_QWORD *)a1 + 28);
  v28 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, struct tagSIZE, const struct _GUID *, void **))(*(_QWORD *)a7 + 104LL);
  if ( v28 == CSwitchThumbnailFactory::CreateEmptyThumbnail )
    v29 = CSwitchThumbnailFactory::CreateEmptyThumbnail(
            a7,
            v27,
            (struct tagSIZE)0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (void **)a1 + 27);
  else
    v29 = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, struct IDCompThumbnail *, __int64, GUID *, char *))v28)(
            a7,
            v27,
            0x100000001LL,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (char *)a1 + 216);
  v12 = v29;
  if ( v29 < 0 )
  {
    v33 = 113LL;
    goto LABEL_41;
  }
  v30 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *, CMultitaskingViewElementBase **))(*(_QWORD *)a1 + 64LL);
  if ( v30 == CMultitaskingViewElementBase::AddChild )
    v31 = CMultitaskingViewElementBase::AddChild(a1, a6);
  else
    v31 = v30(a1, a6);
  v12 = v31;
  if ( v31 < 0 )
  {
    v33 = 114LL;
    goto LABEL_41;
  }
  return v12;
}
