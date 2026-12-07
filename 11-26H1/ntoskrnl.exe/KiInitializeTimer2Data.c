/*
 * XREFs of KiInitializeTimer2Data
 * Callers:
 *     KeInitializeTimerTable
 * Callees:
 *     <none>
 */

__int64 KiInitializeTimer2Data()
{
  __int64 v0; // rcx
  __int64 result; // rax

  v0 = 0LL;
  do
  {
    result = 3 * v0++;
    *((_QWORD *)&KiTimer2Collections + result) = 0LL;
    *((_QWORD *)&KiTimer2Collections + result + 1) = 0LL;
    *((_QWORD *)&KiTimer2Collections + result + 2) = -1LL;
  }
  while ( v0 != 7 );
  KiNextTimer2DueTime = -1LL;
  return result;
}
