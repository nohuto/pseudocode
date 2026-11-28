/*
 * XREFs of ?push_back@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAXAEBUtagRECT@@@Z @ 0x1802D5500
 * Callers:
 *     _lambda_dca200d5c2344c5574b877877a4db59a_::operator() @ 0x1802D4704 (_lambda_dca200d5c2344c5574b877877a4db59a_--operator().c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<tagRECT>::push_back(__int64 a1, __int128 *a2)
{
  _BYTE *v3; // rdx
  char *result; // rax

  v3 = *(_BYTE **)(a1 + 8);
  if ( v3 == *(_BYTE **)(a1 + 16) )
    return std::vector<tagRECT>::_Emplace_reallocate<tagRECT const &>((const void **)a1, v3, a2);
  *(_OWORD *)v3 = *a2;
  *(_QWORD *)(a1 + 8) += 16LL;
  return result;
}
