/*
 * XREFs of CFilterWorkerItem_CreateInstance @ 0x180461DB0
 * Callers:
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x1804609AC (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CFilterWorkerItem@@QEAA@XZ @ 0x18045EF88 (--0CFilterWorkerItem@@QEAA@XZ.c)
 *     ?Release@CFilterWorkerItem@@UEAAKXZ @ 0x18045F990 (-Release@CFilterWorkerItem@@UEAAKXZ.c)
 */

__int64 __fastcall CFilterWorkerItem_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CFilterWorkerItem *v6; // rax
  CFilterWorkerItem *v7; // rax
  CFilterWorkerItem *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFilterWorkerItem *)operator new(0x20uLL);
  if ( v6 )
  {
    v7 = CFilterWorkerItem::CFilterWorkerItem(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180624650, a2, a3);
      CFilterWorkerItem::Release(v8);
    }
  }
  return v5;
}
