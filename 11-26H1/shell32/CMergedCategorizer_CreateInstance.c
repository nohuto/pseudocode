/*
 * XREFs of CMergedCategorizer_CreateInstance @ 0x1804187E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CMergedCategorizer@@QEAA@XZ @ 0x1804145D4 (--0CMergedCategorizer@@QEAA@XZ.c)
 *     ?Release@CMergedCategorizer@@UEAAKXZ @ 0x180416250 (-Release@CMergedCategorizer@@UEAAKXZ.c)
 */

__int64 __fastcall CMergedCategorizer_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CMergedCategorizer *v6; // rax
  CMergedCategorizer *v7; // rax
  CMergedCategorizer *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CMergedCategorizer *)operator new(0x20uLL);
  if ( v6 )
  {
    v7 = CMergedCategorizer::CMergedCategorizer(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1806237F0, a2, a3);
      CMergedCategorizer::Release(v8);
    }
  }
  return v5;
}
