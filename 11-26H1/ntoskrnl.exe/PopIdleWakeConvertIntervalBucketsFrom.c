/*
 * XREFs of PopIdleWakeConvertIntervalBucketsFrom
 * Callers:
 *     PopIdleWakeInitialize
 * Callees:
 *     PpmConvertTimeFrom
 */

void __fastcall PopIdleWakeConvertIntervalBucketsFrom(unsigned int a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rbx

  if ( a1 )
  {
    v8 = 0LL;
    do
    {
      *(_QWORD *)(a3 + 8 * v8) = PpmConvertTimeFrom(*(_QWORD *)(a2 + 8 * v8), a4);
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < a1 );
  }
}
