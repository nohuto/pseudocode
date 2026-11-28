/*
 * XREFs of ?_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z @ 0x1800A6F90
 * Callers:
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800A707C (-RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAU.c)
 * Callees:
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x18008DC98 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual2@@MM@Z @ 0x1800A711C (--$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCo.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSolidColorThumbnail::_CreateVisual(
        CSolidColorThumbnail *this,
        unsigned __int8 a2,
        const struct tagSIZE *a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  struct IDCompositionVisual2 *v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v5 = CDCompAbstractThumbnail::_CreateColorVisual(this, a2, 255, &v8);
  if ( v5 >= 0 )
  {
    v5 = DCompUtil::SetScaleTransform<IDCompositionDesktopDevice,IDCompositionVisual2>(*((_QWORD *)this + 57), v8);
    if ( v5 >= 0 )
    {
      v6 = *((_QWORD *)this + 57);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
      v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 48LL))(v6, (char *)this + 128);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(_QWORD, struct IDCompositionVisual2 *, _QWORD, _QWORD))(**((_QWORD **)this + 16)
                                                                                              + 128LL))(
               *((_QWORD *)this + 16),
               v8,
               0LL,
               0LL);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v5;
}
