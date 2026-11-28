/*
 * XREFs of CACLHistory_CreateInstance @ 0x1804623A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CACLHistory@@QEAA@XZ @ 0x180461EDC (--0CACLHistory@@QEAA@XZ.c)
 *     ?Release@CACLHistory@@UEAAKXZ @ 0x1804620F0 (-Release@CACLHistory@@UEAAKXZ.c)
 */

__int64 __fastcall CACLHistory_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CACLHistory *v5; // rax
  CACLHistory *v6; // rax
  CACLHistory *v7; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = (CACLHistory *)operator new(0x40uLL);
  if ( v5 && (v6 = CACLHistory::CACLHistory(v5), (v7 = v6) != 0LL) )
  {
    v8 = QISearch(v6, &stru_180624690, a2, a3);
    CACLHistory::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
