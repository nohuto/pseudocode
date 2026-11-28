/*
 * XREFs of _GetUnsupportedLogicalViewIdsFromSupportedViewsEnum_::_1_::dtor$0 @ 0x1805D6D77
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@IV?$allocator@I@std@@@std@@QEAA@XZ @ 0x1801FC750 (--1-$vector@IV-$allocator@I@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall GetUnsupportedLogicalViewIdsFromSupportedViewsEnum_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 72) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 72) &= ~1u;
    return std::vector<unsigned int>::~vector<unsigned int>(*(__int64 **)(a2 + 64));
  }
  return result;
}
