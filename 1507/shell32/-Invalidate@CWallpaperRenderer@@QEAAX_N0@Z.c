/*
 * XREFs of ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006CC14
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006B160 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x18006CF40 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1801382E4 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x180486A3C (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x1804B68A0 (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B7BA4 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z @ 0x1804B98E0 (-_ApplyStaticImage@CWallpaperRenderer@@AEAAJPEAVCMemoryCachedImage@@PEBG@Z.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BC880 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x18006C984 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ @ 0x18006CBF4 (-_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x18012CE94 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1804BAE78 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 */

void __fastcall CWallpaperRenderer::Invalidate(CWallpaperRenderer *this, char a2, char a3)
{
  __int64 v3; // rdi
  __int64 v7; // r14
  __int64 v8; // r14
  __int64 v9; // r14
  __int64 v10; // r14
  _RTL_CRITICAL_SECTION *v11; // rdi
  char v12; // bp
  HBITMAP SpinCount; // rbx
  HGDIOBJ *v14; // rbx
  __int64 v15; // rdi
  CMemoryCachedImage *v16; // rcx
  HBITMAP v17; // [rsp+50h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 9);
  if ( v3 && *(_WORD *)(v3 + 40) )
  {
    v7 = *(_QWORD *)(v3 + 24);
    *(_QWORD *)(v3 + 24) = 0LL;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    v8 = *(_QWORD *)(v3 + 16);
    *(_QWORD *)(v3 + 16) = 0LL;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    v9 = *(_QWORD *)(v3 + 32);
    *(_QWORD *)(v3 + 32) = 0LL;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v10 = *(_QWORD *)(v3 + 8);
    *(_QWORD *)(v3 + 8) = 0LL;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    *(_QWORD *)(v3 + 592) = 0LL;
  }
  if ( !(unsigned __int8)CWallpaperRenderer::_IsSingleMonitorSystem(this) || GetSystemMetrics(67) )
  {
    v12 = 0;
    v14 = (HGDIOBJ *)((char *)this + 96);
    v15 = 16LL;
    do
    {
      if ( *v14 )
      {
        DeleteObject(*v14);
        *v14 = 0LL;
      }
      ++v14;
      --v15;
    }
    while ( v15 );
  }
  else
  {
    v11 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 11);
    v12 = 1;
    if ( v11 )
    {
      EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 11));
      SpinCount = (HBITMAP)v11[1].SpinCount;
      v17 = SpinCount;
      v11[1].SpinCount = 0LL;
      LeaveCriticalSection(v11);
      if ( !a2 && !a3 )
      {
        CWallpaperRenderer::_SaveBitmapToDiskCache(this, &v17);
        SpinCount = v17;
      }
      if ( SpinCount )
        DeleteObject(SpinCount);
    }
  }
  if ( a2 || !v12 )
  {
    v16 = (CMemoryCachedImage *)*((_QWORD *)this + 9);
    if ( v16 )
    {
      *((_DWORD *)v16 + 156) = 4;
      CMemoryCachedImage::Reset(v16);
    }
    if ( !GetSystemMetrics(67) )
      CWallpaperRenderer::_DeleteDiskCache(this);
  }
}
