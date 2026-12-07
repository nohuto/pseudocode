/*
 * XREFs of KeRcuSynchronize
 * Callers:
 *     <none>
 * Callees:
 *     KeInitializeGate
 *     KeWaitForGate
 *     KiRcuStartGracePeriod
 */

void KeRcuSynchronize(void)
{
  __int128 v0; // [rsp+20h] [rbp-58h] BYREF
  __int64 v1; // [rsp+30h] [rbp-48h]
  __int64 v2; // [rsp+38h] [rbp-40h] BYREF
  __int128 v3; // [rsp+40h] [rbp-38h]
  __int64 v4; // [rsp+50h] [rbp-28h]
  __int128 *v5; // [rsp+58h] [rbp-20h]
  __int64 v6; // [rsp+60h] [rbp-18h]

  v2 = 0LL;
  v3 = 0LL;
  v6 = 0LL;
  v0 = 0LL;
  v1 = 0LL;
  v5 = &v0;
  v4 = 6LL;
  KeInitializeGate((__int64)&v0, 0);
  KiRcuStartGracePeriod(&v2);
  KeWaitForGate((__int64)&v0, 42, 0);
}
