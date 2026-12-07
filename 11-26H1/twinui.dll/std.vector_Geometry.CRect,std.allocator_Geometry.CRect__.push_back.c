/*
 * XREFs of ?push_back@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QEAAXAEBUCRect@Geometry@@@Z
 * Callers:
 *     wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___
 * Callees:
 *     ??$_Emplace_reallocate@AEBUCRect@Geometry@@@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAPEAUCRect@Geometry@@QEAU23@AEBU23@@Z
 */

char *__fastcall std::vector<Geometry::CRect>::push_back(__int64 a1, __int128 *a2)
{
  _BYTE *v3; // rdx
  char *result; // rax

  v3 = *(_BYTE **)(a1 + 8);
  if ( v3 == *(_BYTE **)(a1 + 16) )
  {
    return std::vector<Geometry::CRect>::_Emplace_reallocate<Geometry::CRect const &>((const void **)a1, v3, a2);
  }
  *(_OWORD *)v3 = *a2;
  *(_QWORD *)(a1 + 8) += 16LL;
  return result;
}
