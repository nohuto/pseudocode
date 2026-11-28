/*
 * XREFs of sub_1805DC15E @ 0x1805DC15E
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@D@std@@YAPEAD_KPEAD@Z @ 0x1805DBFE0 (--$_Allocate@D@std@@YAPEAD_KPEAD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1805DC15E(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a2 + 88) = v2;
  *(_QWORD *)(a2 + 32) = std::_Allocate<char>((DirectUI *)(v2 + 1));
  return &loc_1805DC0F3;
}
