/*
 * XREFs of CShellDispatch_CreateInstance @ 0x180130250
 * Callers:
 *     ?_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z @ 0x1801279BC (-_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CShellDispatch@@UEAAKXZ @ 0x180130340 (-Release@CShellDispatch@@UEAAKXZ.c)
 */

__int64 __fastcall CShellDispatch_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x58);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 4) = 0;
    *((_DWORD *)v6 + 12) = 1;
    v6[4] = &IID_IShellDispatch6;
    v6[5] = &LIBID_Shell32;
    v6[7] = 0LL;
    v6[9] = 0LL;
    *v6 = &CShellDispatch::`vftable'{for `IShellDispatch6'};
    v6[1] = &CShellDispatch::`vftable'{for `CObjectSafety'};
    v6[3] = &CShellDispatch::`vftable'{for `CImpIDispatch'};
    v6[8] = &CShellDispatch::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v6 + 20) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805FD410, a2, a3);
    CShellDispatch::Release((CShellDispatch *)v7);
  }
  return v5;
}
