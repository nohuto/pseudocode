/*
 * XREFs of InetNlNotifyDetachProvider
 * Callers:
 *     <none>
 * Callees:
 *     _InetDeleteAf
 */

__int64 __fastcall InetNlNotifyDetachProvider(__int64 a1, __int64 a2, __int64 a3)
{
  InetDeleteAf(a1, a2, a3);
  return 259LL;
}
