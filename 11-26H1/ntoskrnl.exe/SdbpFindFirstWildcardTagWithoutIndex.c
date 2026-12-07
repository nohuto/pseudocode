/*
 * XREFs of SdbpFindFirstWildcardTagWithoutIndex
 * Callers:
 *     SdbGetDatabaseMatchEx
 * Callees:
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbpFindFirstNamedTagHelper
 */

__int64 __fastcall SdbpFindFirstWildcardTagWithoutIndex(
        _RTL_RUN_ONCE *a1,
        __int16 a2,
        __int16 a3,
        wchar_t *a4,
        __int64 a5)
{
  __int64 result; // rax

  *(_OWORD *)a5 = 0LL;
  *(_OWORD *)(a5 + 16) = 0LL;
  *(_QWORD *)(a5 + 32) = 0LL;
  if ( (unsigned int)SdbFindFirstTag((__int64)a1, 0, 28673) )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpFindFirstWildcardTagWithoutIndex", 5814LL, (__int64)"No DATABASE tag found");
    return 0LL;
  }
  else
  {
    *(_QWORD *)(a5 + 32) = a4;
    *(_WORD *)(a5 + 12) = a3;
    result = SdbpFindFirstNamedTagHelper(a1, 0, a2, a3, a4, 1);
    *(_DWORD *)(a5 + 4) = result;
  }
  return result;
}
