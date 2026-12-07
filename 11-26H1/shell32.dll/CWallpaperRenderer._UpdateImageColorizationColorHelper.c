/*
 * XREFs of ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 *     ?OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV?$shared_ptr@X@std@@@Z
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z
 * Callees:
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ
 *     ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z
 */

void __fastcall CWallpaperRenderer::_UpdateImageColorizationColorHelper(CWallpaperRenderer *this)
{
  int CurrentColorizationImages; // eax
  __int64 v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  struct CMemoryCachedImage **v6; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_QWORD *)this )
  {
    v6 = 0LL;
    v5 = 0;
    if ( CAutoColorization::s_AutoColorEnabled() )
    {
      CurrentColorizationImages = CWallpaperRenderer::_GetCurrentColorizationImages(this, &v6, &v5);
      if ( CurrentColorizationImages < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          9179LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)CurrentColorizationImages);
      }
      else
      {
        CAutoColorization::UpdateImageColorizationColor(*(CAutoColorization **)this, v6, v5, v3);
        LocalFree(v6);
      }
    }
  }
}
