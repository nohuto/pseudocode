/*
 * XREFs of ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z @ 0x180380404
 * Callers:
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x1803839F8 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CScopeTreeRootFilter@@QEAAJXZ @ 0x1803809B4 (-Initialize@CScopeTreeRootFilter@@QEAAJXZ.c)
 *     ?Release@CScopeTreeRootFilter@@UEAAKXZ @ 0x180381930 (-Release@CScopeTreeRootFilter@@UEAAKXZ.c)
 */

__int64 __fastcall CreateScopeTreeRootFilter(int a1, int a2, void **a3)
{
  CScopeTreeRootFilter *v6; // rax
  CScopeTreeRootFilter *v7; // rbx
  HRESULT v8; // edi

  *a3 = 0LL;
  v6 = (CScopeTreeRootFilter *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *(_QWORD *)v6 = &CScopeTreeRootFilter::`vftable';
    *((_DWORD *)v6 + 2) = 1;
    *((_DWORD *)v6 + 3) = a1;
    *((_DWORD *)v6 + 4) = a2;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = CScopeTreeRootFilter::Initialize(v7);
    if ( v8 >= 0 )
      v8 = QISearch(v7, &stru_18062F800, &GUID_2659b475_eeb8_48b7_8f07_b378810f48cf, a3);
    CScopeTreeRootFilter::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
