/*
 * XREFs of EfspIsAesKeyValid
 * Callers:
 *     EfsSameContext
 * Callees:
 *     EfspTraceLogAssert
 */

__int64 __fastcall EfspIsAesKeyValid(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rax

  if ( a1 && (v2 = *(_QWORD *)(a1 + 8)) != 0 && v2 != -1 )
  {
    *a2 = 1;
    return 0LL;
  }
  else
  {
    *a2 = 0;
    EfspTraceLogAssert(a1, 6, 845LL, 0xC00000E5);
    return 3221225701LL;
  }
}
