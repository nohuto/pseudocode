/*
 * XREFs of CAssocPropertyStore_CreateInstance @ 0x180217DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CAssocPropertyStore@@UEAAKXZ @ 0x180217720 (-Release@CAssocPropertyStore@@UEAAKXZ.c)
 */

__int64 __fastcall CAssocPropertyStore_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x38);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 6) = 1;
    *v5 = &CAssocPropertyStore::`vftable'{for `IPropertyStore'};
    v5[1] = &CAssocPropertyStore::`vftable'{for `IParentAndItem'};
    v5[2] = &CAssocPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    v5[4] = 0LL;
    v5[5] = 0LL;
    v5[6] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_18062CFF0, a2, a3);
    CAssocPropertyStore::Release((CAssocPropertyStore *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
