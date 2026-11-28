/*
 * XREFs of ?push_back@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAX$$QEAUhstring@winrt@@@Z @ 0x180498088
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x180493700 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::vector<winrt::hstring>::push_back(_QWORD *a1, __int64 *a2)
{
  _QWORD *v2; // r9
  _QWORD *result; // rax

  v2 = (_QWORD *)a1[1];
  if ( v2 == (_QWORD *)a1[2] )
    return std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring>(a1, a1[1], a2);
  result = (_QWORD *)*a2;
  *a2 = 0LL;
  *v2 = result;
  a1[1] += 8LL;
  return result;
}
