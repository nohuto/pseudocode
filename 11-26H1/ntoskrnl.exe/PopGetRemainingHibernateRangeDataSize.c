/*
 * XREFs of PopGetRemainingHibernateRangeDataSize
 * Callers:
 *     PopRequestWrite
 *     PopWriteHiberPages
 * Callees:
 *     RtlFindNextForwardRunClear
 *     RtlNumberOfClearBits
 */

__int64 __fastcall PopGetRemainingHibernateRangeDataSize(__int64 a1)
{
  _QWORD *v1; // rdx
  _QWORD *v2; // r8
  __int64 v4; // rbx
  __int64 v5; // rcx
  ULONG v6; // edx
  __int64 v7; // rbp
  ULONG NextForwardRunClear; // eax
  ULONG StartingRunIndex; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD **)(a1 + 120);
  v2 = (_QWORD *)(a1 + 80);
  StartingRunIndex = 0;
  v4 = 0LL;
  while ( v1 != v2 )
  {
    v5 = v1[4] - v1[3];
    v1 = (_QWORD *)*v1;
    v4 += v5 << 12;
    *(_QWORD *)(a1 + 120) = v1;
  }
  v6 = *(_DWORD *)(a1 + 128);
  do
  {
    v7 = v4;
    NextForwardRunClear = RtlFindNextForwardRunClear(*(PRTL_BITMAP *)(a1 + 112), v6, &StartingRunIndex);
    v6 = NextForwardRunClear + StartingRunIndex;
    v4 += (unsigned __int64)NextForwardRunClear << 12;
  }
  while ( NextForwardRunClear );
  if ( *(_QWORD *)(a1 + 112) == a1 + 48 )
  {
    return v7 + ((NextForwardRunClear + (unsigned __int64)RtlNumberOfClearBits((PRTL_BITMAP)(a1 + 64))) << 12);
  }
  return v4;
}
