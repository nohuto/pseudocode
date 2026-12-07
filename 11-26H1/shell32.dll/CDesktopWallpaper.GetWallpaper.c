/*
 * XREFs of ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 *     __security_check_cookie
 *     DPA_GetPtr
 */

__int64 __fastcall CDesktopWallpaper::GetWallpaper(CDesktopWallpaper *this, char *a2, unsigned __int16 **a3)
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
  char v21; // si
  int ImageForMonitor; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  int Monitor; // eax
  int v26; // eax
  bool v28; // [rsp+20h] [rbp-258h] BYREF
  _DWORD v29[3]; // [rsp+24h] [rbp-254h] BYREF
  unsigned __int16 v30[264]; // [rsp+30h] [rbp-248h] BYREF

  Wallpaper = -2147467261;
  if ( !a3 )
  {
    return (unsigned int)Wallpaper;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
  {
    CDesktopWallpaper::_EnsureImagesInitialized((__int64)this - 32, 3);
  }
  v7 = *((_QWORD *)this + 81);
  v8 = 0;
  v28 = 0;
  if ( v7 && (*(_BYTE *)v7 & 1) != 0 )
  {
    if ( (*(_BYTE *)v7 & 4) != 0 && ((*(_DWORD *)(v7 + 36) - 1) & 0xFFFFFFFB) == 0 )
    {
      v9 = *(struct _DPA **)(v7 + 16);
      if ( v9 )
      {
        v10 = *(_DWORD *)v9;
      }
      else
      {
        v10 = 0;
      }
      Ptr = (const WCHAR *)DPA_GetPtr(v9, v10 - 1);
      return (unsigned int)_AllocString<CTCoAllocPolicy>(v13, v12, Ptr, a3);
    }
    EntryForMonitor = CModifiedState::_FindEntryForMonitor((CModifiedState *)v7, (char *)&pszStart);
    v15 = *(_DWORD **)(v7 + 16);
    v16 = EntryForMonitor >= 0;
    if ( v15 )
    {
      LODWORD(v15) = *v15;
    }
    v17 = (_DWORD)v15 - v16;
    v8 = v17 > 0;
    Wallpaper = CModifiedState::GetWallpaper(*((HDPA **)this + 81), a2, a3, &v28);
    if ( Wallpaper < 0 || a2 || v17 <= 0 )
    {
      v20 = v28;
    }
    else
    {
      Wallpaper = _AllocString<CTCoAllocPolicy>(v19, v18, &pszStart, a3);
      v20 = 1;
      if ( Wallpaper < 0 )
      {
        return (unsigned int)Wallpaper;
      }
      Wallpaper = 1;
    }
    if ( v20 )
    {
      return (unsigned int)Wallpaper;
    }
  }
  *a3 = 0LL;
  v29[0] = 0;
  if ( (int)CDesktopWallpaper::GetPosition(this, (enum DESKTOP_WALLPAPER_POSITION *)v29) < 0
    || ((v29[0] - 1) & 0xFFFFFFFB) != 0 )
  {
    Monitor = -1;
    v21 = 0;
    if ( a2 )
    {
      Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 56), a2);
    }
    ImageForMonitor = CWallpaperRenderer::GetImageForMonitor((CDesktopWallpaper *)((char *)this + 56), Monitor, v30);
  }
  else
  {
    v21 = 1;
    ImageForMonitor = CWallpaperRenderer::GetLatestImage((CDesktopWallpaper *)((char *)this + 56), v30);
  }
  Wallpaper = ImageForMonitor;
  if ( ImageForMonitor >= 0 )
  {
    if ( !a2
      && (!v21 && CWallpaperRenderer::HasStaticMultimonAssignments((CDesktopWallpaper *)((char *)this + 56)) || v8) )
    {
      if ( IsDesktopSpotlightEnabled(v24) )
      {
        Wallpaper = 0;
      }
      else
      {
        v30[0] = 0;
        Wallpaper = 1;
      }
    }
    v26 = _AllocString<CTCoAllocPolicy>(v24, v23, v30, a3);
    if ( v26 < 0 )
    {
      return (unsigned int)v26;
    }
  }
  return (unsigned int)Wallpaper;
}
