/*
 * XREFs of ?_InitTranscodedDataRegValueName@CTranscodedImage@@IEAAJXZ
 * Callers:
 *     ??0CTranscodedImage@@QEAA@H@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CTranscodedImage::_InitTranscodedDataRegValueName(CTranscodedImage *this)
{
  unsigned __int16 *v1; // rsi
  _WORD *v3; // rdx
  const wchar_t *v4; // r9
  __int64 v5; // r8
  __int64 v6; // rax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v10; // rdx
  unsigned __int16 v11[8]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = (unsigned __int16 *)((char *)this + 1132);
  v3 = (_WORD *)((char *)this + 1132);
  v4 = L"TranscodedImageCache";
  v5 = 2147483646LL;
  v6 = 32LL;
  do
  {
    if ( !v5 )
    {
      goto LABEL_6;
    }
    if ( !*v4 )
    {
      break;
    }
    *v3++ = *v4++;
    --v5;
    --v6;
  }
  while ( v6 );
  if ( v6 )
  {
LABEL_6:
    *v3 = 0;
    v7 = 0;
    goto LABEL_7;
  }
  *(v3 - 1) = 0;
  v7 = -2147024774;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    3334LL,
    (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)0x8007007ALL);
LABEL_7:
  if ( *((int *)this + 152) >= 0 )
  {
    v8 = StringCchPrintfW(v11, 5uLL, L"_%3.3d");
    v7 = v8;
    if ( v8 < 0 )
    {
      v10 = 3338LL;
    }
    else
    {
      v8 = StringCchCatW(v1, 32LL, v11);
      v7 = v8;
      if ( v8 >= 0 )
      {
        return v7;
      }
      v10 = 3341LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v8);
  }
  return v7;
}
