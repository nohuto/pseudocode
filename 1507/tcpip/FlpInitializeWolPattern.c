/*
 * XREFs of FlpInitializeWolPattern @ 0x1C0098EE8
 * Callers:
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C009528C (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpSetDirectWolPattern @ 0x1C009548C (FlpSetDirectWolPattern.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C0095560 (FlpCreateTcpSynWolPattern.c)
 *     FlpSetWolPattern @ 0x1C0098888 (FlpSetWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01825F8 (FlpAddLocalPortWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C0182858 (FlpCreateTcpWolPattern.c)
 *     FlpGenerateWolPatternForAddress @ 0x1C018432C (FlpGenerateWolPatternForAddress.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 */

void __fastcall FlpInitializeWolPattern(ULONG *a1, unsigned int a2, _RTL_BITMAP *a3, _QWORD *a4)
{
  __int64 v4; // rbp
  unsigned __int8 v8; // di
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r8

  v4 = a2;
  v8 = (((unsigned __int64)a2 + 31) >> 3) & 0xFC;
  memset(a1, 0, (((unsigned __int64)(v4 + 31) >> 3) & 0xFC) + (int)v4 + 196);
  if ( a4 )
    v9 = (((unsigned __int64)(v4 + 31) >> 3) & 0xFC) + 196;
  else
    LODWORD(v9) = 0;
  if ( a3 )
    v10 = ((unsigned __int64)(v4 + 31) >> 3) & 0xFC;
  else
    LODWORD(v10) = 0;
  *a1 = 12845696;
  a1[3] = 1;
  a1[2] = 0x10000000;
  a1[41] = v10;
  a1[42] = v9;
  a1[40] = a3 != 0LL ? 0xC4 : 0;
  a1[43] = v4;
  a1[37] = 0;
  if ( a3 )
    RtlInitializeBitMap(a3, a1 + 49, 8 * v8);
  if ( a4 )
    *a4 = (char *)a1 + (((unsigned __int64)(v4 + 31) >> 3) & 0xFC) + 196;
}
