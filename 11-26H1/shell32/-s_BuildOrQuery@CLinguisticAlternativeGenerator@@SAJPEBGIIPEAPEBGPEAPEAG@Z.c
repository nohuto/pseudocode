/*
 * XREFs of ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z @ 0x18038DF0C
 * Callers:
 *     ?GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x18038C1B0 (-GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180078FEC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800ABDEC (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x1800EDD44 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::s_BuildOrQuery(
        WCHAR *a1,
        __int64 a2,
        unsigned int a3,
        const unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  unsigned int v7; // r14d
  WCHAR *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // r8
  unsigned int i; // ecx
  const unsigned __int16 *v12; // rdx
  __int64 v13; // rax
  int v14; // ebx
  unsigned int v15; // edi
  LPVOID v17[5]; // [rsp+20h] [rbp-28h] BYREF

  v7 = a2;
  v8 = a1;
  *a5 = 0LL;
  if ( a3 && *a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a1[v9] );
    v10 = v9 + 2;
    for ( i = 0; i < a3; ++i )
    {
      if ( v7 && i >= v7 )
        break;
      v12 = a4[i];
      if ( v12 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( v12[v13] );
        v10 += v13 + 6;
      }
    }
    memset(v17, 0, 24);
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            v17,
            v10 + 1);
    if ( v14 >= 0 )
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              (__int64)v17,
              L"(");
      if ( v14 >= 0 )
      {
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                (__int64)v17,
                v8);
        if ( v14 >= 0 )
        {
          v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  (__int64)v17,
                  L")");
          if ( v14 >= 0 )
          {
            v15 = 0;
            while ( v15 < a3 )
            {
              if ( !v7 || v15 < v7 )
              {
                if ( a4[v15] )
                {
                  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                          (__int64)v17,
                          L" OR (");
                  if ( v14 >= 0 )
                  {
                    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                            (__int64)v17,
                            a4[v15]);
                    if ( v14 >= 0 )
                      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                              (__int64)v17,
                              L")");
                  }
                }
                ++v15;
                if ( v14 >= 0 )
                  continue;
              }
              if ( v14 < 0 )
                goto LABEL_28;
              break;
            }
            v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                    (__int64 *)v17,
                    a5);
          }
        }
      }
    }
LABEL_28:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17);
  }
  else
  {
    if ( !a1 )
      v8 = (WCHAR *)&pszStart;
    return (unsigned int)_AllocString<CTCoAllocPolicy>((__int64)a1, a2, v8, a5);
  }
  return (unsigned int)v14;
}
