/*
 * XREFs of ?push_back@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAX$$QEAUhstring@winrt@@@Z
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1
 * Callees:
 *     ??$_Emplace_reallocate@Uhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAPEAUhstring@winrt@@QEAU23@$$QEAU23@@Z
 */

_QWORD *__fastcall std::vector<winrt::hstring>::push_back(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // r9
  _QWORD *result; // rax

  v2 = *(_QWORD **)(a1 + 8);
  if ( v2 == *(_QWORD **)(a1 + 16) )
  {
    return std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring>(
             (volatile signed __int32 ***)a1,
             *(volatile signed __int32 ***)(a1 + 8),
             a2);
  }
  result = (_QWORD *)*a2;
  *a2 = 0LL;
  *v2 = result;
  *(_QWORD *)(a1 + 8) += 8LL;
  return result;
}
