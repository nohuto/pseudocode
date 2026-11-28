/*
 * XREFs of FlpEtNotify @ 0x140112B08
 * Callers:
 *     FlpEtAddEndpoint @ 0x1400B4B78 (FlpEtAddEndpoint.c)
 *     FlpEtDereferenceEndpoint @ 0x140112A88 (FlpEtDereferenceEndpoint.c)
 * Callees:
 *     FlTunnelNotifyChange @ 0x140112B40 (FlTunnelNotifyChange.c)
 */

__int64 __fastcall FlpEtNotify(__int64 a1, __int64 a2)
{
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v3[0] = 1LL;
  v3[1] = &Fl6tTunnelReadOnlyDynamic;
  v3[2] = 8LL;
  return FlTunnelNotifyChange(a1, a2, v3);
}
