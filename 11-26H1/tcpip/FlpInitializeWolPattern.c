/*
 * XREFs of FlpInitializeWolPattern @ 0x140126640
 * Callers:
 *     FlpSetDirectWolPattern @ 0x1401077B4 (FlpSetDirectWolPattern.c)
 *     FlpCreateTcpSynWolPattern @ 0x140108670 (FlpCreateTcpSynWolPattern.c)
 *     FlpAddL2UnicastWolPattern @ 0x1401AAD84 (FlpAddL2UnicastWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1401AAFEC (FlpAddLocalPortWolPattern.c)
 * Callees:
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall FlpInitializeWolPattern(ULONG *a1, ULONG a2, _RTL_BITMAP *a3, _QWORD *a4)
{
  unsigned __int64 v6; // rsi

  v6 = (((unsigned __int64)a2 + 31) >> 3) & 0xFFFFFFFC;
  memset(a1, 0, (unsigned int)v6 + a2 + 196);
  a1[43] = a2;
  *a1 = 12845696;
  a1[3] = 1;
  a1[2] = 0x10000000;
  a1[40] = a3 != 0LL ? 0xC4 : 0;
  a1[41] = a3 != 0LL ? v6 : 0;
  a1[42] = a4 != 0LL ? v6 + 196 : 0;
  a1[37] = 0;
  if ( a3 )
    RtlInitializeBitMap(a3, a1 + 49, 8 * v6);
  if ( a4 )
    *a4 = (char *)a1 + (unsigned int)v6 + 196;
}
