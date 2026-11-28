/*
 * XREFs of ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x18013B7B0
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180290A38 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x18013B908 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?StartActivity@SetSlideShow@DesktopWallpaperTelemetry@@QEAAXXZ @ 0x18013B980 (-StartActivity@SetSlideShow@DesktopWallpaperTelemetry@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18013BAB8 (--0-$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18013BB78 (-Stop@-$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18013C764 (-Destroy@-$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x18021D488 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopWallpaperProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18022594C (-reset@-$shared_object@V-$ActivityData@VDesktopWallpaperProvider@@U_TlgReflectorTag_ea_18022594C.c)
 *     ??1?$ActivityData@VDesktopWallpaperProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802259A4 (--1-$ActivityData@VDesktopWallpaperProvider@@U_TlgReflectorTag_Param0IsProviderType_ea_1802259A4.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x1805071B8 (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x18050B124 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z @ 0x1805888A8 (-SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopWallpaper::_SetSlideshow(CDesktopWallpaper *this, struct CFileSource *a2)
{
  unsigned int v4; // esi
  unsigned __int16 *v5; // rdi
  CModifiedState *v6; // rcx
  bool v8; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v9; // [rsp+28h] [rbp-D8h] BYREF
  void **v10; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v11[272]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v12[8]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v13[48]; // [rsp+150h] [rbp+50h] BYREF

  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v10);
  v10 = &DesktopWallpaperTelemetry::SetSlideShow::`vftable';
  DesktopWallpaperTelemetry::SetSlideShow::StartActivity((DesktopWallpaperTelemetry::SetSlideShow *)&v10);
  v4 = -2147024882;
  if ( CDesktopWallpaper::_EnsureSlideshow(this) )
  {
    v5 = 0LL;
    v9 = 0LL;
    v6 = (CModifiedState *)*((_QWORD *)this + 85);
    if ( v6 && (*(_BYTE *)v6 & 1) != 0 )
    {
      v8 = 0;
      if ( (int)CModifiedState::GetWallpaper(v6, 0LL, &v9, &v8) >= 0 && !v8 && (**((_DWORD **)this + 85) & 0x8000) != 0 )
        CDesktopWallpaper::_SetWallpaperFromModifiedState(this);
      v5 = v9;
    }
    v4 = CSlideshow::SetSlideshow(*((CSlideshow **)this + 84), a2, v5);
    CoTaskMemFree(v5);
    if ( a2 )
    {
      CWallpaperRenderer::s_SetWallpaperToInternalFile();
      *((_BYTE *)this + 138) = 1;
    }
  }
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v10, 0LL);
  v10 = &DesktopWallpaperTelemetry::SetSlideShow::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v10);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v13);
  wil::details::shared_object<wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(v12);
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>(v11);
  return v4;
}
