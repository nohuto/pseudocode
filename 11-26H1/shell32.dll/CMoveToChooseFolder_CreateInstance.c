/*
 * XREFs of CMoveToChooseFolder_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCopyMoveToChooseFolder@@QEAA@_N@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CCopyMoveToChooseFolder@@UEAAKXZ
 */

__int64 __fastcall CMoveToChooseFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CCopyMoveToChooseFolder *v5; // rax
  CCopyMoveToChooseFolder *v6; // rax
  CCopyMoveToChooseFolder *v7; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = (CCopyMoveToChooseFolder *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CCopyMoveToChooseFolder::CCopyMoveToChooseFolder(v5);
    v7 = v6;
    v8 = -2147024882;
    if ( v6 )
    {
      v8 = QISearch(v6, &`CCopyMoveToChooseFolder::QueryInterface'::`2'::qit, a2, a3);
      CCopyMoveToChooseFolder::Release(v7);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
