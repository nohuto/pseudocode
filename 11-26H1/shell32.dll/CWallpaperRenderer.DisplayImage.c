/*
 * XREFs of ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ
 *     ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z
 *     ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 *     ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWallpaperRenderer::DisplayImage(CWallpaperRenderer *this, __int64 a2)
{
  int v4; // r14d
  int v5; // eax
  int WallpaperHelper; // eax
  __int64 v7; // r9
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  char v10; // r15
  unsigned int **v11; // r14
  unsigned int v12; // esi
  _DWORD *Ptr; // rax
  int v14; // ecx
  char v15; // r14
  __int64 v16; // rsi
  int updated; // eax
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rdx
  int v20; // esi
  int v21; // eax
  int v22; // ecx
  HDPA *v23; // rsi
  unsigned int i; // edi
  unsigned __int64 v25; // r9
  __int64 v26; // rdi
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  int v29[3]; // [rsp+34h] [rbp-CCh] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  const char *v31; // [rsp+48h] [rbp-B8h]
  __int64 v32; // [rsp+50h] [rbp-B0h]
  char v33; // [rsp+58h] [rbp-A8h]
  _QWORD v34[3]; // [rsp+60h] [rbp-A0h] BYREF
  int v35; // [rsp+78h] [rbp-88h]
  int *v36; // [rsp+80h] [rbp-80h]
  char v37; // [rsp+88h] [rbp-78h]
  int v38[2]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v39[534]; // [rsp+9Ah] [rbp-66h] BYREF
  unsigned __int16 v40[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR String1[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+718h] [rbp+618h]

  v33 = 0;
  v30 = 0;
  v31 = "CWallpaperRenderer::DisplayImage";
  v32 = 0LL;
  v34[0] = 0LL;
  v34[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)this,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v34[2] = 0LL;
  v35 = 0;
  v36 = &v30;
  v37 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v34);
  *((_BYTE *)this + 48) = 0;
  v4 = -2147467259;
  if ( *((_QWORD *)this + 1) && a2 && *(int *)a2 > 0 )
  {
    *(_DWORD *)(a2 + 4) = 1;
    *(_BYTE *)(a2 + 9) = 1;
    if ( !(unsigned int)ReadPolicyForWallpaper(v40, 0x104u) )
    {
      v5 = StringCchCopyW(v40, 0x104uLL, (unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 10LL));
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          6849LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v5);
      }
    }
    WallpaperHelper = CWallpaperRenderer::s_GetWallpaperHelper(String1);
    v8 = retaddr;
    if ( WallpaperHelper < 0 )
    {
      v9 = 6852LL;
LABEL_62:
      v25 = (unsigned int)WallpaperHelper;
      goto LABEL_63;
    }
    if ( *((_BYTE *)this + 50) || String1[0] )
    {
      *((_BYTE *)this + 50) = 0;
      v10 = 0;
      v11 = (unsigned int **)*((_QWORD *)this + 2);
      if ( !v11 )
      {
        goto LABEL_48;
      }
      if ( (unsigned int)(*((_DWORD *)this + 6) - 3) <= 1 && *((_BYTE *)v11 + 329) && *v11 )
      {
        v12 = **v11;
        while ( (--v12 & 0x80000000) == 0 )
        {
          Ptr = DPA_GetPtr((HDPA)*v11, v12);
          ++Ptr[684];
        }
      }
      v14 = *((_DWORD *)this + 6);
      if ( ((v14 - 1) & 0xFFFFFFFB) == 0 )
      {
        CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
        goto LABEL_48;
      }
      if ( (unsigned int)(v14 - 3) <= 1
        && (unsigned int)CMultimonWallpaperState::GetImageOrientation(*((_QWORD *)this + 2), *(int **)(a2 + 16), 1) == 3 )
      {
        CMultimonWallpaperState::ResetImages(*((HDPA **)this + 2));
        *((_BYTE *)this + 48) = 1;
        goto LABEL_48;
      }
      *(_BYTE *)(a2 + 9) = 0;
      v15 = (unsigned int)CWallpaperRenderer::GetLastUpdatedIndex(this) == -1;
      if ( *((_BYTE *)this + 49) )
      {
        if ( !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(*((struct _DPA ***)this + 2)) )
        {
          v16 = *((_QWORD *)this + 1);
          if ( *(_WORD *)(v16 + 40) )
          {
            if ( !*(_BYTE *)(v16 + 572) )
            {
              memset_0(v38, 0, 0x214uLL);
              updated = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v16 + 48LL))(v16, v39, 260LL);
              v18 = retaddr;
              if ( updated >= 0 )
              {
                v28 = 0;
                v29[0] = 0;
                updated = (*(__int64 (__fastcall **)(_QWORD, int *, int *))(**((_QWORD **)this + 1) + 32LL))(
                            *((_QWORD *)this + 1),
                            &v28,
                            v29);
                v18 = retaddr;
                if ( updated >= 0 )
                {
                  v38[0] = v28;
                  v38[1] = v29[0];
                  updated = CMultimonWallpaperState::UpdateNextMonitor(
                              *((_QWORD *)this + 2),
                              v38,
                              *((_DWORD *)this + 6),
                              v15);
                  v18 = retaddr;
                  if ( updated >= 0 )
                  {
                    v10 = 1;
                    if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((HDPA **)this + 2)) )
                    {
                      *(_BYTE *)(a2 + 9) = 1;
                    }
                    goto LABEL_35;
                  }
                  v19 = 6898LL;
                }
                else
                {
                  v19 = 6893LL;
                }
              }
              else
              {
                v19 = 6889LL;
              }
              wil::details::in1diag3::_Log_Hr(
                v18,
                v19,
                (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)(unsigned int)updated);
            }
          }
        }
      }
LABEL_35:
      *((_BYTE *)this + 49) = 0;
      v20 = 0;
      if ( v10 )
      {
        goto LABEL_41;
      }
      while ( 1 )
      {
        v21 = CMultimonWallpaperState::UpdateNextMonitor(
                *((_QWORD *)this + 2),
                (int *)(*(_QWORD *)(a2 + 16) + 532LL * v20),
                *((_DWORD *)this + 6),
                v15);
        if ( v21 < 0 )
        {
          break;
        }
        v22 = v20 + 1;
        if ( v20 >= *(_DWORD *)a2 - 1 )
        {
          v22 = v20;
        }
        v20 = v22;
        v10 = 1;
        if ( CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(*((HDPA **)this + 2)) )
        {
          *(_BYTE *)(a2 + 9) = 1;
        }
LABEL_41:
        if ( !CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(*((struct _DPA ***)this + 2)) )
        {
          goto LABEL_44;
        }
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6916LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v21);
LABEL_44:
      if ( v20 < 1 )
      {
        v20 = 1;
      }
      *(_DWORD *)(a2 + 4) = v20;
LABEL_48:
      LOBYTE(v7) = 1;
      v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, __int64))(**((_QWORD **)this + 1) + 24LL))(
             *((_QWORD *)this + 1),
             v40,
             0LL,
             v7);
      if ( !v10 )
      {
        v23 = (HDPA *)*((_QWORD *)this + 2);
        if ( v23 )
        {
          if ( *v23 )
          {
            for ( i = *(_DWORD *)*v23; (--i & 0x80000000) == 0; *((_DWORD *)DPA_GetPtr(*v23, i) + 684) = 0 )
            {
              ;
            }
          }
        }
      }
      v8 = retaddr;
      if ( v4 < 0 )
      {
        v25 = (unsigned int)v4;
        v9 = 6943LL;
LABEL_63:
        wil::details::in1diag3::_Log_Hr(
          v8,
          v9,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v25);
        goto LABEL_64;
      }
      CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
      if ( !CWallpaperRenderer::s_IsInternalFile((__int64)String1) )
      {
        v26 = *(_QWORD *)this;
        if ( *(_QWORD *)this && CAutoColorization::s_AutoColorEnabled() )
        {
          *(_BYTE *)(v26 + 16) = 0;
        }
        WallpaperHelper = CWallpaperRenderer::s_SetWallpaperToInternalFile();
        v8 = retaddr;
        if ( WallpaperHelper < 0 )
        {
          v9 = 6956LL;
          goto LABEL_62;
        }
      }
    }
  }
LABEL_64:
  CWallpaperRenderer::Invalidate(this);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v34);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v30);
  return (unsigned int)v4;
}
