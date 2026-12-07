/*
 * XREFs of ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?ContainsFile@CFileSource@@QEAA_NPEBG@Z
 *     ?GetFileSource@CSlideshowSettings@@QEBAPEAVCFileSource@@XZ
 *     ?Release@CFileSource@@QEAAKXZ
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
 *     memset_0
 */

char __fastcall CSlideshowWorker::_IsCurrentWallpaperInFileSource(CSlideshowWorker *this)
{
  char v1; // di
  CFileSource *FileSource; // rsi
  int v3; // eax
  SIZE_T v4; // r14
  void *v5; // rax
  void *v6; // rbx
  char v7; // r14
  int v8; // ebx
  __int64 v9; // r15
  int v11; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+24h] [rbp-24h]
  void *lpMem[2]; // [rsp+28h] [rbp-20h]
  int v14; // [rsp+80h] [rbp+38h] BYREF

  v1 = 0;
  FileSource = CSlideshowSettings::GetFileSource((CSlideshowWorker *)((char *)this + 16));
  if ( FileSource )
  {
    v14 = 0;
    if ( UpdateWallpaperTransition(8, (LPARAM)&v14) >= 0 )
    {
      v3 = v14 + 1;
    }
    else
    {
      v3 = 1;
    }
    v14 = v3;
    v11 = v3;
    *(_OWORD *)lpMem = 0LL;
    v12 = 0;
    v4 = 532LL * v3;
    if ( !is_mul_ok(v3, 0x214uLL) )
    {
      v4 = -1LL;
    }
    v5 = operator new[](v4, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      memset_0(v5, 0, v4);
    }
    else
    {
      v6 = 0LL;
    }
    lpMem[1] = v6;
    if ( v6 )
    {
      UpdateWallpaperTransition(9, (LPARAM)&v11);
      v7 = 0;
      v8 = 0;
      v1 = 1;
      if ( v12 > 0 )
      {
        do
        {
          v9 = 532LL * v8;
          if ( !CFileSource::ContainsFile(FileSource, (const unsigned __int16 *)((char *)lpMem[1] + v9 + 10)) )
          {
            v7 = 1;
            *((_BYTE *)lpMem[1] + v9 + 8) = 1;
            if ( *((_BYTE *)lpMem[1] + v9 + 9) )
            {
              v1 = 0;
            }
          }
          ++v8;
        }
        while ( v8 < v12 );
        if ( v7 )
        {
          UpdateWallpaperTransition(10, (LPARAM)&v11);
        }
      }
      if ( LOBYTE(lpMem[0]) )
      {
        v1 = 0;
      }
      CZeroInitNew::operator delete(lpMem[1]);
    }
    CFileSource::Release(FileSource);
  }
  return v1;
}
