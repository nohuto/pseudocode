/*
 * XREFs of ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006B160
 * Callers:
 *     ?s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18006B010 (-s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x180069F74 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x18006B350 (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006CC14 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ @ 0x18006CEB0 (-ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804B5830 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     IsSettingSyncEnabled @ 0x1805823CC (IsSettingSyncEnabled.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18058512C (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x180588BE0 (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::v_WndProc(HWND *this, HWND a2, unsigned int a3, unsigned __int64 a4, __int64 a5)
{
  __int64 v6; // rsi
  CSlideshow *v8; // rcx
  bool v9; // di
  int IsRunning; // eax
  CSlideshowWorker *v11; // r8
  bool v12; // al
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF

  v6 = -1LL;
  switch ( a3 )
  {
    case 0x113u:
      if ( a4 <= 4 )
      {
        switch ( (_DWORD)a4 )
        {
          case 1:
            CDesktopWallpaper::_FullyInitializeSlideshow((CDesktopWallpaper *)this);
            break;
          case 2:
            KillTimer(this[1], 2uLL);
            v8 = (CSlideshow *)this[99];
            if ( !v8 )
              goto LABEL_15;
            *(_QWORD *)SecuritySet = 0LL;
            v9 = 0;
            IsRunning = CSlideshow::IsRunning(v8, (struct CSlideshowWorker **)SecuritySet);
            v11 = *(CSlideshowWorker **)SecuritySet;
            if ( IsRunning )
            {
              v9 = 0;
              if ( (int)CSlideshowSettings::GetInterval(
                          (CSlideshowSettings *)(*(_QWORD *)SecuritySet + 16LL),
                          (unsigned int *)SecuritySet) >= 0 )
                v9 = SecuritySet[0] < 0x493E0u;
            }
            if ( v11 )
              CSlideshowWorker::Release(v11);
            if ( v9 )
              v12 = 1;
            else
LABEL_15:
              v12 = 0;
            CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(this + 6), 0, v12);
            break;
          case 3:
            CDesktopWallpaper::_CommitModifiedState((CDesktopWallpaper *)this);
            break;
          case 4:
            KillTimer(this[1], 4uLL);
            if ( (unsigned __int8)IsSettingSyncEnabled() )
            {
              *(_QWORD *)SecuritySet = 0LL;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
              if ( CoCreateInstance(
                     &CLSID_NotifyLocalSettingChange,
                     0LL,
                     1u,
                     &GUID_8f204c1d_f940_4842_af73_a7b0ee7a161c,
                     (LPVOID *)SecuritySet) >= 0 )
              {
                (*(void (__fastcall **)(_QWORD, const wchar_t *))(**(_QWORD **)SecuritySet + 24LL))(
                  *(_QWORD *)SecuritySet,
                  L"Windows-Theme");
                (*(void (__fastcall **)(_QWORD, const wchar_t *))(**(_QWORD **)SecuritySet + 24LL))(
                  *(_QWORD *)SecuritySet,
                  L"Windows-SlideShow");
              }
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
            }
            break;
        }
      }
      break;
    case 0x464u:
      --*((_DWORD *)this + 19);
      break;
    case 0x465u:
      CWallpaperRenderer::ReleaseResolutionIndependentImageResources((CWallpaperRenderer *)(this + 6));
      break;
    default:
      return SHDefWindowProc(a2, a3, a4, a5);
  }
  return v6;
}
