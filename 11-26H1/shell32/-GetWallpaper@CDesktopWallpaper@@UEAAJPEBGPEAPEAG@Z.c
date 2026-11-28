/*
 * XREFs of ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1801B3210
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x18050C070 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1800EA45C (-GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ @ 0x1800EB2A4 (-HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800F3D50 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x1801523BC (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z @ 0x1801B3430 (-_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z.c)
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z @ 0x1801B349C (-GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1801BE240 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ @ 0x1802148D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeve.c)
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z @ 0x18024224C (-_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x1805071B8 (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::GetWallpaper(
        CDesktopWallpaper *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int Wallpaper; // ebx
  __int64 v7; // rbx
  bool v8; // r15
  struct _DPA *v9; // rcx
  int v10; // eax
  const WCHAR *Ptr; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int EntryForMonitor; // eax
  _DWORD *v15; // rsi
  BOOL v16; // eax
  int v17; // esi
  __int64 v18; // rdx
  __int64 v19; // rcx
  bool v20; // al
  unsigned int v21; // r8d
  char v22; // si
  int ImageForMonitor; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  int Monitor; // eax
  int v27; // eax
  bool v29; // [rsp+20h] [rbp-258h] BYREF
  _DWORD v30[3]; // [rsp+24h] [rbp-254h] BYREF
  unsigned __int16 v31[264]; // [rsp+30h] [rbp-248h] BYREF

  Wallpaper = -2147467261;
  if ( !a3 )
    return (unsigned int)Wallpaper;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
    CDesktopWallpaper::_EnsureImagesInitialized((char *)this - 32, 3LL);
  v7 = *((_QWORD *)this + 81);
  v8 = 0;
  v29 = 0;
  if ( v7 && (*(_BYTE *)v7 & 1) != 0 )
  {
    if ( (*(_BYTE *)v7 & 4) != 0 && ((*(_DWORD *)(v7 + 36) - 1) & 0xFFFFFFFB) == 0 )
    {
      v9 = *(struct _DPA **)(v7 + 16);
      if ( v9 )
        v10 = *(_DWORD *)v9;
      else
        v10 = 0;
      Ptr = (const WCHAR *)DPA_GetPtr(v9, v10 - 1);
      return (unsigned int)_AllocString<CTCoAllocPolicy>(v13, v12, Ptr, a3);
    }
    EntryForMonitor = CModifiedState::_FindEntryForMonitor((CModifiedState *)v7, &pszStart);
    v15 = *(_DWORD **)(v7 + 16);
    v16 = EntryForMonitor >= 0;
    if ( v15 )
      LODWORD(v15) = *v15;
    v17 = (_DWORD)v15 - v16;
    v8 = v17 > 0;
    Wallpaper = CModifiedState::GetWallpaper(*((CModifiedState **)this + 81), a2, a3, &v29);
    if ( Wallpaper < 0 || a2 || v17 <= 0 )
    {
      v20 = v29;
    }
    else
    {
      Wallpaper = _AllocString<CTCoAllocPolicy>(v19, v18, &pszStart, a3);
      v20 = 1;
      if ( Wallpaper < 0 )
        return (unsigned int)Wallpaper;
      Wallpaper = 1;
    }
    if ( v20 )
      return (unsigned int)Wallpaper;
  }
  *a3 = 0LL;
  v30[0] = 0;
  if ( (int)CDesktopWallpaper::GetPosition(this, (enum DESKTOP_WALLPAPER_POSITION *)v30) < 0
    || ((v30[0] - 1) & 0xFFFFFFFB) != 0 )
  {
    Monitor = -1;
    v22 = 0;
    if ( a2 )
      Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 56), (char *)a2);
    ImageForMonitor = CWallpaperRenderer::GetImageForMonitor((CDesktopWallpaper *)((char *)this + 56), Monitor, v31);
  }
  else
  {
    v22 = 1;
    ImageForMonitor = CWallpaperRenderer::GetLatestImage((CDesktopWallpaper *)((char *)this + 56), v31, v21);
  }
  Wallpaper = ImageForMonitor;
  if ( ImageForMonitor >= 0 )
  {
    if ( !a2
      && (!v22 && CWallpaperRenderer::HasStaticMultimonAssignments((CDesktopWallpaper *)((char *)this + 56)) || v8) )
    {
      if ( IsDesktopSpotlightEnabled(v25) )
      {
        Wallpaper = 0;
      }
      else
      {
        v31[0] = 0;
        Wallpaper = 1;
      }
    }
    v27 = _AllocString<CTCoAllocPolicy>(v25, v24, v31, a3);
    if ( v27 < 0 )
      return (unsigned int)v27;
  }
  return (unsigned int)Wallpaper;
}
