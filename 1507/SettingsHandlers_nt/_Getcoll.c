/*
 * XREFs of _Getcoll @ 0x1800118FC
 * Callers:
 *     ?_Getcoll@_Locinfo@std@@QEBA?AU_Collvec@@XZ @ 0x1801175D4 (-_Getcoll@_Locinfo@std@@QEBA-AU_Collvec@@XZ.c)
 * Callees:
 *     _GetLocaleName @ 0x180011D04 (_GetLocaleName.c)
 */

_Collvec *__cdecl Getcoll(_Collvec *__return_ptr retstr)
{
  retstr->_Page = *(_DWORD *)(___lc_handle_func() + 4);
  *(&retstr->_Page + 1) = ___lc_collate_cp_func();
  retstr->_LocaleName = (wchar_t *)GetLocaleName(1LL);
  return retstr;
}
