/*
 * XREFs of ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z
 * Callers:
 *     ?GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z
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
  PROPVARIANT v17; // [rsp+20h] [rbp-28h] BYREF

  v7 = a2;
  v8 = a1;
  *a5 = 0LL;
  if ( a3 && *a4 )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( a1[v9] );
    v10 = v9 + 2;
    for ( i = 0; i < a3; ++i )
    {
      if ( v7 && i >= v7 )
      {
        break;
      }
      v12 = a4[i];
      if ( v12 )
      {
        v13 = -1LL;
        do
        {
          ++v13;
        }
        while ( v12[v13] );
        v10 += v13 + 6;
      }
    }
    memset(&v17, 0, sizeof(v17));
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (LPVOID *)&v17,
            v10 + 1);
    if ( v14 >= 0 )
    {
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v17, L"(");
      if ( v14 >= 0 )
      {
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v17, v8);
        if ( v14 >= 0 )
        {
          v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v17, L")");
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
                          &v17,
                          L" OR (");
                  if ( v14 >= 0 )
                  {
                    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                            &v17,
                            a4[v15]);
                    if ( v14 >= 0 )
                    {
                      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                              &v17,
                              L")");
                    }
                  }
                }
                ++v15;
                if ( v14 >= 0 )
                {
                  continue;
                }
              }
              if ( v14 < 0 )
              {
                goto LABEL_28;
              }
              break;
            }
            v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                    (__int64 *)&v17,
                    a5);
          }
        }
      }
    }
LABEL_28:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v17);
  }
  else
  {
    if ( !a1 )
    {
      v8 = (WCHAR *)&pszStart;
    }
    return (unsigned int)_AllocString<CTCoAllocPolicy>((__int64)a1, a2, v8, a5);
  }
  return (unsigned int)v14;
}
