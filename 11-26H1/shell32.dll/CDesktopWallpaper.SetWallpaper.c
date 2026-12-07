/*
 * XREFs of ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 * Callees:
 *     ??$WallpaperImageData@AEA_NPEBGAEAPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBGAEAPEBG@Z
 *     ??$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAPEBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$CBGAEAPEBGAEAJ@Z
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VDesktopWallpaperProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizationTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopWallpaperProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z
 *     ?StartActivity@SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopWallpaper::SetWallpaper(CFileSource ***this, char *a2, unsigned __int16 *a3)
{
  int v6; // edi
  wil::details::in1diag3 *v7; // rcx
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  const WCHAR *v12; // rcx
  int StringOrdinal; // eax
  const unsigned __int16 *v14; // r8
  bool v16[8]; // [rsp+30h] [rbp-D0h] BYREF
  const unsigned __int16 *v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  void **v19; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v20[272]; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v21; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v22[48]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR StringValue[264]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E8h] [rbp+2E8h]

  v18[0] = (__int64)a2;
  v6 = 1;
  LODWORD(v17) = 1;
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v19,
    (__int64)"SetDesktopWallpaper");
  v19 = &DesktopWallpaperTelemetry::SetDesktopWallpaper::`vftable';
  DesktopWallpaperTelemetry::SetDesktopWallpaper::StartActivity((DesktopWallpaperTelemetry::SetDesktopWallpaper *)&v19);
  if ( *((_BYTE *)this + 690) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    v9 = _DisableSpotlightIfNotSpotlightWallpaper(a3, 1);
    v7 = retaddr;
    v8 = 1;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1036LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  else
  {
    v6 = CDesktopWallpaper::SetWallpaperNoGP(this, a2, a3);
    LODWORD(v17) = v6;
    v8 = v6;
  }
  if ( DesktopPersonalizationTelemetry::IsEnabled((__int64)v7) )
  {
    if ( DesktopPersonalizationTelemetry::IsEnabled(v10) )
    {
      wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(
        v11,
        (void (__cdecl *)())_lambda_3105d59e3620674229d8a958c0fe16a1_::_lambda_invoker_cdecl_);
      DesktopPersonalizationTelemetry::WallpaperUpdatedViaSetWallpaper_(v12, (const unsigned __int16 *)a2);
    }
    if ( v8 < 0 )
    {
      DesktopPersonalizationTelemetry::WallpaperUpdateFailed<unsigned short const (&)[32],unsigned short const * &,long &>(
        v11,
        v18,
        (int *)&v17);
    }
    memset_0(StringValue, 0, 0x208uLL);
    if ( (unsigned int)SHExpandEnvironmentStringsW((__int64)L"%windir%\\web\\wallpaper", (__int64)StringValue, 260LL) )
    {
      StringOrdinal = FindStringOrdinal(0x100000u, a3, -1, StringValue, -1, 1);
      v16[0] = StringOrdinal == 0;
      v14 = a3 + 2;
      if ( StringOrdinal )
      {
        v14 = 0LL;
      }
      v17 = v14;
      DesktopPersonalizationTelemetry::WallpaperImageData<bool &,unsigned short const *,unsigned short const * &>(
        v16,
        (__int64 *)&v17,
        v18);
    }
  }
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v19,
    v6);
  v19 = &DesktopWallpaperTelemetry::SetDesktopWallpaper::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v19);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v22);
  wil::details::shared_object<wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(&v21);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>((__int64)v20);
  return (unsigned int)v8;
}
