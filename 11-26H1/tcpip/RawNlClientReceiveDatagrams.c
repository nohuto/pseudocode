/*
 * XREFs of RawNlClientReceiveDatagrams @ 0x1400050B0
 * Callers:
 *     <none>
 * Callees:
 *     RawReceiveDatagrams @ 0x1400050D0 (RawReceiveDatagrams.c)
 */

__int64 __fastcall RawNlClientReceiveDatagrams(_QWORD *a1)
{
  return RawReceiveDatagrams(*a1, a1[2]);
}
