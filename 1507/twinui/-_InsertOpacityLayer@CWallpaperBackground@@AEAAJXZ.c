/*
 * XREFs of ?_InsertOpacityLayer@CWallpaperBackground@@AEAAJXZ @ 0x18029FCF4
 * Callers:
 *     ?_RebuildScene@CWallpaperBackground@@AEAAJPEBUtagRECT@@@Z @ 0x18029FF30 (-_RebuildScene@CWallpaperBackground@@AEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetBlackContent@CWallpaperBackground@@AEAAJPEAUIDCompositionVisual@@@Z @ 0x18029FFE4 (-_SetBlackContent@CWallpaperBackground@@AEAAJPEAUIDCompositionVisual@@@Z.c)
 */

__int64 __fastcall CWallpaperBackground::_InsertOpacityLayer(CWallpaperBackground *this)
{
  __int64 v1; // rdi
  int v3; // ebx
  __int64 v4; // rdi
  struct IDCompositionVisual *v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 6);
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v6);
  v3 = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual **))(*(_QWORD *)v1 + 56LL))(v1, &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, struct IDCompositionVisual *, _QWORD, _QWORD))(**((_QWORD **)this + 7)
                                                                                         + 128LL))(
           *((_QWORD *)this + 7),
           v6,
           0LL,
           0LL);
    if ( v3 >= 0 )
    {
      v3 = CWallpaperBackground::_SetBlackContent(this, v6);
      if ( v3 >= 0 )
      {
        v4 = *((_QWORD *)this + 6);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
        v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 184LL))(v4, (char *)this + 72);
        if ( v3 >= 0 )
          v3 = (*(__int64 (__fastcall **)(struct IDCompositionVisual *, _QWORD))(*(_QWORD *)v6 + 80LL))(
                 v6,
                 *((_QWORD *)this + 9));
      }
    }
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v6);
  return (unsigned int)v3;
}
