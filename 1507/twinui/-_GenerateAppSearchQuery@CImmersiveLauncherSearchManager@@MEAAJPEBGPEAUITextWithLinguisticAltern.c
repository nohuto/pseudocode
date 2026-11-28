/*
 * XREFs of ?_GenerateAppSearchQuery@CImmersiveLauncherSearchManager@@MEAAJPEBGPEAUITextWithLinguisticAlternatives@@PEAPEAG@Z @ 0x18027D7B0
 * Callers:
 *     ?SubmitSearch@CImmersiveLauncherSearchManager@@UEAAJPEBG0PEAUITextWithLinguisticAlternatives@@@Z @ 0x18027D530 (-SubmitSearch@CImmersiveLauncherSearchManager@@UEAAJPEBG0PEAUITextWithLinguisticAlternatives@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x18027D6C8 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?GenerateOrQueryFromLinguisticAlternatives@@YAJPEBGIPEAUITextWithLinguisticAlternatives@@PEAPEAG@Z @ 0x18051BAC4 (-GenerateOrQueryFromLinguisticAlternatives@@YAJPEBGIPEAUITextWithLinguisticAlternatives@@PEAPEAG.c)
 *     ?GetMaxLinguisticAlternatives@@YAIPEBGI@Z @ 0x18051BC94 (-GetMaxLinguisticAlternatives@@YAIPEBGI@Z.c)
 */

__int64 __fastcall CImmersiveLauncherSearchManager::_GenerateAppSearchQuery(
        CImmersiveLauncherSearchManager *this,
        const unsigned __int16 *a2,
        struct ITextWithLinguisticAlternatives *a3,
        unsigned __int16 **a4)
{
  unsigned __int64 v5; // rbp
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  const unsigned __int16 *v11; // rsi
  unsigned int v12; // edx
  const unsigned __int16 *v13; // rcx
  unsigned int MaxLinguisticAlternatives; // eax
  unsigned __int16 *v15; // rbx
  PWSTR v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-58h]
  void *v19[4]; // [rsp+30h] [rbp-48h] BYREF
  PWSTR psz; // [rsp+98h] [rbp+20h] BYREF

  *a4 = 0LL;
  v5 = -1LL;
  memset(v19, 0, 24);
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v19,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v8 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(v19);
    v11 = (const unsigned __int16 *)v19[0];
    if ( v19[0] && *(_WORD *)v19[0] )
    {
      if ( a3 && (*(unsigned int (__fastcall **)(struct ITextWithLinguisticAlternatives *))(*(_QWORD *)a3 + 48LL))(a3) )
      {
        psz = 0LL;
        CoTaskMemFree(0LL);
        MaxLinguisticAlternatives = dword_180731584;
        if ( !dword_180731584 )
        {
          MaxLinguisticAlternatives = GetMaxLinguisticAlternatives(v13, v12);
          dword_180731584 = MaxLinguisticAlternatives;
        }
        v8 = GenerateOrQueryFromLinguisticAlternatives(a2, MaxLinguisticAlternatives, a3, (unsigned __int16 **)&psz);
        if ( v8 < 0 )
        {
          v16 = psz;
        }
        else
        {
          v15 = (unsigned __int16 *)psz;
          StrTrimW(psz, (PCWSTR)pszTrimChars);
          v16 = 0LL;
          *a4 = v15;
        }
        CoTaskMemFree(v16);
      }
    }
    else
    {
      v8 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, (const unsigned __int16 *)&pszStr1, 0LL, v18, a4);
    }
    if ( v8 >= 0 && !*a4 )
    {
      do
        ++v5;
      while ( v11[v5] );
      v8 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, v11, v5, v18, a4);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
  return (unsigned int)v8;
}
