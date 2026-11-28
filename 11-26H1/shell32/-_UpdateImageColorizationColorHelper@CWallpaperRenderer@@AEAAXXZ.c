/*
 * XREFs of ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800F86FC
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800F7008 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1800F79EC (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x18021D2D4 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 *     ?OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV?$shared_ptr@X@std@@@Z @ 0x180292944 (-OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV-$shared_ptr@X@std@@@Z.c)
 * Callees:
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1800EAD74 (-UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x1800F8958 (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z @ 0x18029A3E8 (-_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z.c)
 */

void __fastcall CWallpaperRenderer::_UpdateImageColorizationColorHelper(CWallpaperRenderer *this)
{
  int CurrentColorizationImages; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  struct CMemoryCachedImage **v5; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_QWORD *)this )
  {
    v5 = 0LL;
    v4 = 0;
    if ( CAutoColorization::s_AutoColorEnabled() )
    {
      CurrentColorizationImages = CWallpaperRenderer::_GetCurrentColorizationImages(this, &v5, &v4);
      if ( CurrentColorizationImages < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x23DB,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)CurrentColorizationImages);
      }
      else
      {
        CAutoColorization::UpdateImageColorizationColor(
          *(CAutoColorization **)this,
          (volatile signed __int32 ***)v5,
          v4);
        LocalFree(v5);
      }
    }
  }
}
