/*
 * XREFs of ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1800F79EC
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1800F8A4C (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x180019DC4 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180019F1C (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18001A174 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x1800EAF84 (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1800EB594 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800EB720 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1800F7418 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800F7FF4 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800F83B8 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800F8508 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1800F85F8 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800F86FC (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x1800F8958 (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x18021D488 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1804FFAE4 (-DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ @ 0x1805014D4 (-GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ.c)
 *     ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ @ 0x180501770 (-IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWallpaperRenderer::DisplayImage(CWallpaperRenderer *this, __int64 a2)
{
  bool v4; // dl
  bool v5; // r8
  int v6; // r14d
  unsigned int v7; // edx
  int v8; // eax
  int WallpaperHelper; // eax
  __int64 v10; // r9
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  char v13; // r15
  unsigned int **v14; // r14
  unsigned int v15; // esi
  _DWORD *Ptr; // rax
  int v17; // ecx
  char v18; // r14
  __int64 v19; // rsi
  int updated; // eax
  wil::details::in1diag3 *v21; // rcx
  __int64 v22; // rdx
  int v23; // esi
  int v24; // eax
  int v25; // ecx
  HDPA *v26; // rsi
  unsigned int i; // edi
  unsigned __int64 v28; // r9
  __int64 v29; // rdi
  int v31; // [rsp+30h] [rbp-D0h] BYREF
  int v32[3]; // [rsp+34h] [rbp-CCh] BYREF
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  const char *v34; // [rsp+48h] [rbp-B8h]
  __int64 v35; // [rsp+50h] [rbp-B0h]
  char v36; // [rsp+58h] [rbp-A8h]
  _QWORD v37[3]; // [rsp+60h] [rbp-A0h] BYREF
  int v38; // [rsp+78h] [rbp-88h]
  int *v39; // [rsp+80h] [rbp-80h]
  char v40; // [rsp+88h] [rbp-78h]
  int v41[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v42[534]; // [rsp+9Ah] [rbp-66h] BYREF
  unsigned __int16 v43[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR String1[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+718h] [rbp+618h]

  v36 = 0;
  v33 = 0;
  v34 = "CWallpaperRenderer::DisplayImage";
  v35 = 0LL;
  v37[0] = 0LL;
  v37[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)this,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v37[2] = 0LL;
  v38 = 0;
  v39 = &v33;
  v40 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v37);
  *((_BYTE *)this + 48) = 0;
  v6 = -2147467259;
  if ( *((_QWORD *)this + 1) && a2 && *(int *)a2 > 0 )
  {
    *(_DWORD *)(a2 + 4) = 1;
    *(_BYTE *)(a2 + 9) = 1;
    if ( !(unsigned int)ReadPolicyForWallpaper(v43, 0x104u) )
    {
      v8 = StringCchCopyW(v43, 0x104uLL, (unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 10LL));
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1AC1,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v8);
    }
    WallpaperHelper = CWallpaperRenderer::s_GetWallpaperHelper(String1, v7);
    v11 = retaddr;
    if ( WallpaperHelper < 0 )
    {
      v12 = 6852LL;
LABEL_62:
      v28 = (unsigned int)WallpaperHelper;
      goto LABEL_63;
    }
    if ( *((_BYTE *)this + 50) || String1[0] )
    {
      *((_BYTE *)this + 50) = 0;
      v13 = 0;
      v14 = (unsigned int **)*((_QWORD *)this + 2);
      if ( !v14 )
        goto LABEL_48;
      if ( (unsigned int)(*((_DWORD *)this + 6) - 3) <= 1 && *((_BYTE *)v14 + 329) && *v14 )
      {
        v15 = **v14;
        while ( (--v15 & 0x80000000) == 0 )
        {
          Ptr = DPA_GetPtr((HDPA)*v14, v15);
          ++Ptr[684];
        }
      }
      v17 = *((_DWORD *)this + 6);
      if ( ((v17 - 1) & 0xFFFFFFFB) == 0 )
      {
        CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
        goto LABEL_48;
      }
      if ( (unsigned int)(v17 - 3) <= 1
        && (unsigned int)CMultimonWallpaperState::GetImageOrientation(*((_QWORD *)this + 2), *(int **)(a2 + 16), 1) == 3 )
      {
        CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
        *((_BYTE *)this + 48) = 1;
        goto LABEL_48;
      }
      *(_BYTE *)(a2 + 9) = 0;
      v18 = (unsigned int)CWallpaperRenderer::GetLastUpdatedIndex(this) == -1;
      if ( *((_BYTE *)this + 49) )
      {
        if ( !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(*((struct _DPA ***)this + 2)) )
        {
          v19 = *((_QWORD *)this + 1);
          if ( *(_WORD *)(v19 + 40) )
          {
            if ( !*(_BYTE *)(v19 + 572) )
            {
              memset_0(v41, 0, 0x214uLL);
              updated = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v19 + 48LL))(v19, v42, 260LL);
              v21 = retaddr;
              if ( updated >= 0 )
              {
                v31 = 0;
                v32[0] = 0;
                updated = (*(__int64 (__fastcall **)(_QWORD, int *, int *))(**((_QWORD **)this + 1) + 32LL))(
                            *((_QWORD *)this + 1),
                            &v31,
                            v32);
                v21 = retaddr;
                if ( updated >= 0 )
                {
                  v41[0] = v31;
                  v41[1] = v32[0];
                  updated = CMultimonWallpaperState::UpdateNextMonitor(
                              *((_QWORD *)this + 2),
                              v41,
                              *((_DWORD *)this + 6),
                              v18);
                  v21 = retaddr;
                  if ( updated >= 0 )
                  {
                    v13 = 1;
                    if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)this + 2)) )
                      *(_BYTE *)(a2 + 9) = 1;
                    goto LABEL_35;
                  }
                  v22 = 6898LL;
                }
                else
                {
                  v22 = 6893LL;
                }
              }
              else
              {
                v22 = 6889LL;
              }
              wil::details::in1diag3::_Log_Hr(
                v21,
                (void *)v22,
                (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)(unsigned int)updated);
            }
          }
        }
      }
LABEL_35:
      *((_BYTE *)this + 49) = 0;
      v23 = 0;
      if ( v13 )
        goto LABEL_41;
      while ( 1 )
      {
        v24 = CMultimonWallpaperState::UpdateNextMonitor(
                *((_QWORD *)this + 2),
                (int *)(*(_QWORD *)(a2 + 16) + 532LL * v23),
                *((_DWORD *)this + 6),
                v18);
        if ( v24 < 0 )
          break;
        v25 = v23 + 1;
        if ( v23 >= *(_DWORD *)a2 - 1 )
          v25 = v23;
        v23 = v25;
        v13 = 1;
        if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((CMultimonWallpaperState **)this + 2)) )
          *(_BYTE *)(a2 + 9) = 1;
LABEL_41:
        if ( !CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(*((CMultimonWallpaperState **)this + 2)) )
          goto LABEL_44;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1B04,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v24);
LABEL_44:
      if ( v23 < 1 )
        v23 = 1;
      *(_DWORD *)(a2 + 4) = v23;
LABEL_48:
      LOBYTE(v10) = 1;
      v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, __int64))(**((_QWORD **)this + 1) + 24LL))(
             *((_QWORD *)this + 1),
             v43,
             0LL,
             v10);
      if ( !v13 )
      {
        v26 = (HDPA *)*((_QWORD *)this + 2);
        if ( v26 )
        {
          if ( *v26 )
          {
            for ( i = *(_DWORD *)*v26; (--i & 0x80000000) == 0; *((_DWORD *)DPA_GetPtr(*v26, i) + 684) = 0 )
              ;
          }
        }
      }
      v11 = retaddr;
      if ( v6 < 0 )
      {
        v28 = (unsigned int)v6;
        v12 = 6943LL;
LABEL_63:
        wil::details::in1diag3::_Log_Hr(
          v11,
          (void *)v12,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v28);
        goto LABEL_64;
      }
      CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
      if ( !CWallpaperRenderer::s_IsInternalFile(String1) )
      {
        v29 = *(_QWORD *)this;
        if ( *(_QWORD *)this && CAutoColorization::s_AutoColorEnabled() )
          *(_BYTE *)(v29 + 16) = 0;
        WallpaperHelper = CWallpaperRenderer::s_SetWallpaperToInternalFile();
        v11 = retaddr;
        if ( WallpaperHelper < 0 )
        {
          v12 = 6956LL;
          goto LABEL_62;
        }
      }
    }
  }
LABEL_64:
  CWallpaperRenderer::Invalidate(this, v4, v5);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v37);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v33);
  return (unsigned int)v6;
}
