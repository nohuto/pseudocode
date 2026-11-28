/*
 * XREFs of CDragDropHelper_CreateInstance @ 0x1801DFE30
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitDragHelper@@YAHXZ @ 0x1802357C0 (-_InitDragHelper@@YAHXZ.c)
 */

HRESULT __fastcall CDragDropHelper_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  if ( (unsigned int)_InitDragHelper() )
    return QISearch(g_pdiDragImages, &stru_1805F7FB0, a2, a3);
  else
    return -2147024882;
}
