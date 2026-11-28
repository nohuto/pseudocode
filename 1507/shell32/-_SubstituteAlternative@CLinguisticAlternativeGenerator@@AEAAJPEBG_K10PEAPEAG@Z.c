/*
 * XREFs of ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z @ 0x1803C8518
 * Callers:
 *     ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z @ 0x1803C7554 (-_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18001922C (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18009DE20 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18010E090 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801E7488 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::_SubstituteAlternative(
        CLinguisticAlternativeGenerator *this,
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
  __int64 v14[4]; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v15; // [rsp+70h] [rbp+30h] BYREF

  v15 = (unsigned __int64)this;
  v6 = a6;
  *a6 = 0LL;
  v9 = StringCchLengthW(a2, 0x12CuLL, (unsigned __int64 *)&a6);
  if ( v9 >= 0 )
  {
    v9 = StringCchLengthW(a5, 0x12CuLL, &v15);
    if ( v9 >= 0 )
    {
      memset(v14, 0, 24);
      v11 = a3 + v10;
      v12 = a6;
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
             (__int64)v14,
             (unsigned __int64)a6 + v15 - v10 + 1);
      if ( v9 >= 0 )
      {
        if ( a3 )
          v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                 v14,
                 (char *)a2,
                 a3);
        if ( v9 >= 0 )
        {
          if ( v15 )
            v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                   v14,
                   (char *)a5,
                   v15);
          if ( v9 >= 0 )
          {
            if ( v11 < (unsigned __int64)v12 )
              v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                     v14,
                     (char *)&a2[v11],
                     (unsigned __int64)v12 - v11);
            if ( v9 >= 0 )
              v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                     v14,
                     v6);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    }
  }
  return (unsigned int)v9;
}
