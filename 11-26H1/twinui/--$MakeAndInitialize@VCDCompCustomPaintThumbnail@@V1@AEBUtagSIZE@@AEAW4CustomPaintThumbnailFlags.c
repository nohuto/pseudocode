/*
 * XREFs of ??$MakeAndInitialize@VCDCompCustomPaintThumbnail@@V1@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompCustomPaintThumbnail@@AEBUtagSIZE@@AEAW4CustomPaintThumbnailFlags@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801BD434
 * Callers:
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1801BC5E0 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180064ECC (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x1800659E4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microso.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_CreateVisual@CDCompCustomPaintThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@_N@Z @ 0x1801C2578 (-_CreateVisual@CDCompCustomPaintThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@_N@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompCustomPaintThumbnail,CDCompCustomPaintThumbnail,tagSIZE const &,enum CustomPaintThumbnailFlags &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        __int64 *a1,
        const struct tagSIZE *a2,
        int *a3,
        struct IDCompThumbnailParent **a4,
        struct ISwitchThumbnailDeviceManager **a5,
        struct ISwitchThumbnailFactory **a6)
{
  unsigned int v10; // esi
  void *v11; // rax
  __int64 v12; // rdi
  struct ISwitchThumbnailFactory *v13; // r13
  struct ISwitchThumbnailDeviceManager *v14; // rbp
  int v15; // ebx
  struct IDCompositionDesktopDevice *v16; // rax
  int Visual; // ebx
  void *v19; // [rsp+30h] [rbp-38h] BYREF
  struct IDCompThumbnailParent *v20; // [rsp+38h] [rbp-30h]
  __int64 v21; // [rsp+70h] [rbp+8h] BYREF

  v10 = 0;
  *a1 = 0LL;
  v11 = operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = (__int64)v11;
  v19 = v11;
  if ( v11 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>((CDCompAbstractThumbnail *)v11);
    *(_QWORD *)v12 = &CDCompCustomPaintThumbnail::`vftable';
    *(_QWORD *)(v12 + 24) = &CDCompCustomPaintThumbnail::`vftable'{for `IDCompThumbnail'};
    *(_QWORD *)(v12 + 32) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    *(_QWORD *)(v12 + 592) = 0LL;
    v21 = v12;
    v19 = 0LL;
    v13 = *a6;
    v14 = *a5;
    v20 = *a4;
    v15 = *a3;
    *(struct tagSIZE *)(v12 + 600) = *a2;
    *(_BYTE *)(v12 + 440) = (v15 & 2) == 0;
    v16 = (struct IDCompositionDesktopDevice *)(*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)v14 + 80LL))(v14);
    Visual = CDCompCustomPaintThumbnail::_CreateVisual((CDCompCustomPaintThumbnail *)v12, v16, a2, v15 & 1);
    if ( Visual < 0
      || (Visual = CDCompAbstractThumbnail::RuntimeClassInitialize((__m128i *)v12, a2, v20, v14, v13), Visual < 0) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      v10 = Visual;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      *a1 = v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v19);
  return v10;
}
