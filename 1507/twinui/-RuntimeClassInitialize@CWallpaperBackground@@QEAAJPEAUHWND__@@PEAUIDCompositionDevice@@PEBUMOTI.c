/*
 * XREFs of ?RuntimeClassInitialize@CWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@PEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@@Z @ 0x18029FAF0
 * Callers:
 *     ??$MakeAndInitialize@VCWallpaperBackground@@V1@AEAPEAUHWND__@@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@@Details@WRL@Microsoft@@YAJPEAPEAVCWallpaperBackground@@AEAPEAUHWND__@@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@@Z @ 0x18029F6F0 (--$MakeAndInitialize@VCWallpaperBackground@@V1@AEAPEAUHWND__@@AEAPEAUIDCompositionDevice@@AEAPEB.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIDXGIDevice@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800F26DC (--$As@UIDXGIDevice@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGID.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RebuildScene@CWallpaperBackground@@AEAAJPEBUtagRECT@@@Z @ 0x18029FF30 (-_RebuildScene@CWallpaperBackground@@AEAAJPEBUtagRECT@@@Z.c)
 *     Template_dddd @ 0x1802A0198 (Template_dddd.c)
 */

__int64 __fastcall CWallpaperBackground::RuntimeClassInitialize(
        CWallpaperBackground *this,
        HWND a2,
        struct IDCompositionDevice *a3,
        const struct MOTIONBACKGROUND_CREATE_PARAMETERS *a4)
{
  int Device2; // ebx
  D3D_DRIVER_TYPE *p_Rect; // rsi
  int v7; // edi
  HWND v8; // rcx
  int v9; // edx
  int v10; // ecx
  __int64 v11; // rsi
  ID3D11Device *ppDevice; // [rsp+50h] [rbp+7h] BYREF
  ID3D11DeviceContext *ppImmediateContext; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v15; // [rsp+60h] [rbp+17h] BYREF
  D3D_FEATURE_LEVEL pFeatureLevel; // [rsp+68h] [rbp+1Fh] BYREF
  tagRECT Rect; // [rsp+70h] [rbp+27h] BYREF

  Device2 = 0;
  *((_QWORD *)this + 4) = a2;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 6, (__int64)a3);
  }
  else
  {
    v15 = 0LL;
    p_Rect = (D3D_DRIVER_TYPE *)&Rect;
    ppDevice = 0LL;
    ppImmediateContext = 0LL;
    v7 = 0;
    Rect.left = 1;
    Rect.top = 5;
    while ( 1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppImmediateContext);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
      Device2 = D3D11CreateDevice(0LL, *p_Rect, 0LL, 0x20u, 0LL, 0, 7u, &ppDevice, &pFeatureLevel, &ppImmediateContext);
      if ( Device2 >= 0 )
        break;
      ++v7;
      ++p_Rect;
      if ( (unsigned __int64)v7 >= 2 )
        goto LABEL_8;
    }
    Device2 = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice>(&ppDevice, &v15);
    if ( Device2 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
      Device2 = DCompositionCreateDevice2(v15, &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3, (char *)this + 48);
    }
LABEL_8:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppImmediateContext);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  if ( Device2 >= 0 )
  {
    v8 = (HWND)*((_QWORD *)this + 4);
    Rect = 0LL;
    if ( GetWindowRect(v8, &Rect) )
      Device2 = 0;
    else
      Device2 = ResultFromKnownLastError();
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_dddd(v10, v9, Rect.left, Rect.top, Rect.right, Rect.bottom);
    if ( Device2 >= 0 )
    {
      Device2 = *((_DWORD *)this + 10);
      if ( Device2 >= 0 )
      {
        v11 = *((_QWORD *)this + 6);
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 7);
        Device2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 56LL))(v11, (char *)this + 56);
        if ( Device2 >= 0 )
          Device2 = CWallpaperBackground::_RebuildScene(this, &Rect);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &WallpaperBackground_SceneInitialization_Stop, Device2);
  return (unsigned int)Device2;
}
