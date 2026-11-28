/*
 * XREFs of ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z @ 0x18002BD30
 * Callers:
 *     ?InitFromCache@CTranscodedImage@@QEAAJXZ @ 0x1800E8B90 (-InitFromCache@CTranscodedImage@@QEAAJXZ.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800EC980 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z @ 0x1802205EC (-_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x18002BE08 (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     StringCopyWorkerW @ 0x18002C130 (StringCopyWorkerW.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x18002C18C (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMemoryCachedImage::Init(wchar_t *this, const unsigned __int16 *a2, size_t *a3, char a4)
{
  char v4; // bp
  __int64 v7; // rcx
  const unsigned __int16 *v8; // rax
  unsigned int v9; // ebx
  size_t v11; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = (char)a3;
  if ( a2 )
  {
    v7 = 260LL;
    v8 = a2;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v7;
    }
    while ( v7 );
    v9 = v7 == 0 ? 0x80070057 : 0;
    if ( v7 )
    {
      if ( !a4 || (v9 = CMemoryCachedImage::_ValidateImageFile((CMemoryCachedImage *)this, a2), (v9 & 0x80000000) == 0) )
      {
        StringCopyWorkerW(this + 20, 0x104uLL, a3, a2, v11);
        *((_BYTE *)this + 592) = 1;
        *((_BYTE *)this + 572) = 0;
        SafeRelease<CAutoColorImageData>(this + 292);
        return v9;
      }
    }
  }
  else
  {
    v9 = -2147024809;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x114,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)v9);
  if ( v4 )
    (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)this + 8LL))(this);
  return v9;
}
