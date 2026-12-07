/*
 * XREFs of ?LogLongAddFailure@@YAXJJAEAH@Z
 * Callers:
 *     bCvtPts
 * Callees:
 *     ?EngTraceLoggingWrite@@YAXPEBD_K111@Z
 */

void __fastcall LogLongAddFailure(int a1, int a2, int *a3)
{
  if ( (unsigned __int64)(a2 + (__int64)a1 + 0x80000000LL) > 0xFFFFFFFF )
  {
    EngTraceLoggingWrite("EMathUNCL", 1LL, 0LL, 0LL, 0LL);
    *a3 = 0;
  }
}
