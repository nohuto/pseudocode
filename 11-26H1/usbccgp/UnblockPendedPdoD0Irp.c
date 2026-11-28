/*
 * XREFs of UnblockPendedPdoD0Irp @ 0x140009514
 * Callers:
 *     UnblockAllPendedPdoD0Irps @ 0x140006FD4 (UnblockAllPendedPdoD0Irps.c)
 * Callees:
 *     EnableIdleTimer @ 0x140007CA0 (EnableIdleTimer.c)
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UnblockPendedPdoD0Irp(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(__int64, __int64, _QWORD); // rbp
  __int64 v4; // r14
  unsigned int v6; // esi

  v2 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a1 + 360);
  v4 = *(_QWORD *)(a1 + 336);
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  v6 = *(_DWORD *)(a2 + 4) != 1 ? 0xC000009C : 0;
  if ( !KeGetCurrentIrql() )
    EnableIdleTimer(a2, 1);
  return v2(a1, v4, v6);
}
