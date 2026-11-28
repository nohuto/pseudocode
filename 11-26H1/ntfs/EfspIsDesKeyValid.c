/*
 * XREFs of EfspIsDesKeyValid @ 0x14011C180
 * Callers:
 *     EfsSameContext @ 0x1401F4234 (EfsSameContext.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspIsDesKeyValid(__int64 a1, _BYTE *a2)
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
    EfspTraceLogAssert(a1, 6LL, 992LL, 3221225701LL);
    return 3221225701LL;
  }
}
