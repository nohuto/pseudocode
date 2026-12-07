/*
 * XREFs of CmpVolumeManagerInitialize
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     <none>
 */

__int64 *CmpVolumeManagerInitialize()
{
  __int64 *result; // rax

  result = &qword_140FD9450;
  CmpVolumeManager = 0LL;
  qword_140FD9458 = (__int64)&qword_140FD9450;
  qword_140FD9450 = (__int64)&qword_140FD9450;
  return result;
}
