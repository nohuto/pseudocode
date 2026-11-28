/*
 * XREFs of ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z @ 0x18038DDD8
 * Callers:
 *     ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z @ 0x18038CE80 (-_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800ABDEC (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800B2C20 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x1800EDD44 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18012D8A4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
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
  int v10; // ebx
  unsigned __int64 v11; // r10
  unsigned int v12; // r11d
  void *v13; // r10
  unsigned __int16 **v14; // rdi
  void *v16[4]; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v17; // [rsp+70h] [rbp+30h] BYREF

  v17 = (unsigned __int64)this;
  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  v10 = StringCchLengthW(a2, 0x12CuLL, (unsigned __int64 *)&a6);
  if ( v10 >= 0 )
  {
    v17 = v11;
    v10 = StringCchLengthW(a5, v12, &v17);
    if ( v10 >= 0 )
    {
      v14 = a6;
      v16[0] = v13;
      v16[1] = v13;
      v16[2] = v13;
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              v16,
              (unsigned __int64)a6 + v17 - a4 + 1);
      if ( v10 >= 0 )
      {
        if ( !a3
          || (v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                      v16,
                      a2,
                      a3),
              v10 >= 0) )
        {
          if ( !v17
            || (v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                        v16,
                        a5,
                        v17),
                v10 >= 0) )
          {
            if ( a3 + a4 >= (unsigned __int64)v14
              || (v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                          v16,
                          &a2[a3 + a4],
                          (unsigned __int64)v14 - a3 - a4),
                  v10 >= 0) )
            {
              v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                      (__int64 *)v16,
                      v6);
            }
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v16);
    }
  }
  return (unsigned int)v10;
}
