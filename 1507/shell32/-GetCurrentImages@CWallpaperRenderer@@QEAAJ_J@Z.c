/*
 * XREFs of ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B81F0
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180487900 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180132A98 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1804B8B10 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z @ 0x1804B8C14 (-HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::GetCurrentImages(CWallpaperRenderer *this, __int64 a2)
{
  const unsigned __int16 *v4; // r13
  char *v5; // r12
  char v6; // r15
  _WORD *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rax
  _QWORD *v10; // rcx
  int v11; // edx
  int v12; // ebx
  int v13; // ebx
  bool IsSameFile; // di
  CTranscodedImage *Ptr; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  char *v19; // [rsp+50h] [rbp+8h]

  *(_DWORD *)(a2 + 4) = 0;
  v4 = 0LL;
  *(_BYTE *)(a2 + 8) = 0;
  v5 = 0LL;
  v19 = 0LL;
  v6 = 1;
  if ( *(int *)a2 > 0 )
  {
    v7 = (_WORD *)*((_QWORD *)this + 1);
    if ( v7 )
    {
      if ( v7[20] )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v7 + 32LL))(
          *((_QWORD *)this + 1),
          *(_QWORD *)(a2 + 16) + 10LL,
          260LL);
        v8 = *(int *)(a2 + 4);
        v9 = *(_QWORD *)(a2 + 16);
        v4 = (const unsigned __int16 *)(532 * v8 + v9 + 10);
        v5 = (char *)(532 * v8 + v9 + 9);
        v19 = v5;
        *(_DWORD *)(a2 + 4) = v8 + 1;
      }
    }
  }
  v10 = (_QWORD *)*((_QWORD *)this + 2);
  if ( v10 )
  {
    v11 = *((_DWORD *)this + 6);
    if ( ((v11 - 1) & 0xFFFFFFFB) != 0 && (!*((_BYTE *)this + 64) || (unsigned int)(v11 - 3) > 1) )
    {
      v6 = 0;
      v12 = *v10 ? *(_DWORD *)*v10 : 0;
      v13 = v12 - 1;
      if ( v13 >= 0 )
      {
        while ( 1 )
        {
          if ( *(_DWORD *)(a2 + 4) >= *(_DWORD *)a2 )
          {
LABEL_28:
            v5 = v19;
            break;
          }
          IsSameFile = 0;
          Ptr = (CTranscodedImage *)g_pfn_DPA_GetPtr(**((HDPA **)this + 2), v13);
          if ( Ptr && *((_WORD *)Ptr + 20) )
          {
            if ( (int)CTranscodedImage::GetPath(
                        Ptr,
                        (unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 10LL + 532LL * *(int *)(a2 + 4)),
                        0x104u) >= 0 )
            {
              *(_BYTE *)(532LL * *(int *)(a2 + 4) + *(_QWORD *)(a2 + 16) + 9) = CMultimonWallpaperState::HasMonitorAt(
                                                                                  *((CMultimonWallpaperState **)this + 2),
                                                                                  v13);
              v16 = 532LL * *(int *)(a2 + 4);
              v17 = *(_QWORD *)(a2 + 16);
              if ( *(_BYTE *)(v16 + v17 + 9) && v4 )
                IsSameFile = CMemoryCachedImage::IsSameFile(v4, (const unsigned __int16 *)(v16 + v17 + 10));
              ++*(_DWORD *)(a2 + 4);
              goto LABEL_23;
            }
          }
          else if ( CMultimonWallpaperState::HasMonitorAt(*((CMultimonWallpaperState **)this + 2), v13) )
          {
            IsSameFile = 1;
LABEL_23:
            if ( IsSameFile )
            {
              if ( v6 )
                *(_BYTE *)(a2 + 8) = 1;
              v6 = 1;
            }
          }
          if ( --v13 < 0 )
            goto LABEL_28;
        }
      }
    }
  }
  if ( v5 )
    *v5 = v6;
  return 0LL;
}
