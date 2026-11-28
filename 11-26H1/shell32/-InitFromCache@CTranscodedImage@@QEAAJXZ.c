/*
 * XREFs of ?InitFromCache@CTranscodedImage@@QEAAJXZ @ 0x1800E8B90
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1800E8704 (-Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z @ 0x18002BD30 (-Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800866E0 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1800EA300 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x180240840 (-v_Reset@CTranscodedImage@@UEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CTranscodedImage::InitFromCache(CTranscodedImage *this)
{
  int TranscodedImageData; // eax
  int v3; // ebx
  __int64 v4; // rdx
  unsigned int v6; // eax
  _BYTE v7[8]; // [rsp+30h] [rbp-338h] BYREF
  int v8; // [rsp+38h] [rbp-330h]
  int v9; // [rsp+3Ch] [rbp-32Ch]
  unsigned __int16 v10[128]; // [rsp+250h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  memset_0(v7, 0, 0x320uLL);
  TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                          this,
                          (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v7);
  v3 = TranscodedImageData;
  if ( TranscodedImageData >= 0 )
  {
    v6 = CMemoryCachedImage::Init((wchar_t *)this, (const unsigned __int16 *)this + 306, 0LL, 1);
    v3 = wil::details::in1diag3::Log_IfFailedMsg(
           retaddr,
           (void *)0x62C,
           (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
           (const char *)v6,
           (__int64)"%ls",
           (const char *)this + 612);
    if ( v3 < 0 )
      goto LABEL_4;
    TranscodedImageData = StringCchCopyW((unsigned __int16 *)this + 598, 0x80uLL, v10);
    v3 = TranscodedImageData;
    if ( TranscodedImageData >= 0 )
    {
      *((_DWORD *)this + 363) = v8;
      *((_DWORD *)this + 364) = v9;
      return (unsigned int)v3;
    }
    v4 = 1583LL;
  }
  else
  {
    v4 = 1578LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v4,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)TranscodedImageData);
LABEL_4:
  CTranscodedImage::v_Reset(this);
  return (unsigned int)v3;
}
