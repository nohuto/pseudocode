/*
 * XREFs of FlpUpdateWakeSlotStatisticWatermarks @ 0x1401378EC
 * Callers:
 *     FlpSetDirectTcpPattern @ 0x1401069EC (FlpSetDirectTcpPattern.c)
 *     FlpAddL2UnicastWolPattern @ 0x1401AAD84 (FlpAddL2UnicastWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1401AAFEC (FlpAddLocalPortWolPattern.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpUpdateWakeSlotStatisticWatermarks(unsigned int *a1)
{
  __int64 result; // rax
  unsigned int v2; // edx

  result = a1[256];
  v2 = a1[257];
  if ( (unsigned int)result + v2 > a1[258] )
  {
    a1[259] = result;
    a1[260] = v2;
    a1[258] = result + v2;
  }
  return result;
}
