/*
 * XREFs of ??$_Emplace_back_internal@AEBI@?$deque@IV?$allocator@I@std@@@std@@AEAAXAEBI@Z
 * Callers:
 *     ?OnApplicationViewChanged@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ?_Address_subscript@?$_Deque_val@U?$_Deque_simple_types@I@std@@@std@@QEAAPEAI_K@Z
 *     ?_Getblock@?$deque@IV?$allocator@I@std@@@std@@AEBA_J_K@Z
 *     ?_Growmap@?$deque@IV?$allocator@I@std@@@std@@AEAAX_K@Z
 */

_DWORD *__fastcall std::deque<unsigned int>::_Emplace_back_internal<unsigned int const &>(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rsi
  __int64 v6; // rdi
  _DWORD *result; // rax

  v4 = *(_QWORD *)(a1 + 32);
  if ( ((*(_BYTE *)(a1 + 24) + (_BYTE)v4) & 3) == 0 && *(_QWORD *)(a1 + 16) <= (unsigned __int64)(v4 + 4) >> 2 )
  {
    std::deque<unsigned int>::_Growmap((_QWORD *)a1);
  }
  *(_QWORD *)(a1 + 24) &= 4LL * *(_QWORD *)(a1 + 16) - 1;
  v5 = *(_QWORD *)(a1 + 32) + *(_QWORD *)(a1 + 24);
  v6 = std::deque<unsigned int>::_Getblock(a1, v5);
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v6) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v6) = std::_Allocate<16,std::_Default_allocate_traits>(16LL);
  }
  result = (_DWORD *)std::_Deque_val<std::_Deque_simple_types<unsigned int>>::_Address_subscript(a1, v5);
  *result = *a2;
  ++*(_QWORD *)(a1 + 32);
  return result;
}
