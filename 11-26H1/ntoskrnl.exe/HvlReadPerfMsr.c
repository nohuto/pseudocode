/*
 * XREFs of HvlReadPerfMsr
 * Callers:
 *     <none>
 * Callees:
 *     HvlpReadPerfRegister
 */

__int64 __fastcall HvlReadPerfMsr(unsigned int a1, unsigned int a2, _QWORD *a3)
{
  return HvlpReadPerfRegister(a1, a2 | 0x10000000000000LL, a3);
}
