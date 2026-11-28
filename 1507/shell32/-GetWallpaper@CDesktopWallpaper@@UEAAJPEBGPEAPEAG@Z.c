/*
 * XREFs of ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1804B4950
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x1804B70C0 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804B4630 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x1804B4BC0 (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z @ 0x1804B5AA0 (-_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z.c)
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x1804B8164 (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1804B85CC (-GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1804B8954 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ @ 0x1804B8C48 (-HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::GetWallpaper(CDesktopWallpaper *this, const unsigned __int16 *a2, char **a3)
{
  int Wallpaper; // ebx
  __int64 v7; // rbx
  bool v8; // r13
  int *v9; // rax
  int v10; // eax
  const WCHAR *Ptr; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  bool v15; // sf
  int *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  bool v20; // al
  unsigned __int64 v21; // rdi
  int Monitor; // ebx
  __int64 v23; // rdx
  unsigned int v24; // r9d
  CMultimonWallpaperState *v25; // rcx
  CWallpaperRenderer *v26; // rbp
  char v27; // r15
  struct CTranscodedImage *LastUpdatedImage; // rsi
  int v29; // eax
  __int64 v31; // [rsp+20h] [rbp-278h]
  bool v32; // [rsp+30h] [rbp-268h] BYREF
  _DWORD v33[3]; // [rsp+34h] [rbp-264h] BYREF
  WCHAR v34[264]; // [rsp+40h] [rbp-258h] BYREF

  Wallpaper = -2147467261;
  if ( !a3 )
    return (unsigned int)Wallpaper;
  v7 = *((_QWORD *)this + 96);
  v8 = 0;
  v32 = 0;
  if ( v7 && (*(_BYTE *)v7 & 1) != 0 )
  {
    if ( (*(_BYTE *)v7 & 4) != 0 && ((*(_DWORD *)(v7 + 36) - 1) & 0xFFFFFFFB) == 0 )
    {
      v9 = *(int **)(v7 + 16);
      if ( v9 )
        v10 = *v9;
      else
        v10 = 0;
      Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(*(HDPA *)(v7 + 16), v10 - 1);
      v14 = -1LL;
      do
        ++v14;
      while ( Ptr[v14] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v13, v12, Ptr, v14, v31, a3);
    }
    v15 = (int)CModifiedState::_FindEntryForMonitor((CModifiedState *)v7, &pvParam) < 0;
    v16 = *(int **)(v7 + 16);
    if ( v16 )
      v17 = *v16;
    else
      v17 = 0;
    v8 = v17 - !v15 > 0;
    Wallpaper = CModifiedState::GetWallpaper(*((CModifiedState **)this + 96), a2, (unsigned __int16 **)a3, &v32);
    if ( Wallpaper < 0 || a2 || !v8 )
    {
      v20 = v32;
    }
    else
    {
      Wallpaper = _AllocStringWorker<CTCoAllocPolicy>(v19, v18, &pvParam, 0LL, v31, a3);
      v20 = 1;
      if ( Wallpaper < 0 )
        return (unsigned int)Wallpaper;
      Wallpaper = 1;
    }
    if ( v20 )
      return (unsigned int)Wallpaper;
  }
  v21 = -1LL;
  *a3 = 0LL;
  Monitor = -1;
  if ( (int)CDesktopWallpaper::GetPosition(this, (enum DESKTOP_WALLPAPER_POSITION *)v33) < 0
    || ((v33[0] - 1) & 0xFFFFFFFB) != 0 )
  {
    v27 = 0;
    if ( a2 )
      Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 16), a2);
    v26 = (CDesktopWallpaper *)((char *)this + 16);
    Wallpaper = CWallpaperRenderer::GetImageForMonitor(v26, Monitor, v34, v24);
  }
  else
  {
    v25 = (CMultimonWallpaperState *)*((_QWORD *)this + 4);
    v26 = (CDesktopWallpaper *)((char *)this + 16);
    v27 = 1;
    Wallpaper = -2147467259;
    if ( (v25 && (LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v25, 0)) != 0LL
       || (LastUpdatedImage = (struct CTranscodedImage *)*((_QWORD *)v26 + 1)) != 0LL)
      && !*((_BYTE *)LastUpdatedImage + 584) )
    {
      Wallpaper = (*(__int64 (__fastcall **)(struct CTranscodedImage *, WCHAR *, __int64))(*(_QWORD *)LastUpdatedImage
                                                                                         + 32LL))(
                    LastUpdatedImage,
                    v34,
                    260LL);
    }
  }
  if ( Wallpaper >= 0 )
  {
    if ( !a2 && (!v27 && CWallpaperRenderer::HasStaticMultimonAssignments(v26) || v8) )
    {
      v34[0] = 0;
      Wallpaper = 1;
    }
    do
      ++v21;
    while ( v34[v21] );
    v29 = _AllocStringWorker<CTCoAllocPolicy>((__int64)v25, v23, v34, v21, v31, a3);
    if ( v29 < 0 )
      return (unsigned int)v29;
  }
  return (unsigned int)Wallpaper;
}
