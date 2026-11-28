/*
 * XREFs of ??$MakeAndInitialize@VCWallpaperBackground@@V1@AEAPEAUHWND__@@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@@Details@WRL@Microsoft@@YAJPEAPEAVCWallpaperBackground@@AEAPEAUHWND__@@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@@Z @ 0x18029F6F0
 * Callers:
 *     CWallpaperBackground_CreateInstance @ 0x1802A0114 (CWallpaperBackground_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CWallpaperBackground@@QEAA@XZ @ 0x18029F80C (--0CWallpaperBackground@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@PEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@@Z @ 0x18029FAF0 (-RuntimeClassInitialize@CWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@PEBUMOTI.c)
 */

__int64 Microsoft::WRL::Details::MakeAndInitialize<CWallpaperBackground,CWallpaperBackground,HWND__ * &,IDCompositionDevice * &,MOTIONBACKGROUND_CREATE_PARAMETERS const * &>(
        CWallpaperBackground **a1,
        HWND *a2,
        struct IDCompositionDevice **a3,
        ...)
{
  void *v6; // rax
  int v7; // ebx
  CWallpaperBackground *v8; // rax
  struct IDCompositionDevice *v9; // r8
  HWND v10; // rdx
  CWallpaperBackground *v11; // rdi
  const struct MOTIONBACKGROUND_CREATE_PARAMETERS *v12; // r9
  CWallpaperBackground *v14; // [rsp+40h] [rbp+8h] BYREF
  void *v15; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, void *);
  *a1 = 0LL;
  v14 = 0LL;
  v6 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v6;
  if ( v6 )
  {
    v8 = CWallpaperBackground::CWallpaperBackground((CWallpaperBackground *)v6);
    v9 = *a3;
    v10 = *a2;
    v11 = v8;
    v15 = 0LL;
    v14 = v8;
    v7 = CWallpaperBackground::RuntimeClassInitialize(v8, v10, v9, v12);
    if ( v7 >= 0 )
    {
      if ( v11 )
        (*(void (__fastcall **)(CWallpaperBackground *))(*(_QWORD *)v11 + 8LL))(v11);
      *a1 = v11;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>((void **)va);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v7;
}
