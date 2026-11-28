/*
 * XREFs of ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x18006CF40
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_EnumCallback @ 0x180038BF0 (DPA_EnumCallback.c)
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ @ 0x18003908C (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18003925C (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x180039848 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006CC14 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18014CF64 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x18014D134 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180151968 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1804B8954 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1804B8B10 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 */

void __fastcall CWallpaperRenderer::OnDisplayChanged(CWallpaperRenderer *this)
{
  char HaveAnImage; // di
  CMultimonWallpaperState *v3; // rcx
  int v4; // r15d
  HDPA *v5; // rbx
  int v6; // ebp
  CMultimonWallpaperState *v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rax
  CMultimonWallpaperState *v10; // rbx
  unsigned int v11; // edx
  CMultimonWallpaperState *v12; // rcx
  CTranscodedImage *LastUpdatedImage; // rax
  __int64 v14; // r8
  unsigned __int16 v15[264]; // [rsp+30h] [rbp-238h] BYREF

  HaveAnImage = 0;
  v3 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
  v4 = 1;
  if ( v3 )
  {
    HaveAnImage = CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(v3);
    v4 = *(_DWORD *)(*((_QWORD *)this + 2) + 320LL);
  }
  else
  {
    v9 = operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = (CMultimonWallpaperState *)v9;
    if ( v9 )
    {
      *v9 = 0LL;
      v9[4] = 0LL;
      CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(v9 + 1));
    }
    else
    {
      v10 = 0LL;
    }
    *((_QWORD *)this + 2) = v10;
    if ( v10 && (int)CMultimonWallpaperState::Init(v10, 0LL) < 0 )
    {
      v12 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
      if ( v12 )
        CMultimonWallpaperState::`scalar deleting destructor'(v12, v11);
      *((_QWORD *)this + 2) = 0LL;
    }
  }
  v5 = (HDPA *)*((_QWORD *)this + 2);
  v6 = 1;
  if ( v5 )
  {
    DPA_EnumCallback(*v5, (PFNDAENUMCALLBACK)CMultimonWallpaperState::s_ResetLiveDataCB, 0LL);
    CMultimonWallpaperState::CMultimonSpanLayout::Reset((CMultimonWallpaperState::CMultimonSpanLayout *)(v5 + 1));
    CMultimonWallpaperState::RefreshDisplayConfig((CMultimonWallpaperState *)v5, (bool *)this + 67);
    v7 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
    v8 = *((_QWORD *)this + 1);
    v6 = *((_DWORD *)v7 + 80);
    if ( v8 && *(_BYTE *)(v8 + 1477) )
      *((_BYTE *)this + 67) = 1;
    if ( HaveAnImage && !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(v7) )
    {
      LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(*((CMultimonWallpaperState **)this + 2), 1);
      if ( LastUpdatedImage && (int)CTranscodedImage::GetPath(LastUpdatedImage, v15, 0x104u) >= 0 )
      {
        LOBYTE(v14) = 1;
        (*(void (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD, char))(**((_QWORD **)this + 1) + 8LL))(
          *((_QWORD *)this + 1),
          v15,
          v14,
          0LL,
          1);
      }
      if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) )
        CMultimonWallpaperState::ResetImages(*((CMultimonWallpaperState **)this + 2));
    }
  }
  CWallpaperRenderer::Invalidate(this, v4 != v6, 0);
}
