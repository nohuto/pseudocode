/*
 * XREFs of CmpReportNotifyForKcbStack
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmpCreateChild
 *     CmpReportNotify
 * Callees:
 *     CmpReportNotifyHelper
 */

__int128 *__fastcall CmpReportNotifyForKcbStack(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 v4; // rax
  __int64 v9; // rdi
  __int128 *result; // rax

  v4 = *(__int16 *)(a1 + 2);
  _mm_lfence();
  if ( (int)v4 >= 2 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v4 - 16);
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 8 * v4 + 8);
  }
  result = CmpReportNotifyHelper(a1, *(_QWORD *)(v9 + 32), a2, a3, a4);
  if ( *(_QWORD *)(v9 + 32) != CmpMasterHive )
  {
    return CmpReportNotifyHelper(a1, CmpMasterHive, a2, a3, a4);
  }
  return result;
}
