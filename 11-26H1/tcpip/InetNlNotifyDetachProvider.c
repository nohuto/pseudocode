/*
 * XREFs of InetNlNotifyDetachProvider @ 0x1401C4160
 * Callers:
 *     <none>
 * Callees:
 *     _InetDeleteAf @ 0x1401C3424 (_InetDeleteAf.c)
 */

__int64 __fastcall InetNlNotifyDetachProvider(__int64 a1, __int64 a2, __int64 a3)
{
  InetDeleteAf(a1, a2, a3);
  return 259LL;
}
