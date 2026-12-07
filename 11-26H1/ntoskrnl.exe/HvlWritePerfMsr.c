/*
 * XREFs of HvlWritePerfMsr
 * Callers:
 *     <none>
 * Callees:
 *     HvlpWritePerfRegister
 */

__int64 __fastcall HvlWritePerfMsr(unsigned int a1, unsigned int a2, __int64 a3, __int64 a4)
{
  return HvlpWritePerfRegister(a1, a2 | 0x10000000000000LL, a3, a4);
}
