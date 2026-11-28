/*
 * XREFs of ?WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588A60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x180106104 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x180106498 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     McTemplateU0zqqq_EtwEventWriteTransfer @ 0x180589318 (McTemplateU0zqqq_EtwEventWriteTransfer.c)
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x18058A008 (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CSlideshowWorker::WallpaperChangedWorkItem(CSlideshowWorker *this, unsigned int *a2, char a3)
{
  const WCHAR *v6; // r8
  int v7; // edx
  int v8; // ecx
  WCHAR String1[264]; // [rsp+30h] [rbp-238h] BYREF

  *a2 = 0;
  if ( (int)CSlideshow::s_GetCurrentWallpaper(String1) >= 0 )
  {
    v6 = (const WCHAR *)*((_QWORD *)this + 77);
    if ( (v6 || String1[0]) && CompareStringOrdinal(String1, -1, v6, -1, 1) != 2 )
    {
      CSlideshowSettings::SetFileSource((CSlideshowWorker *)((char *)this + 16), 0LL);
      CSlideshowSettings::Apply((CSlideshowWorker *)((char *)this + 16), 1);
    }
  }
  CoTaskMemFree(*((LPVOID *)this + 77));
  *((_QWORD *)this + 77) = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zqqq_EtwEventWriteTransfer(
      v8,
      v7,
      (unsigned int)L"CSlideshowWorker::WallpaperChangedWorkItem",
      0,
      *a2,
      a3);
  return 0LL;
}
