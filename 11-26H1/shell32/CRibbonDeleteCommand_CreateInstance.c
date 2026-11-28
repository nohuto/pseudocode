/*
 * XREFs of CRibbonDeleteCommand_CreateInstance @ 0x18013DF50
 * Callers:
 *     <none>
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x18013DFF0 (-Release@CRibbonDeleteCommand@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CObjectWithSite *v6; // rax
  CObjectWithSite *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CObjectWithSite *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CObjectWithSite::CObjectWithSite(v6);
    *((_QWORD *)v7 + 3) = 1LL;
    *(_QWORD *)v7 = &CRibbonDeleteCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 2) = &CRibbonDeleteCommand::`vftable'{for `IExplorerCommand'};
    *((_BYTE *)v7 + 32) = 1;
    *((_QWORD *)v7 + 5) = 0LL;
    v5 = QISearch(v7, &`CRibbonDeleteCommand::QueryInterface'::`2'::qit, a2, a3);
    CRibbonDeleteCommand::Release(v7);
  }
  return v5;
}
