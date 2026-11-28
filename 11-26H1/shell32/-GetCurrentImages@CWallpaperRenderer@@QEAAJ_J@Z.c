/*
 * XREFs of ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1800EAFFC
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1800F8A4C (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x180019DC4 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180019F1C (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18001A174 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1800EA180 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z @ 0x1800EB3A4 (-HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z.c)
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z @ 0x1800EB554 (-GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180186A44 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWallpaperRenderer::GetCurrentImages(CWallpaperRenderer *this, __int64 a2)
{
  char v4; // r15
  const unsigned __int16 *v5; // r13
  char *v6; // r12
  _WORD *v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rax
  _DWORD **v11; // rdi
  int v12; // ecx
  _DWORD *v13; // rdi
  int v14; // edi
  struct CTranscodedImage *ImageAt; // rax
  int Path; // eax
  bool IsSameFile; // r14
  __int64 v19; // rcx
  __int64 v20; // rax
  char *v21; // [rsp+20h] [rbp-49h]
  int v22; // [rsp+30h] [rbp-39h] BYREF
  const char *v23; // [rsp+38h] [rbp-31h]
  __int64 v24; // [rsp+40h] [rbp-29h]
  char v25; // [rsp+48h] [rbp-21h]
  _QWORD v26[3]; // [rsp+50h] [rbp-19h] BYREF
  int v27; // [rsp+68h] [rbp-1h]
  int *v28; // [rsp+70h] [rbp+7h]
  char v29; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v25 = 0;
  v22 = 0;
  v23 = "CWallpaperRenderer::GetCurrentImages";
  v24 = 0LL;
  v26[0] = 0LL;
  v26[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)this,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v26[2] = 0LL;
  v27 = 0;
  v28 = &v22;
  v29 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  *(_DWORD *)(a2 + 4) = 0;
  *(_BYTE *)(a2 + 8) = 0;
  v4 = 1;
  v5 = 0LL;
  v6 = 0LL;
  v21 = 0LL;
  if ( *(int *)a2 > 0 )
  {
    v7 = (_WORD *)*((_QWORD *)this + 1);
    if ( v7 )
    {
      if ( v7[20] )
      {
        v8 = (*(__int64 (__fastcall **)(_WORD *, __int64, __int64))(*(_QWORD *)v7 + 48LL))(
               v7,
               *(_QWORD *)(a2 + 16) + 10LL,
               260LL);
        if ( v8 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1BF8,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v8);
        v9 = *(int *)(a2 + 4);
        v10 = *(_QWORD *)(a2 + 16);
        v5 = (const unsigned __int16 *)(532 * v9 + v10 + 10);
        v6 = (char *)(532 * v9 + v10 + 9);
        v21 = v6;
        *(_DWORD *)(a2 + 4) = v9 + 1;
      }
    }
  }
  v11 = (_DWORD **)*((_QWORD *)this + 2);
  if ( v11 )
  {
    v12 = *((_DWORD *)this + 6);
    if ( ((v12 - 1) & 0xFFFFFFFB) != 0 && (!*((_BYTE *)this + 48) || (unsigned int)(v12 - 3) > 1) )
    {
      v4 = 0;
      v13 = *v11;
      if ( v13 )
      {
        v14 = *v13 - 1;
        if ( v14 >= 0 )
        {
          while ( 1 )
          {
            if ( *(_DWORD *)(a2 + 4) >= *(_DWORD *)a2 )
            {
LABEL_19:
              v6 = v21;
              break;
            }
            ImageAt = CMultimonWallpaperState::GetImageAt(*((CMultimonWallpaperState **)this + 2), v14);
            if ( ImageAt && *((_WORD *)ImageAt + 20) )
            {
              Path = CTranscodedImage::GetPath(
                       ImageAt,
                       (unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 10LL + 532LL * *(int *)(a2 + 4)),
                       0x104u);
              if ( Path >= 0 )
              {
                IsSameFile = 0;
                *(_BYTE *)(*(_QWORD *)(a2 + 16) + 532LL * *(int *)(a2 + 4) + 9) = CMultimonWallpaperState::HasMonitorAt(
                                                                                    *((CMultimonWallpaperState **)this
                                                                                    + 2),
                                                                                    v14);
                v19 = 532LL * *(int *)(a2 + 4);
                v20 = *(_QWORD *)(a2 + 16);
                if ( *(_BYTE *)(v19 + v20 + 9) && v5 )
                  IsSameFile = CMemoryCachedImage::IsSameFile(v5, (const unsigned __int16 *)(v19 + v20 + 10));
                ++*(_DWORD *)(a2 + 4);
                if ( !IsSameFile )
                  goto LABEL_18;
LABEL_29:
                if ( v4 )
                  *(_BYTE *)(a2 + 8) = 1;
                v4 = 1;
                goto LABEL_18;
              }
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x1C09,
                (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)(unsigned int)Path);
            }
            else if ( CMultimonWallpaperState::HasMonitorAt(*((CMultimonWallpaperState **)this + 2), v14) )
            {
              goto LABEL_29;
            }
LABEL_18:
            if ( --v14 < 0 )
              goto LABEL_19;
          }
        }
      }
    }
  }
  if ( v6 )
    *v6 = v4;
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v26);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v22);
  return 0LL;
}
