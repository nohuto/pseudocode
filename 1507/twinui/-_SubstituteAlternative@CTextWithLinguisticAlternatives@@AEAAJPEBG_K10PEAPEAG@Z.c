/*
 * XREFs of ?_SubstituteAlternative@CTextWithLinguisticAlternatives@@AEAAJPEBG_K10PEAPEAG@Z @ 0x180568F70
 * Callers:
 *     ?RuntimeClassInitialize@CTextWithLinguisticAlternatives@@QEAAJPEBGIIPEAUITfCandidateList@@_N@Z @ 0x18056768C (-RuntimeClassInitialize@CTextWithLinguisticAlternatives@@QEAAJPEBGIIPEAUITfCandidateList@@_N@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180005AAC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x180029DC0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180213324 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

__int64 __fastcall CTextWithLinguisticAlternatives::_SubstituteAlternative(
        CTextWithLinguisticAlternatives *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        unsigned __int16 **a6)
{
  unsigned __int16 **v6; // r13
  int v9; // ebx
  __int64 v10; // r11
  unsigned __int64 v11; // rsi
  unsigned __int16 **v12; // rdi
  unsigned __int16 *v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  unsigned __int64 v17; // [rsp+70h] [rbp+30h] BYREF

  v17 = (unsigned __int64)this;
  v6 = a6;
  *a6 = 0LL;
  v9 = StringCchLengthW(a2, 0x12CuLL, (unsigned __int64 *)&a6);
  if ( v9 >= 0 )
  {
    v9 = StringCchLengthW(a5, 0x12CuLL, &v17);
    if ( v9 >= 0 )
    {
      v14 = 0LL;
      v11 = a3 + v10;
      v15 = 0LL;
      v16 = 0LL;
      v12 = a6;
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
             (LPVOID *)&v14,
             (unsigned __int64)a6 + v17 - v10);
      if ( v9 >= 0 )
      {
        if ( a3 )
          v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                 &v14,
                 (char *)a2,
                 a3);
        if ( v9 >= 0 )
        {
          if ( v17 )
            v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                   &v14,
                   (char *)a5,
                   v17);
          if ( v9 >= 0 )
          {
            if ( v11 < (unsigned __int64)v12 )
              v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                     &v14,
                     (char *)&a2[v11],
                     (unsigned __int64)v12 - v11);
            if ( v9 >= 0 )
            {
              *v6 = v14;
              v14 = 0LL;
              v16 = 0LL;
              v15 = 0LL;
            }
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    }
  }
  return (unsigned int)v9;
}
