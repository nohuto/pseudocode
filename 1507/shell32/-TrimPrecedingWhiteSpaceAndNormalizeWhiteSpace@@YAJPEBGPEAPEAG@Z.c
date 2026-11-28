/*
 * XREFs of ?TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z @ 0x1804DF194
 * Callers:
 *     ?CreateInstance@CSearchHistoryStoreEntryTask@@SAJPEBG0000AEBU_GUID@@PEAPEAX@Z @ 0x1804DF38C (-CreateInstance@CSearchHistoryStoreEntryTask@@SAJPEBG0000AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I@Z @ 0x1804E071C (-_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadPro.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18005252C (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace(WCHAR *lpSrcStr, unsigned __int16 **a2)
{
  __int64 v3; // rdi
  unsigned __int64 v5; // rdi
  int v6; // eax
  LPWORD v7; // rbx
  int Error; // esi
  void *v9; // rcx
  char v10; // r10
  WCHAR *v11; // rcx
  char v12; // al
  __int64 v13; // r9
  __int64 v14; // rdx
  const WCHAR *v15; // r8
  LPWORD lpCharType; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( lpSrcStr[v3] );
  v5 = v3 + 1;
  lpCharType = 0LL;
  v6 = _AllocArray<unsigned short,CTCoAllocPolicy>(lpSrcStr, 1u, v5, (void **)&lpCharType);
  v7 = lpCharType;
  Error = v6;
  if ( v6 >= 0 )
  {
    if ( GetStringTypeW(2u, lpSrcStr, v5, lpCharType) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      Error = _AllocArray<unsigned short,CTCoAllocPolicy>(v9, 1u, v5, (void **)a2);
      if ( Error >= 0 )
      {
        v10 = 0;
        v11 = *a2;
        v12 = 1;
        v13 = 0LL;
        if ( *lpSrcStr )
        {
          v14 = 0LL;
          v15 = lpSrcStr;
          do
          {
            if ( v7[v14] == 10 )
            {
              if ( !v12 && v10 )
                *v11++ = 32;
              v12 = 1;
            }
            else
            {
              v10 = 1;
              *v11++ = *v15;
              v12 = 0;
            }
            v14 = ++v13;
            v15 = &lpSrcStr[v13];
          }
          while ( *v15 );
        }
        *v11 = 0;
      }
    }
  }
  CoTaskMemFree(v7);
  return (unsigned int)Error;
}
