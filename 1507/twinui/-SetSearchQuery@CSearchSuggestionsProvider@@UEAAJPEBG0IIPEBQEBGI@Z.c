/*
 * XREFs of ?SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z @ 0x180450BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetSearchQueryWithLinguisticAlternatives@CSearchSuggestionsProvider@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z @ 0x180450C70 (-SetSearchQueryWithLinguisticAlternatives@CSearchSuggestionsProvider@@UEAAJPEBG0PEAUIQueryWithLi.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x180450F5C (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 *     ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z @ 0x180451C08 (--$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::SetSearchQuery(
        CSearchSuggestionsProvider *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5,
        const unsigned __int16 *const *a6,
        unsigned int a7)
{
  int v11; // ebx
  unsigned int v12; // edi
  struct IQueryWithLinguisticAlternatives *v13; // r9
  int v14; // eax
  unsigned int v16; // [rsp+30h] [rbp-30h] BYREF
  int v17; // [rsp+38h] [rbp-28h] BYREF
  struct IQueryWithLinguisticAlternatives *v18; // [rsp+40h] [rbp-20h] BYREF
  const unsigned __int16 *const *v19; // [rsp+48h] [rbp-18h] BYREF
  const unsigned __int16 *v20; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+90h] [rbp+30h] BYREF

  v11 = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 24));
  if ( v11 >= 0 )
  {
    v12 = a7;
    v13 = 0LL;
    v18 = 0LL;
    if ( a7 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      v19 = a6;
      v16 = a5;
      v21 = v12;
      v17 = a4;
      v20 = a2;
      v14 = Microsoft::WRL::Details::MakeAndInitialize<CSimpleQueryWithLinguisticAlternatives,IQueryWithLinguisticAlternatives,unsigned short const * &,unsigned int &,unsigned int &,unsigned short const * const * &,unsigned int &>(
              (unsigned int)&v18,
              (unsigned int)&v20,
              (unsigned int)&v17,
              (unsigned int)&v16,
              (__int64)&v19,
              (__int64)&v21);
      v13 = v18;
      v11 = v14;
    }
    if ( v11 >= 0 )
      v11 = CSearchSuggestionsProvider::SetSearchQueryWithLinguisticAlternatives(
              (CSearchSuggestionsProvider *)((char *)this + 8),
              a2,
              a3,
              v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  return (unsigned int)v11;
}
