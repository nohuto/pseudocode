/*
 * XREFs of ExpCloseWorkerFactory
 * Callers:
 *     <none>
 * Callees:
 *     ExpShutdownWorkerFactory
 */

char __fastcall ExpCloseWorkerFactory(__int64 a1, ULONG_PTR a2, __int64 a3, __int64 a4)
{
  char result; // al

  if ( a4 == 1 )
  {
    return ExpShutdownWorkerFactory(a2);
  }
  return result;
}
