/*
 * XREFs of ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B7F50
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180487900 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x180039848 (-DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x18012CB48 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180132A98 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1804B8B10 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x1804B92EC (-SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::ExpireImages(CWallpaperRenderer *this, __int64 a2)
{
  int **v2; // rax
  int *v5; // rax
  int v6; // ebx
  int v7; // ebx
  INT_PTR v8; // rbp
  CTranscodedImage *Ptr; // rax
  int v10; // r15d
  __int64 v11; // r14
  __int64 v12; // rax
  struct _DPA *v13; // rcx
  _BYTE *v14; // rax
  WCHAR *v15; // rax
  _BYTE *v16; // r14
  int v17; // ebx
  __int64 i; // rbp
  unsigned __int16 v20[264]; // [rsp+20h] [rbp-248h] BYREF

  v2 = (int **)*((_QWORD *)this + 2);
  if ( v2 )
  {
    v5 = *v2;
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    v7 = v6 - 1;
    if ( v7 >= 0 )
    {
      v8 = v7;
      do
      {
        Ptr = (CTranscodedImage *)g_pfn_DPA_GetPtr(**((HDPA **)this + 2), v8);
        if ( Ptr && *((_WORD *)Ptr + 20) )
        {
          if ( a2 )
          {
            if ( (int)CTranscodedImage::GetPath(Ptr, v20, 0x104u) >= 0 )
            {
              v10 = 0;
              if ( *(int *)(a2 + 4) > 0 )
              {
                v11 = 0LL;
                do
                {
                  if ( CMemoryCachedImage::IsSameFile(
                         v20,
                         (const unsigned __int16 *)(532LL * v10 + *(_QWORD *)(a2 + 16) + 10LL)) )
                  {
                    v12 = *(_QWORD *)(a2 + 16);
                    if ( *(_BYTE *)(v12 + v11 + 8) )
                    {
                      v13 = (struct _DPA *)**((_QWORD **)this + 2);
                      if ( *(_BYTE *)(v12 + v11 + 9) )
                      {
                        v14 = g_pfn_DPA_GetPtr(v13, v8);
                        if ( v14 )
                          v14[584] = 1;
                      }
                      else
                      {
                        v15 = (WCHAR *)g_pfn_DPA_GetPtr(v13, v8);
                        CTranscodedImage::DeleteFileW(v15);
                      }
                    }
                  }
                  ++v10;
                  v11 += 532LL;
                }
                while ( v10 < *(_DWORD *)(a2 + 4) );
              }
            }
          }
          else
          {
            *((_BYTE *)Ptr + 584) = 1;
          }
        }
        --v8;
        --v7;
      }
      while ( v7 >= 0 );
    }
    if ( !CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(*((CMultimonWallpaperState **)this + 2)) )
      CWallpaperRenderer::SetLastUpdatedIndex(this, -1);
  }
  v16 = (_BYTE *)*((_QWORD *)this + 1);
  if ( v16 )
  {
    if ( a2 )
    {
      if ( (*(int (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(*(_QWORD *)v16 + 32LL))(
             *((_QWORD *)this + 1),
             v20,
             260LL) >= 0 )
      {
        v17 = 0;
        if ( *(int *)(a2 + 4) > 0 )
        {
          for ( i = 0LL;
                !CMemoryCachedImage::IsSameFile(
                   v20,
                   (const unsigned __int16 *)(532LL * v17 + *(_QWORD *)(a2 + 16) + 10LL))
             || !*(_BYTE *)(*(_QWORD *)(a2 + 16) + i + 8);
                i += 532LL )
          {
            if ( ++v17 >= *(_DWORD *)(a2 + 4) )
              return 0LL;
          }
          *(_BYTE *)(*((_QWORD *)this + 1) + 584LL) = 1;
        }
      }
    }
    else
    {
      v16[584] = 1;
    }
  }
  return 0LL;
}
