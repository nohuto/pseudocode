/*
 * XREFs of ?RuntimeClassInitialize@CSwitchItemGrid@@QEAAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PEAUISwitchThumbnailFactory@@PEAUISwitchItemController@@PEAUIObservableObjectArray@@@Z @ 0x180089888
 * Callers:
 *     ??$MakeAndInitialize@VCSwitchItemGrid@@V1@AEBUGridMetrics@@AEBUCSize@Geometry@@AEAPEAUIElementFactory@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUISwitchItemController@@AEAPEAUIObservableObjectArray@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchItemGrid@@AEBUGridMetrics@@AEBUCSize@Geometry@@AEAPEAUIElementFactory@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUISwitchItemController@@AEAPEAUIObservableObjectArray@@@Z @ 0x1800AC3F0 (--$MakeAndInitialize@VCSwitchItemGrid@@V1@AEBUGridMetrics@@AEBUCSize@Geometry@@AEAPEAUIElementFa.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x180093700 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x180096FE4 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18009AF28 (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@V?$CWeakReference@VCSwitchItemGrid@@@WeakReference@@V12@AEAPEAVCSwitchItemGrid@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VCSwitchItemGrid@@@WeakReference@@AEAPEAVCSwitchItemGrid@@@Z @ 0x1800A69FC (--$MakeAndInitialize@V-$CWeakReference@VCSwitchItemGrid@@@WeakReference@@V12@AEAPEAVCSwitchItemG.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A6BCC (-InternalRelease@-$ComPtr@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@.c)
 *     ?CGridTelemetryController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUISwitchItemController@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A823C (-CGridTelemetryController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUISwitchItemCo.c)
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z @ 0x1800A84A0 (--4-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@.c)
 *     ??4?$ComPtr@UIElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIElementFactory@@@Z @ 0x1800A94D0 (--4-$ComPtr@UIElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIElementFactory@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSwitchItemGrid::RuntimeClassInitialize(
        CSwitchItemGrid *this,
        const struct GridMetrics *a2,
        const struct Geometry::CSize *a3,
        struct IElementFactory *a4,
        struct ISwitchThumbnailFactory *a5,
        struct ISwitchItemController *a6,
        struct IObservableObjectArray *a7)
{
  _QWORD *v7; // rsi
  int v12; // eax
  unsigned int v13; // ebx
  struct IWeakReference *v14; // rbx
  const struct _GUID *v15; // r8
  int v16; // eax
  CSwitchThumbnailFactory *v17; // rsi
  __int64 (__usercall *v18)@<rax>(CSwitchThumbnailFactory *__hidden@<rcx>, struct IDCompThumbnail *@<rdx>, struct tagSIZE@<r8>, const struct _GUID *@<r9>, void **); // rbx
  int v19; // eax
  __int64 v20; // rcx
  _OWORD *v21; // rax
  __int128 v22; // xmm1
  void *v23; // rbx
  void *v25; // [rsp+30h] [rbp-20h] BYREF
  struct tagSIZE v26; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v27[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  void *v29; // [rsp+80h] [rbp+30h] BYREF

  v7 = (_QWORD *)((char *)this + 872);
  v27[0] = this;
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<SwitchItemFilteredCollection>>::InternalRelease((char *)this + 872);
  v12 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<CSwitchItemGrid>,WeakReference::CWeakReference<CSwitchItemGrid>,CSwitchItemGrid * &>(
          v7,
          v27);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x31,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
      (const char *)(unsigned int)v12);
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xD5,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
      (const char *)v13);
  }
  else
  {
    v27[0] = *v7;
    v14 = (struct IWeakReference *)v27[0];
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v27);
    v25 = 0LL;
    Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&v25);
    v16 = CGridTelemetryController_CreateInstance(v14, a6, v15, &v25);
    v13 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xDC,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
        (const char *)(unsigned int)v16);
    }
    else
    {
      v29 = 0LL;
      v17 = a5;
      if ( a5
        && ((v26.cx = 1,
             v26.cy = 1,
             Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29),
             v18 = *(__int64 (__usercall **)@<rax>(CSwitchThumbnailFactory *__hidden@<rcx>, struct IDCompThumbnail *@<rdx>, struct tagSIZE@<r8>, const struct _GUID *@<r9>, void **))(*(_QWORD *)v17 + 104LL),
             v18 != CSwitchThumbnailFactory::CreateEmptyThumbnail)
          ? (v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v18)(
                     v17,
                     0LL,
                     v26,
                     &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                     &v29))
          : (v19 = CSwitchThumbnailFactory::CreateEmptyThumbnail(
                     v17,
                     0LL,
                     v26,
                     &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                     &v29)),
            v13 = v19,
            v19 < 0) )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xE1,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
          (const char *)(unsigned int)v19);
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=((char *)this + 80, &v29);
        v20 = 4LL;
        v21 = (_OWORD *)((char *)this + 248);
        do
        {
          *v21 = *(_OWORD *)a2;
          v21[1] = *((_OWORD *)a2 + 1);
          v21[2] = *((_OWORD *)a2 + 2);
          v21[3] = *((_OWORD *)a2 + 3);
          v21[4] = *((_OWORD *)a2 + 4);
          v21[5] = *((_OWORD *)a2 + 5);
          v21[6] = *((_OWORD *)a2 + 6);
          v21 += 8;
          v22 = *((_OWORD *)a2 + 7);
          a2 = (const struct GridMetrics *)((char *)a2 + 128);
          *(v21 - 1) = v22;
          --v20;
        }
        while ( v20 );
        *((_QWORD *)this + 105) = *(_QWORD *)a3;
        Microsoft::WRL::ComPtr<IElementFactory>::operator=((char *)this + 856, a4);
        Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=((char *)this + 848, v17);
        v23 = v25;
        if ( *((void **)this + 108) != v25 )
        {
          v26 = (struct tagSIZE)v25;
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v26);
          v26 = (struct tagSIZE)*((_QWORD *)this + 108);
          *((_QWORD *)this + 108) = v23;
          Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&v26);
        }
        Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 912, a7);
        v13 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    }
    Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&v25);
    Microsoft::WRL::ComPtr<WeakReference::CWeakReference<SwitchItemFilteredCollection>>::InternalRelease(v27);
  }
  return v13;
}
