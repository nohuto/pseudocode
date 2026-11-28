/*
 * XREFs of ?_CreateCFontProps@CFontPropertySetStg@@AEAAJPEBG@Z @ 0x1801E1268
 * Callers:
 *     ?Initialize@CFontPropertySetStg@@UEAAJPEBGK@Z @ 0x18041ED30 (-Initialize@CFontPropertySetStg@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CFontPropertySetStg::_CreateCFontProps(CFontPropertySetStg *this, const unsigned __int16 *a2)
{
  __int64 v3; // rbx
  LPWSTR ExtensionW; // rax
  __int64 v5; // r8
  WCHAR *v6; // rdx
  WCHAR *v7; // rcx
  _QWORD *v8; // rax
  WCHAR sz[8]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 2147483646LL;
  ExtensionW = PathFindExtensionW(a2);
  v5 = 5LL;
  v6 = sz;
  do
  {
    if ( !v3 )
      break;
    if ( !*ExtensionW )
      break;
    *v6++ = *ExtensionW++;
    --v3;
    --v5;
  }
  while ( v5 );
  v7 = v6 - 1;
  if ( v5 )
    v7 = v6;
  *v7 = 0;
  CharUpperBuffW(sz, 4u);
  if ( StrCmpNW(L".FON", sz, 4) )
  {
    v8 = operator new(0x98uLL);
    *(_QWORD *)sz = v8;
    if ( v8 )
    {
      v8[10] = 0LL;
      *v8 = &CTTFProps::`vftable';
      v8[11] = 0LL;
      v8[12] = 0LL;
      v8[13] = 0LL;
      v8[14] = 0LL;
      v8[15] = 0LL;
      v8[17] = 0LL;
      v8[18] = 0LL;
      v8[3] = 0LL;
      v8[2] = 0LL;
      v8[1] = -1LL;
      goto LABEL_13;
    }
LABEL_12:
    v8 = 0LL;
    goto LABEL_13;
  }
  v8 = operator new(0x108uLL);
  *(_QWORD *)sz = v8;
  if ( !v8 )
    goto LABEL_12;
  *v8 = &CFONProps::`vftable';
  *((_DWORD *)v8 + 34) = 0;
LABEL_13:
  *((_QWORD *)this + 4) = v8;
  return v8 == 0LL ? 0x8007000E : 0;
}
