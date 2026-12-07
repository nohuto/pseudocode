/*
 * XREFs of CToggleRecycleConfirmation_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ
 */

__int64 __fastcall CToggleRecycleConfirmation_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CObjectWithSite *v6; // rax
  CObjectWithSite *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CObjectWithSite *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CObjectWithSite::CObjectWithSite(v6);
    *((_DWORD *)v7 + 6) = 1;
    *(_QWORD *)v7 = &CToggleRecyclePromptCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 2) = &CToggleRecyclePromptCommand::`vftable'{for `IExplorerCommand'};
    *((_BYTE *)v7 + 28) = 1;
    v5 = QISearch(v7, &`CToggleRecyclePromptCommand::QueryInterface'::`2'::qit, a2, a3);
    CCopyMoveToChooseFolder::Release(v7);
  }
  return v5;
}
