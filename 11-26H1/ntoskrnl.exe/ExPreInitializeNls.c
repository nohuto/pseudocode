/*
 * XREFs of ExPreInitializeNls
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     <none>
 */

__int64 ExPreInitializeNls()
{
  if ( InitNlsTableBase )
  {
    _InterlockedExchange64(&qword_140FCADF0, InitNlsTableBase + 4);
    _InterlockedExchange64(&qword_140FCADF8, InitNlsTableBase + 2 * (*(unsigned __int16 *)(InitNlsTableBase + 2) + 2LL));
    qword_140FCADE8 = InitNlsTableBase;
  }
  return 0LL;
}
