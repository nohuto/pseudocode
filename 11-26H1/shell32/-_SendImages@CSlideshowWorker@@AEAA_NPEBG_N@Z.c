/*
 * XREFs of ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x180106508
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180106A00 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180587BB0 (-DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ @ 0x180104C30 (-GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ.c)
 *     ?_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x180104FCC (-_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x1801053F8 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801060C0 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180106820 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     CfSetThreadExplicitHydrationMode @ 0x1801068AC (CfSetThreadExplicitHydrationMode.c)
 *     ??1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ @ 0x1801069E0 (--1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x180148DB0 (-PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     ?ContainsFile@CFileSource@@QEAA_NPEBG@Z @ 0x180238AA0 (-ContainsFile@CFileSource@@QEAA_NPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowSendEmptyWallpaper@@@details@wil@@QEAA_NXZ @ 0x1802447D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowSendEmptyWallpaper@@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

char __fastcall CSlideshowWorker::_SendImages(CSlideshowWorker *this, unsigned __int16 *a2, char a3)
{
  CSlideshowWorker *v3; // r14
  int v4; // r15d
  __int64 v7; // rcx
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // r8
  __int64 v10; // rdx
  unsigned __int16 *v11; // rcx
  int v12; // eax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // kr00_8
  void *v15; // rax
  CSlideshowWorker *v16; // rcx
  int v17; // r9d
  int v18; // ebx
  int NextWallpaper; // esi
  int v20; // ecx
  char v21; // al
  int v22; // ecx
  int v23; // r9d
  int v24; // eax
  CFileSource *FileSource; // rax
  CFileSource *v26; // rdi
  bool v27; // bl
  int i; // ebx
  HWND WindowW; // rax
  int v31; // [rsp+20h] [rbp-E0h] BYREF
  CSlideshowWorker *v32; // [rsp+24h] [rbp-DCh] BYREF
  int v33; // [rsp+28h] [rbp-D8h] BYREF
  int v34; // [rsp+2Ch] [rbp-D4h]
  void *lpMem[2]; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v36[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v37[264]; // [rsp+250h] [rbp+150h] BYREF

  v3 = this;
  v4 = 1;
  LOBYTE(this) = 1;
  CfSetThreadExplicitHydrationMode(this);
  v7 = 2147483646LL;
  v8 = v36;
  v9 = a2;
  v10 = 260LL;
  do
  {
    if ( !v7 )
      break;
    if ( !*v9 )
      break;
    *v8++ = *v9++;
    --v7;
    --v10;
  }
  while ( v10 );
  v31 = 0;
  v11 = v8 - 1;
  if ( v10 )
    v11 = v8;
  *v11 = 0;
  if ( (int)UpdateWallpaperTransition(8LL, &v31) >= 0 )
  {
    v12 = v31;
  }
  else
  {
    v12 = 1;
    v31 = 1;
  }
  v33 = v12;
  v14 = v12;
  v13 = 532LL * v12;
  *(_OWORD *)lpMem = 0LL;
  v34 = 0;
  if ( !is_mul_ok(v14, 0x214uLL) )
    v13 = -1LL;
  v15 = operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
  lpMem[1] = v15;
  if ( v15 )
  {
    v18 = 0;
    if ( a3 )
      v18 = CSlideshowWorker::_AddImageEntry(v16, a2, (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)v15) != 0;
    NextWallpaper = CSlideshowWorker::_GetNextWallpaper(v3, v36, (unsigned __int16 *)v3 + 36, v17);
    if ( NextWallpaper >= 0 )
    {
      v20 = v31;
      while ( v18 < v20 )
      {
        v21 = CSlideshowWorker::_AddImageEntry(
                (CSlideshowWorker *)v18,
                (unsigned __int16 *)v3 + 36,
                (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)((char *)lpMem[1] + 532 * v18));
        v22 = v18 + 1;
        if ( !v21 )
          v22 = v18;
        v18 = v22;
        v20 = v31;
        if ( v18 < v31 )
        {
          if ( v4 == v31 + 10 )
          {
            NextWallpaper = StringCchCopyW((unsigned __int16 *)v3 + 36, 0x104uLL, v36);
            if ( NextWallpaper < 0 )
              break;
            while ( 1 )
            {
              v20 = v31;
              if ( v18 >= v31 )
                break;
              CSlideshowWorker::_AddImageEntry(
                (CSlideshowWorker *)(unsigned int)v31,
                v36,
                (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)((char *)lpMem[1] + 532 * v18++));
            }
          }
          else
          {
            if ( v21 )
              StringCchCopyW(v36, 0x104uLL, (unsigned __int16 *)v3 + 36);
            if ( (int)StringCchCopyW(v37, 0x104uLL, (unsigned __int16 *)v3 + 36) < 0 )
              break;
            v24 = CSlideshowWorker::_GetNextWallpaper(v3, v37, (unsigned __int16 *)v3 + 36, v23);
            v20 = v31;
            NextWallpaper = v24;
          }
        }
        ++v4;
        if ( NextWallpaper < 0 )
          break;
      }
    }
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowSendEmptyWallpaper>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FixSlideshowSendEmptyWallpaper>::GetImpl'::`2'::impl)
      || v18
      || (FileSource = CSlideshowSettings::GetFileSource((CSlideshowWorker *)((char *)v3 + 16)),
          (v26 = FileSource) == 0LL)
      || (v27 = CFileSource::ContainsFile(FileSource, a2), CFileSource::Release(v26), !v27) )
    {
      UpdateWallpaperTransition(6LL, &v33);
    }
    if ( *((_QWORD *)v3 + 75) )
    {
      for ( i = v33 - 1; i >= v34; --i )
        CWallpaperCollection::PushUnusedImage(
          *((CWallpaperCollection **)v3 + 75),
          (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)((char *)lpMem[1] + 532 * i));
    }
    CZeroInitNew::operator delete(lpMem[1]);
    if ( BYTE1(lpMem[0]) )
    {
      WindowW = FindWindowW(
                  L"WorkerW",
                  L"Microsoft-Windows-CDesktopAppSpaceElement-4BF42B71-EA88-489E-917F-495A116C3596");
      if ( WindowW )
        SendMessageW(WindowW, 0x1Au, 0x14uLL, 0LL);
    }
  }
  EnableExplicitPlaceholderHydrationMode::~EnableExplicitPlaceholderHydrationMode((EnableExplicitPlaceholderHydrationMode *)&v32);
  return 1;
}
