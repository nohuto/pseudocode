/*
 * XREFs of ?GetStartGlyphHelper@@YAJPEBUGlyph@@IKPEAPEAG@Z @ 0x180577EFC
 * Callers:
 *     GetStartHeaderInfo @ 0x18057802C (GetStartHeaderInfo.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall GetStartGlyphHelper(const struct Glyph *a1, unsigned int a2, unsigned int a3, unsigned __int16 **a4)
{
  unsigned int v4; // edi
  __int64 v9; // rdx
  __int64 v10; // r8
  LANGID UserDefaultUILanguage; // r12
  char v12; // r10
  unsigned int v13; // esi
  unsigned __int64 v14; // rbx
  const unsigned __int16 *v15; // r8
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int16 *v20; // [rsp+20h] [rbp-58h]
  unsigned __int16 *v21; // [rsp+20h] [rbp-58h]
  unsigned __int16 *v22; // [rsp+30h] [rbp-48h] BYREF
  const unsigned __int16 *v23[3]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int16 v24; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  *a4 = 0LL;
  UserDefaultUILanguage = GetUserDefaultUILanguage();
  v12 = 0;
  v13 = 0;
  v14 = -1LL;
  do
  {
    if ( v4 >= a2 )
      break;
    if ( UserDefaultUILanguage == *((_WORD *)a1 + 8 * v4) )
    {
      v15 = (const unsigned __int16 *)*((_QWORD *)a1 + 2 * v4 + 1);
      v16 = -1LL;
      do
        ++v16;
      while ( v15[v16] );
      v13 = _AllocStringWorker<CTCoAllocPolicy>(2LL * v4, v9, v15, v16, (__int64)v20, a4);
      v12 = 1;
    }
    ++v4;
  }
  while ( !v12 );
  if ( !v12 )
  {
    memset(v23, 0, sizeof(v23));
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           a3,
           v10,
           (const unsigned __int16 **)&v22,
           &v24) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)v23,
        (__int64)v22,
        v24);
      if ( v23[0] )
      {
        if ( *v23[0] )
        {
          do
            ++v14;
          while ( v23[0][v14] );
          v13 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, v23[0], v14, (__int64)v21, a4);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  }
  return v13;
}
