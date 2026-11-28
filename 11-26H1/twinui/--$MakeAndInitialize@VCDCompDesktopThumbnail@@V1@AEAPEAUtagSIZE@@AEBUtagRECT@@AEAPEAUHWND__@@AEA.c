/*
 * XREFs of ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompDesktopThumbnail@@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801BD5A0
 * Callers:
 *     ?CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801BF074 (-CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumb.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180016D50 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180064ECC (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x1800659E4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microso.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x1801BF7B8 (-InternalRelease@-$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateVisual@CDCompDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@AEBUtagRECT@@@Z @ 0x1801C263C (-_CreateVisual@CDCompDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@AEBUtag.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompDesktopThumbnail,CDCompDesktopThumbnail,tagSIZE * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        __m128i **a1,
        struct tagSIZE a2,
        const struct tagRECT *a3,
        __int64 *a4,
        struct IDCompThumbnailParent **a5,
        struct ISwitchThumbnailDeviceManager **a6,
        struct ISwitchThumbnailFactory **a7)
{
  unsigned int v10; // edi
  __m128i *v11; // rax
  __m128i *v12; // rbx
  struct ISwitchThumbnailFactory *v13; // rbp
  struct ISwitchThumbnailDeviceManager *v14; // r14
  struct IDCompThumbnailParent *v15; // r12
  struct tagSIZE *v16; // rcx
  struct tagSIZE v17; // rax
  struct IDCompositionDesktopDevice *v18; // rax
  int v19; // esi
  volatile int *v20; // rdx
  struct tagSIZE v22; // [rsp+30h] [rbp-58h] BYREF
  __int64 *v23; // [rsp+38h] [rbp-50h] BYREF
  __m128i *v24; // [rsp+40h] [rbp-48h] BYREF

  v22 = a2;
  v10 = 0;
  *a1 = 0LL;
  v11 = (__m128i *)operator new(0x260uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  v24 = v11;
  if ( v11 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail>((CDCompAbstractThumbnail *)v11);
    v12->m128i_i64[0] = (__int64)&CDCompDesktopThumbnail::`vftable';
    v12[1].m128i_i64[1] = (__int64)&CDCompDesktopThumbnail::`vftable'{for `IDCompThumbnail'};
    v12[2].m128i_i64[0] = (__int64)&CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
    v12[37].m128i_i64[0] = 0LL;
    v12[37].m128i_i64[1] = 0LL;
    v23 = (__int64 *)v12;
    v24 = 0LL;
    v13 = *a7;
    v14 = *a6;
    v15 = *a5;
    v16 = **(struct tagSIZE ***)&v22;
    v12[37].m128i_i64[0] = *a4;
    if ( v16 )
    {
      v17 = *v16;
    }
    else
    {
      v22.cx = a3->right - a3->left;
      v22.cy = a3->bottom - a3->top;
      v17 = v22;
    }
    v22 = v17;
    v18 = (struct IDCompositionDesktopDevice *)(*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)v14 + 80LL))(v14);
    v19 = CDCompDesktopThumbnail::_CreateVisual((CDCompDesktopThumbnail *)v12, v18, &v22, a3);
    if ( v19 < 0 || (v19 = CDCompAbstractThumbnail::RuntimeClassInitialize(v12, &v22, v15, v14, v13), v19 < 0) )
    {
      Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::InternalRelease(&v23);
      v10 = v19;
    }
    else
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        (Microsoft::WRL::Details *)((char *)&v12[36].m128i_u64[1] + 4),
        v20);
      *a1 = v12;
      Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::InternalRelease(&v23);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v24);
  return v10;
}
