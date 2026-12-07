/*
 * XREFs of CmpInitializeGlobalKeyLockTracker
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     <none>
 */

__int64 *CmpInitializeGlobalKeyLockTracker()
{
  __int64 *result; // rax

  result = &qword_140EFA448;
  CmpKeyLockTracker = 0LL;
  qword_140EFA450 = (__int64)&qword_140EFA448;
  qword_140EFA448 = (__int64)&qword_140EFA448;
  return result;
}
