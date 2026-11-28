/*
 * XREFs of ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z @ 0x1803C8640
 * Callers:
 *     ?GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x1803C6810 (-GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18001922C (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18009DCB4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18009DE20 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::s_BuildOrQuery(
        const unsigned __int16 *a1,
        __int64 a2,
        unsigned int a3,
        const unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  unsigned int v7; // r14d
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int v11; // eax
  const unsigned __int16 **v12; // rcx
  __int64 v13; // r8
  int v14; // ebx
  unsigned int v15; // edi
  const WCHAR *v16; // r8
  unsigned __int64 v17; // r9
  __int64 v19; // [rsp+20h] [rbp-30h]
  __int64 v20[4]; // [rsp+30h] [rbp-20h] BYREF

  v7 = a2;
  *a5 = 0LL;
  if ( a3 && *a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a1[v9] );
    v10 = v9 + 2;
    v11 = 0;
    v12 = a4;
    do
    {
      if ( v7 && v11 >= v7 )
        break;
      if ( *v12 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( (*v12)[v13] );
        v10 += v13 + 6;
      }
      ++v11;
      ++v12;
    }
    while ( v11 < a3 );
    memset(v20, 0, 24);
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)v20,
            v10 + 1);
    if ( v14 >= 0 )
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              v20,
              (__int64)L"(");
      if ( v14 >= 0 )
      {
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                v20,
                (__int64)a1);
        if ( v14 >= 0 )
        {
          v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                  v20,
                  (__int64)L")");
          if ( v14 >= 0 )
          {
            v15 = 0;
            do
            {
              if ( v15 >= a3 || v7 && v15 >= v7 )
                break;
              if ( a4[v15] )
              {
                v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                        v20,
                        (__int64)L" OR (");
                if ( v14 >= 0 )
                {
                  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                          v20,
                          (__int64)a4[v15]);
                  if ( v14 >= 0 )
                    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                            v20,
                            (__int64)L")");
                }
              }
              ++v15;
            }
            while ( v14 >= 0 );
            if ( v14 >= 0 )
              v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                      v20,
                      a5);
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  }
  else
  {
    v16 = &pvParam;
    if ( a1 )
      v16 = a1;
    v17 = -1LL;
    do
      ++v17;
    while ( v16[v17] );
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((__int64)a1, a2, v16, v17, v19, (char **)a5);
  }
  return (unsigned int)v14;
}
