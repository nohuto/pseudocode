/*
 * XREFs of FlpEtNotify
 * Callers:
 *     FlpEtAddEndpoint
 *     FlpEtDereferenceEndpoint
 * Callees:
 *     FlTunnelNotifyChange
 */

void __fastcall FlpEtNotify(__int64 a1, __int64 a2)
{
  _QWORD v2[5]; // [rsp+20h] [rbp-28h] BYREF

  v2[0] = 1LL;
  v2[1] = &Fl6tTunnelReadOnlyDynamic;
  v2[2] = 8LL;
  FlTunnelNotifyChange(a1, a2, (__int64)v2);
}
