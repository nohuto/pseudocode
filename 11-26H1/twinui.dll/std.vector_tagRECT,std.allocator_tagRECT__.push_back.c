/*
 * XREFs of ?push_back@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAXAEBUtagRECT@@@Z
 * Callers:
 *     _lambda_dca200d5c2344c5574b877877a4db59a_::operator()
 * Callees:
 *     ??$_Emplace_reallocate@AEBUtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAPEAUtagRECT@@QEAU2@AEBU2@@Z
 */

char *__fastcall std::vector<tagRECT>::push_back(__int64 a1, __int128 *a2)
{
  _BYTE *v3; // rdx
  char *result; // rax

  v3 = *(_BYTE **)(a1 + 8);
  if ( v3 == *(_BYTE **)(a1 + 16) )
  {
    return std::vector<tagRECT>::_Emplace_reallocate<tagRECT const &>((const void **)a1, v3, a2);
  }
  *(_OWORD *)v3 = *a2;
  *(_QWORD *)(a1 + 8) += 16LL;
  return result;
}
