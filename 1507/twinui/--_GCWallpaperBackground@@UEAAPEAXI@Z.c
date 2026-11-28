/*
 * XREFs of ??_GCWallpaperBackground@@UEAAPEAXI@Z @ 0x18029F870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CWallpaperBackground *__fastcall CWallpaperBackground::`scalar deleting destructor'(
        CWallpaperBackground *this,
        char a2)
{
  void *v4; // rcx

  *(_QWORD *)this = &CWallpaperBackground::`vftable';
  v4 = (void *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    DwmUnregisterThumbnail(v4);
    *((_QWORD *)this + 3) = 0LL;
  }
  if ( *((int *)this + 10) >= 0 )
    UpdateWallpaperTransition(13LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
