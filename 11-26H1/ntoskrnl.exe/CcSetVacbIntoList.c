/*
 * XREFs of CcSetVacbIntoList
 * Callers:
 *     CcGetVacbMiss
 *     CcSetVacbInFreeList
 * Callees:
 *     <none>
 */

__int64 __fastcall CcSetVacbIntoList(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  v2 = *a2;
  if ( *(__int64 **)(*a2 + 8) != a2 )
  {
    __fastfail(3u);
  }
  result = a1 + 16;
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 16) = v2;
  *(_QWORD *)(v2 + 8) = a1 + 16;
  *a2 = a1 + 16;
  return result;
}
