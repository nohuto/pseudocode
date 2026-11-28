/*
 * XREFs of ??$MakeAndInitialize@VCSolidColorThumbnail@@V1@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCSolidColorThumbnail@@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800F13C4
 * Callers:
 *     ?CSolidColorThumbnail_CreateInstance@@YAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F1318 (-CSolidColorThumbnail_CreateInstance@@YAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x1800659E4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microso.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18010542C (-RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAU.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSolidColorThumbnail,CSolidColorThumbnail,unsigned long &,tagSIZE const &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompAbstractThumbnail **a1,
        unsigned int *a2,
        const struct tagSIZE *a3,
        struct IDCompThumbnailParent **a4,
        struct ISwitchThumbnailDeviceManager **a5,
        struct ISwitchThumbnailFactory **a6)
{
  CDCompAbstractThumbnail *v10; // rax
  CDCompAbstractThumbnail *v11; // rbx
  int v13; // edi
  __int64 v14[5]; // [rsp+30h] [rbp-28h] BYREF
  CDCompAbstractThumbnail *v15; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = (CDCompAbstractThumbnail *)operator new(0x250uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( !v10 )
    return 2147942414LL;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>(v10);
  *(_QWORD *)v11 = &CSolidColorThumbnail::`vftable';
  *((_QWORD *)v11 + 3) = &CSolidColorThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)v11 + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  v15 = v11;
  v14[0] = 0LL;
  v13 = CSolidColorThumbnail::RuntimeClassInitialize(v11, *a2, a3, *a4, *a5, *a6);
  if ( v13 >= 0 )
  {
    (*(void (__fastcall **)(CDCompAbstractThumbnail *))(*(_QWORD *)v11 + 8LL))(v11);
    *a1 = v11;
    v13 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(v14);
  return (unsigned int)v13;
}
