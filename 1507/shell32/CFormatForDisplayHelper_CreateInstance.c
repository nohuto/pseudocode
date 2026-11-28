/*
 * XREFs of CFormatForDisplayHelper_CreateInstance @ 0x1800BBB50
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CFormatForDisplayHelper@@UEAAKXZ @ 0x18009CC40 (-Release@CFormatForDisplayHelper@@UEAAKXZ.c)
 */

__int64 __fastcall CFormatForDisplayHelper_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x10);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CFormatForDisplayHelper::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1806136E0, a2, a3);
    CFormatForDisplayHelper::Release((CFormatForDisplayHelper *)v6);
  }
  return v5;
}
