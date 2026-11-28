/*
 * XREFs of ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B7BA4
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180487900 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x180039848 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006CC14 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x18012D0F8 (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x180132A74 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180137384 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180137478 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x18013800C (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x18014D134 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1804B7EEC (-DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x1804B86EC (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ @ 0x1804B89F0 (-GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ.c)
 *     ?IncrementStarvationCounts@CMultimonWallpaperState@@QEAAXXZ @ 0x1804B8D48 (-IncrementStarvationCounts@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ @ 0x1804B8DDC (-IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?ResetStarvationCounts@CMultimonWallpaperState@@QEAAXXZ @ 0x1804B9290 (-ResetStarvationCounts@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1804B9624 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x1804BC6A8 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 */

__int64 __fastcall CWallpaperRenderer::DisplayImage(CWallpaperRenderer *this, __int64 a2)
{
  int v4; // edi
  __int64 v5; // r8
  CMultimonWallpaperState *v6; // rcx
  char v7; // r15
  int v8; // ecx
  __int64 v9; // r9
  bool v10; // r12
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  CMultimonWallpaperState *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rbx
  int v25; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v26[3]; // [rsp+34h] [rbp-CCh] BYREF
  _DWORD v27[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v28[534]; // [rsp+4Ah] [rbp-B6h] BYREF
  unsigned __int16 v29[264]; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int16 v30[264]; // [rsp+470h] [rbp+370h] BYREF

  *((_BYTE *)this + 64) = 0;
  v4 = -2147467259;
  if ( *((_QWORD *)this + 1) && a2 && *(int *)a2 > 0 )
  {
    *(_DWORD *)(a2 + 4) = 1;
    *(_BYTE *)(a2 + 9) = 1;
    if ( !(unsigned int)ReadPolicyForWallpaper(v29) )
      StringCchCopyW((char *)v29, 260LL, (char *)(*(_QWORD *)(a2 + 16) + 10LL));
    if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v30) >= 0 && (*((_BYTE *)this + 66) || v30[0]) )
    {
      v6 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
      v7 = 0;
      *((_BYTE *)this + 66) = 0;
      if ( v6 )
      {
        if ( (unsigned int)(*((_DWORD *)this + 6) - 3) <= 1 && *((_BYTE *)v6 + 305) )
          CMultimonWallpaperState::IncrementStarvationCounts(v6);
        v8 = *((_DWORD *)this + 6);
        if ( ((v8 - 1) & 0xFFFFFFFB) != 0 )
        {
          if ( (unsigned int)(v8 - 3) <= 1
            && (LOBYTE(v5) = 1,
                (unsigned int)CMultimonWallpaperState::GetImageOrientation(
                                *((_QWORD *)this + 2),
                                *(_QWORD *)(a2 + 16),
                                v5) == 3) )
          {
            CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
            *((_BYTE *)this + 64) = 1;
          }
          else
          {
            *(_BYTE *)(a2 + 9) = 0;
            v10 = (unsigned int)CWallpaperRenderer::GetLastUpdatedIndex(this) == -1;
            if ( *((_BYTE *)this + 65) )
            {
              if ( !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(*((CMultimonWallpaperState **)this + 2)) )
              {
                v11 = *((_QWORD *)this + 1);
                if ( *(_WORD *)(v11 + 40) )
                {
                  if ( !*(_BYTE *)(v11 + 584) )
                  {
                    memset_0(v27, 0, 0x214uLL);
                    if ( (*(int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v11 + 32LL))(v11, v28, 260LL) >= 0
                      && (*(int (__fastcall **)(_QWORD, _DWORD *, int *))(**((_QWORD **)this + 1) + 16LL))(
                           *((_QWORD *)this + 1),
                           v26,
                           &v25) >= 0 )
                    {
                      v12 = *((unsigned int *)this + 6);
                      LOBYTE(v9) = v10;
                      v13 = *((_QWORD *)this + 2);
                      v27[0] = v26[0];
                      v27[1] = v25;
                      if ( (int)CMultimonWallpaperState::UpdateNextMonitor(v13, v27, v12, v9) >= 0 )
                      {
                        v7 = 1;
                        if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)this + 2)) )
                          *(_BYTE *)(a2 + 9) = 1;
                      }
                    }
                  }
                }
              }
            }
            *((_BYTE *)this + 65) = 0;
            v14 = 0;
            while ( !v7 || CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(*((CMultimonWallpaperState **)this + 2)) )
            {
              LOBYTE(v9) = v10;
              if ( (int)CMultimonWallpaperState::UpdateNextMonitor(
                          *((_QWORD *)this + 2),
                          *(_QWORD *)(a2 + 16) + 532LL * v14,
                          *((unsigned int *)this + 6),
                          v9) < 0 )
                break;
              if ( v14 < *(_DWORD *)a2 - 1 )
                ++v14;
              v7 = 1;
              if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)this + 2)) )
                *(_BYTE *)(a2 + 9) = 1;
            }
            if ( v14 < 1 )
              v14 = 1;
            *(_DWORD *)(a2 + 4) = v14;
          }
        }
        else
        {
          CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
        }
      }
      v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, _QWORD, char))(**((_QWORD **)this + 1) + 8LL))(
             *((_QWORD *)this + 1),
             v29,
             0LL,
             0LL,
             1);
      if ( !v7 )
      {
        v18 = (CMultimonWallpaperState *)*((_QWORD *)this + 2);
        if ( v18 )
          CMultimonWallpaperState::ResetStarvationCounts(v18);
      }
      if ( v4 >= 0 )
      {
        CWallpaperRenderer::_UpdateImageColorizationColorHelper((CAutoColorization **)this, v15, v16, v17);
        if ( !CWallpaperRenderer::s_IsInternalFile(v30) )
        {
          v23 = *(_QWORD *)this;
          if ( *(_QWORD *)this && CAutoColorization::s_AutoColorEnabled(v20, v19, v21, v22) )
            *(_BYTE *)(v23 + 16) = 0;
          CWallpaperRenderer::s_SetWallpaperToInternalFile();
        }
      }
    }
  }
  CWallpaperRenderer::Invalidate(this, 1, 0);
  return (unsigned int)v4;
}
