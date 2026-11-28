/*
 * XREFs of ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180500348
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1800F8A4C (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180019D64 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A148 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1800EA180 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z @ 0x1800EB554 (-GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z.c)
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1800F7418 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180186A44 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x18021D3F8 (-SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x1804FFA60 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::ExpireImages(CWallpaperRenderer *this, __int64 a2)
{
  unsigned int **v4; // rbx
  unsigned int *v5; // rbx
  unsigned int v6; // ebx
  struct CTranscodedImage *ImageAt; // rax
  int Path; // eax
  int i; // ebp
  __int64 v10; // r14
  __int64 v11; // rax
  HDPA *v12; // rcx
  _BYTE *Ptr; // rax
  WCHAR *v14; // rax
  _BYTE *v15; // rcx
  int v16; // eax
  int j; // ebx
  __int64 v18; // rbp
  _BYTE v20[80]; // [rsp+20h] [rbp-298h] BYREF
  unsigned __int16 v21[264]; // [rsp+70h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v20, (__int64)"CWallpaperRenderer::ExpireImages");
  v4 = (unsigned int **)*((_QWORD *)this + 2);
  if ( v4 )
  {
    v5 = *v4;
    if ( v5 )
    {
      v6 = *v5;
      while ( (--v6 & 0x80000000) == 0 )
      {
        ImageAt = CMultimonWallpaperState::GetImageAt(*((HDPA **)this + 2), v6);
        if ( ImageAt && *((_WORD *)ImageAt + 20) )
        {
          if ( a2 )
          {
            Path = CTranscodedImage::GetPath(ImageAt, v21, 0x104u);
            if ( Path >= 0 )
            {
              for ( i = 0; i < *(_DWORD *)(a2 + 4); ++i )
              {
                v10 = 532LL * i;
                if ( CMemoryCachedImage::IsSameFile(v21, (const unsigned __int16 *)(v10 + *(_QWORD *)(a2 + 16) + 10LL)) )
                {
                  v11 = *(_QWORD *)(a2 + 16);
                  if ( *(_BYTE *)(v11 + v10 + 8) )
                  {
                    v12 = (HDPA *)*((_QWORD *)this + 2);
                    if ( *(_BYTE *)(v11 + v10 + 9) )
                    {
                      Ptr = DPA_GetPtr(*v12, v6);
                      if ( Ptr )
                        Ptr[572] = 1;
                    }
                    else
                    {
                      v14 = (WCHAR *)CMultimonWallpaperState::GetImageAt(v12, v6);
                      CTranscodedImage::DeleteFileW(v14);
                    }
                  }
                }
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x1C41,
                (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)(unsigned int)Path);
            }
          }
          else
          {
            *((_BYTE *)ImageAt + 572) = 1;
          }
        }
      }
    }
    if ( !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(*((struct _DPA ***)this + 2)) )
      CWallpaperRenderer::SetLastUpdatedIndex(this, -1);
  }
  v15 = (_BYTE *)*((_QWORD *)this + 1);
  if ( v15 )
  {
    if ( a2 )
    {
      v16 = (*(__int64 (__fastcall **)(_BYTE *, unsigned __int16 *, __int64))(*(_QWORD *)v15 + 48LL))(v15, v21, 260LL);
      if ( v16 >= 0 )
      {
        for ( j = 0; j < *(_DWORD *)(a2 + 4); ++j )
        {
          v18 = 532LL * j;
          if ( CMemoryCachedImage::IsSameFile(v21, (const unsigned __int16 *)(v18 + *(_QWORD *)(a2 + 16) + 10LL))
            && *(_BYTE *)(*(_QWORD *)(a2 + 16) + v18 + 8) )
          {
            *(_BYTE *)(*((_QWORD *)this + 1) + 572LL) = 1;
            break;
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1C6A,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v16);
      }
    }
    else
    {
      v15[572] = 1;
    }
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v20);
  return 0LL;
}
