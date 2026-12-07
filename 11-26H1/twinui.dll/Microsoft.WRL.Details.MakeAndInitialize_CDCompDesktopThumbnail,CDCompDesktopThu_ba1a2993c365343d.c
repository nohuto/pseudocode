/*
 * XREFs of ??$MakeAndInitialize@VCDCompDesktopThumbnail@@V1@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompDesktopThumbnail@@AEAPEAUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z
 * Callers:
 *     ?CDCompDesktopThumbnail_CreateInstance@@YAJPEAUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_CreateVisual@CDCompDesktopThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@AEBUtagRECT@@@Z
 *     ?InternalRelease@?$ComPtr@VCDCompDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  __m128i *v23; // [rsp+38h] [rbp-50h] BYREF
  __m128i *v24; // [rsp+40h] [rbp-48h] BYREF

  v22 = a2;
  v10 = 0;
  *a1 = 0LL;
  v11 = (__m128i *)operator new(608LL, (const struct std::nothrow_t *)&std::nothrow);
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
    v23 = v12;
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
      Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::InternalRelease((volatile int **)&v23);
      v10 = v19;
    }
    else
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(
        (Microsoft::WRL::Details *)((char *)&v12[36].m128i_u64[1] + 4),
        v20);
      *a1 = v12;
      Microsoft::WRL::ComPtr<CDCompDesktopThumbnail>::InternalRelease((volatile int **)&v23);
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v24);
  return v10;
}
