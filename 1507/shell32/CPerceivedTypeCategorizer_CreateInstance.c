/*
 * XREFs of CPerceivedTypeCategorizer_CreateInstance @ 0x180224C94
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180220E24 (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x18051C15C (--0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z.c)
 *     ?Release@CBaseCategorizer@@UEAAKXZ @ 0x18051C9A0 (-Release@CBaseCategorizer@@UEAAKXZ.c)
 */

__int64 __fastcall CPerceivedTypeCategorizer_CreateInstance(struct _tagpropertykey *a1, IID *riid, void **ppv)
{
  unsigned int v6; // edi
  CBaseCategorizer *v7; // rax
  HINSTANCE v8; // r9
  CBaseCategorizer *v9; // rbx
  unsigned int v11; // [rsp+20h] [rbp-18h]

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (CBaseCategorizer *)DirectUI::HAllocAndZero((DirectUI *)0x98);
  v9 = v7;
  if ( v7 )
  {
    CBaseCategorizer::CBaseCategorizer(v7, &CLSID_PerceivedTypeCategorizer, a1, v8, v11);
    *((_QWORD *)v9 + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
    *(_QWORD *)v9 = &CPerceivedTypeCategorizer::`vftable'{for `IItemCategorizer'};
    *((_QWORD *)v9 + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v6 = QISearch(v9, &stru_1806324A0, riid, ppv);
    CBaseCategorizer::Release(v9);
  }
  return v6;
}
