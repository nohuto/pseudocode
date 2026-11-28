/*
 * XREFs of CRatingsCategorizer_CreateInstance @ 0x180224E60
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180220E24 (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x18051C15C (--0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z.c)
 *     ?Release@CBaseCategorizer@@UEAAKXZ @ 0x18051C9A0 (-Release@CBaseCategorizer@@UEAAKXZ.c)
 */

__int64 __fastcall CRatingsCategorizer_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CBaseCategorizer *v6; // rax
  HINSTANCE v7; // r9
  CBaseCategorizer *v8; // rbx
  unsigned int v10; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CBaseCategorizer *)DirectUI::HAllocAndZero((DirectUI *)0x98);
  v8 = v6;
  if ( v6 )
  {
    CBaseCategorizer::CBaseCategorizer(v6, &CLSID_RatingsCategorizer, &PKEY_Rating, v7, v10);
    *((_QWORD *)v8 + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
    *(_QWORD *)v8 = &CRatingsCategorizer::`vftable'{for `IItemCategorizer'};
    *((_QWORD *)v8 + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v5 = QISearch(v8, &stru_1806324A0, a2, a3);
    CBaseCategorizer::Release(v8);
  }
  return v5;
}
