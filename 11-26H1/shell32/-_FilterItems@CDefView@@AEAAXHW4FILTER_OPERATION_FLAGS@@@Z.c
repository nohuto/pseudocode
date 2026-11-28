/*
 * XREFs of ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x180348A1C
 * Callers:
 *     ?_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z @ 0x18034A0D4 (-_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z.c)
 * Callees:
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x180043520 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 *     ?IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z @ 0x18004396C (-IItemFilter_HasFilter@@YAHPEAUIItemFilter@@H@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18013BC94 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ @ 0x180242EFC (-_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ.c)
 */

void __fastcall CDefView::_FilterItems(__int64 a1, unsigned int a2, unsigned int a3)
{
  if ( !*(_DWORD *)(a1 + 992)
    && (a2
     || (unsigned int)IItemFilter_HasFilter(*(struct IItemFilter **)(a1 + 1048), 15LL)
     || *(_DWORD *)(a1 + 528)
     || CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1)
     && (*(_DWORD *)(a1 + 1212) != a2 || *(_QWORD *)(a1 + 1224))) )
  {
    CDefView::_UpdateTextFilter((CDefView *)a1);
    CDefView::_InvokeFilterOperation(a1, a2, a3);
  }
}
