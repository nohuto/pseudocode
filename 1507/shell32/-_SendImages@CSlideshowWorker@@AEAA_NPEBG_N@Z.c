/*
 * XREFs of ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1805863CC
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180585650 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801572B8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180486930 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x180585918 (-_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180585CA4 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x180587104 (-PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 */

char __fastcall CSlideshowWorker::_SendImages(CSlideshowWorker *this, char *a2)
{
  int v3; // ebx
  signed int updated; // eax
  int v5; // ecx
  __int64 v6; // rax
  int v7; // r9d
  int NextWallpaper; // edi
  int i; // r15d
  char v10; // al
  CSlideshowWorker *v11; // rcx
  int v12; // r9d
  int j; // ebx
  HWND WindowW; // rax
  int v16; // [rsp+20h] [rbp-E0h] BYREF
  int v17; // [rsp+28h] [rbp-D8h] BYREF
  int v18; // [rsp+2Ch] [rbp-D4h]
  __int64 v19; // [rsp+30h] [rbp-D0h]
  void *lpMem; // [rsp+38h] [rbp-C8h]
  char v21[528]; // [rsp+40h] [rbp-C0h] BYREF
  char v22[528]; // [rsp+250h] [rbp+150h] BYREF

  StringCchCopyW(v21, 260LL, a2);
  v3 = 0;
  updated = UpdateWallpaperTransition(8, (LPARAM)&v16);
  v5 = v16;
  if ( updated < 0 )
    v5 = 1;
  v18 = 0;
  v16 = v5;
  v19 = 0LL;
  lpMem = 0LL;
  v17 = v5;
  v6 = 532LL * v5;
  if ( !is_mul_ok(v5, 0x214uLL) )
    v6 = -1LL;
  lpMem = operator new[]((DirectUI *)v6, (const struct std::nothrow_t *)&std::nothrow);
  if ( lpMem )
  {
    NextWallpaper = CSlideshowWorker::_GetNextWallpaper(this, (unsigned __int64)v21, (char *)this + 72, v7);
    for ( i = 1; NextWallpaper >= 0; ++i )
    {
      if ( v3 >= v16 )
        break;
      v10 = CSlideshowWorker::_AddImageEntry(
              (CSlideshowWorker *)v3,
              (char *)this + 72,
              (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)((char *)lpMem + 532 * v3));
      if ( v10 )
        ++v3;
      if ( v3 < v16 )
      {
        if ( i == v16 + 10 )
        {
          NextWallpaper = StringCchCopyW((char *)this + 72, 260LL, v21);
          if ( NextWallpaper >= 0 )
          {
            while ( v3 < v16 )
              CSlideshowWorker::_AddImageEntry(
                v11,
                v21,
                (struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)((char *)lpMem + 532 * v3++));
          }
        }
        else
        {
          if ( v10 )
            StringCchCopyW(v21, 260LL, (char *)this + 72);
          NextWallpaper = StringCchCopyW(v22, 260LL, (char *)this + 72);
          if ( NextWallpaper >= 0 )
            NextWallpaper = CSlideshowWorker::_GetNextWallpaper(this, (unsigned __int64)v22, (char *)this + 72, v12);
        }
      }
    }
    UpdateWallpaperTransition(6, (LPARAM)&v17);
    if ( *((_QWORD *)this + 75) )
    {
      for ( j = v17 - 1; j >= v18; --j )
        CWallpaperCollection::PushUnusedImage(
          *((CWallpaperCollection **)this + 75),
          (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)((char *)lpMem + 532 * j));
    }
    CZeroInitNew::operator delete(lpMem);
    if ( BYTE1(v19) )
    {
      WindowW = FindWindowW(
                  L"WorkerW",
                  L"Microsoft-Windows-CDesktopAppSpaceElement-4BF42B71-EA88-489E-917F-495A116C3596");
      if ( WindowW )
        SendMessageW(WindowW, 0x1Au, 0x14uLL, 0LL);
    }
  }
  return 1;
}
