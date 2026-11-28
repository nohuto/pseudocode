/*
 * XREFs of ?GenerateOrQueryFromLinguisticAlternatives@@YAJPEBGIPEAUITextWithLinguisticAlternatives@@PEAPEAG@Z @ 0x18051BAC4
 * Callers:
 *     ?_GenerateAppSearchQuery@CImmersiveLauncherSearchManager@@MEAAJPEBGPEAUITextWithLinguisticAlternatives@@PEAPEAG@Z @ 0x18027D7B0 (-_GenerateAppSearchQuery@CImmersiveLauncherSearchManager@@MEAAJPEBGPEAUITextWithLinguisticAltern.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18021DDE0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x18021F9CC (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 */

__int64 __fastcall GenerateOrQueryFromLinguisticAlternatives(
        char *a1,
        unsigned int a2,
        struct ITextWithLinguisticAlternatives *a3,
        unsigned __int16 **a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  const unsigned __int16 *v10; // r8
  unsigned __int64 v11; // rsi
  int v12; // edi
  unsigned int v13; // r14d
  __int64 v14; // rax
  __int64 v16; // [rsp+20h] [rbp-40h]
  char *v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h]
  __int64 v19; // [rsp+40h] [rbp-20h]
  __int64 v20[3]; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v21; // [rsp+B0h] [rbp+50h]

  *a4 = 0LL;
  v21 = (*(__int64 (__fastcall **)(struct ITextWithLinguisticAlternatives *))(*(_QWORD *)a3 + 48LL))(a3);
  if ( v21 )
  {
    memset(v20, 0, sizeof(v20));
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v20, (char *)L"(");
    if ( v12 >= 0 )
    {
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v20, a1);
      if ( v12 >= 0 )
      {
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                v20,
                (char *)L")");
        if ( v12 >= 0 )
        {
          v13 = 0;
          do
          {
            if ( v13 >= v21 || a2 && v13 >= a2 )
              break;
            v17 = 0LL;
            v18 = 0LL;
            v19 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
            v14 = *(_QWORD *)a3;
            v18 = -1LL;
            v19 = -1LL;
            if ( (*(int (__fastcall **)(struct ITextWithLinguisticAlternatives *, _QWORD, char **))(v14 + 56))(
                   a3,
                   v13,
                   &v17) >= 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v17);
              if ( v18 )
              {
                v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                        v20,
                        (char *)L" OR (");
                if ( v12 >= 0 )
                {
                  v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                          v20,
                          v17);
                  if ( v12 >= 0 )
                    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                            v20,
                            (char *)L")");
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
            ++v13;
          }
          while ( v12 >= 0 );
          if ( v12 >= 0 )
            v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                    v20,
                    a4);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  }
  else
  {
    v10 = (const unsigned __int16 *)&pszStr1;
    if ( a1 )
      v10 = (const unsigned __int16 *)a1;
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v9, v8, v10, v11, v16, a4);
  }
  return (unsigned int)v12;
}
