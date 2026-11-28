/*
 * XREFs of ?OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV?$shared_ptr@X@std@@@Z @ 0x180292944
 * Callers:
 *     ?Invoke@?$delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a148394775f408578_@@@impl@winrt@@UEAAHXZ @ 0x1802928D0 (-Invoke@-$delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a148394.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z @ 0x1800EB554 (-GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x1800F8508 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x1800F86FC (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z @ 0x1802205EC (-_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180277538 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_IsAnyAsyncTranscodePending@CWallpaperRenderer@@AEBA_NXZ @ 0x180503164 (-_IsAnyAsyncTranscodePending@CWallpaperRenderer@@AEBA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180503E5C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTransc_ea_180503E5C.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::OnAsyncTranscodeCompleted(CWallpaperRenderer *this, unsigned int **a2)
{
  size_t *v4; // r8
  unsigned int *v5; // rsi
  unsigned int *v6; // rax
  std::_Ref_count_base *v7; // r14
  const char *v8; // r9
  __int64 v9; // rax
  CTranscodedImage *v10; // rcx
  int v11; // eax
  bool IsAnyAsyncTranscodePending; // al
  HWND v13; // rcx
  HWND v14; // rcx
  int **v15; // rax
  int v16; // r15d
  int v17; // ebp
  struct CTranscodedImage *v18; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl);
  v5 = *a2;
  v6 = a2[1];
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)v6 + 2);
  v7 = (std::_Ref_count_base *)a2[1];
  v8 = (const char *)*v5;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x26DC,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      v8,
      (__int64)"Failed to process %ls",
      (const char *)v5 + 524,
      v5,
      a2[1]);
    goto LABEL_5;
  }
  if ( (v5[464] & 0x80000000) == 0 )
  {
    v15 = (int **)*((_QWORD *)this + 2);
    if ( v15 )
    {
      if ( *v15 )
      {
        v16 = **v15;
        v17 = 0;
        if ( v16 > 0 )
        {
          do
          {
            v18 = (struct CTranscodedImage *)*((_QWORD *)v5 + 299);
            if ( CMultimonWallpaperState::GetImageAt(*((HDPA **)this + 2), v17) == v18 )
              goto LABEL_11;
          }
          while ( ++v17 < v16 );
        }
      }
    }
  }
  else
  {
    v9 = *((_QWORD *)this + 1);
    if ( v9 && v9 == *((_QWORD *)v5 + 299) )
    {
LABEL_11:
      v10 = (CTranscodedImage *)*((_QWORD *)v5 + 299);
      if ( v10 )
      {
        v11 = CTranscodedImage::_CommitTranscodeResult(
                v10,
                (const struct CTranscodedImage::AsyncTranscodeResult *)v5,
                v4);
        if ( v11 >= 0 && v11 != 1 )
          CWallpaperRenderer::_UpdateImageColorizationColorHelper(this);
        *((_BYTE *)this + 192) = 1;
      }
    }
  }
  IsAnyAsyncTranscodePending = CWallpaperRenderer::_IsAnyAsyncTranscodePending(this);
  if ( *((_BYTE *)this + 192) && !IsAnyAsyncTranscodePending )
  {
    *((_BYTE *)this + 192) = 0;
    CWallpaperRenderer::Invalidate(this);
    v13 = (HWND)*((_QWORD *)this + 5);
    if ( v13 && IsWindow(v13) )
      PostMessageW(*((HWND *)this + 5), 0x34u, 4uLL, 1LL);
    v14 = (HWND)*((_QWORD *)this + 4);
    if ( v14 && IsWindow(v14) )
      InvalidateRect(*((HWND *)this + 4), 0LL, 1);
  }
LABEL_5:
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
}
