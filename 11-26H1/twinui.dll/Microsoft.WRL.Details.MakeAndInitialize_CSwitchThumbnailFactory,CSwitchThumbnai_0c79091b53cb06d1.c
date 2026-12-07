/*
 * XREFs of ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailFactory@@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QEAPEAVCSwitchThumbnailDeviceManager@@@Z
 * Callers:
 *     ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAPEAUISwitchThumbnailFactory@@@Z
 * Callees:
 *     ??0CSwitchThumbnailFactory@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAUISwitchThumbnailDeviceManager@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailFactory,CSwitchThumbnailFactory,HWND__ * &,enum DCOMPOSITION_BITMAP_INTERPOLATION_MODE &,CSwitchThumbnailDeviceManager *>(
        __int64 **a1,
        __int64 *a2,
        unsigned int *a3,
        _QWORD *a4)
{
  CSwitchThumbnailFactory *v8; // rax
  int v9; // edi
  __int64 *v10; // rbx
  void *v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v13; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (CSwitchThumbnailFactory *)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v8 )
  {
    return (unsigned int)-2147024882;
  }
  v10 = (__int64 *)CSwitchThumbnailFactory::CSwitchThumbnailFactory(v8);
  v13 = v10;
  v9 = CSwitchThumbnailFactory::RuntimeClassInitialize(v10, *a2, *a3, (*a4 + 88LL) & -(__int64)(*a4 != 0LL), 0LL);
  if ( v9 < 0 )
  {
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
    }
    return (unsigned int)v9;
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64 *))(*v10 + 8))(v10);
  }
  *a1 = v10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v12);
  return 0LL;
}
