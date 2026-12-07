/*
 * XREFs of RaidAdapterRestartGateway
 * Callers:
 *     RaidAdapterRestartQueues
 *     RaidStartIoPacket
 *     RaidStartNextIoPacket
 *     RaidUnitRestartQueue
 *     StorPortAdapterActiveCondition
 *     StorPortUnitActiveConditionStep1
 * Callees:
 *     _guard_dispatch_icall
 *     StorNextIoGatewayItem
 */

KSPIN_LOCK __fastcall RaidAdapterRestartGateway(__int64 SpinLock)
{
  KSPIN_LOCK result; // rax
  __int64 v3; // rcx
  __int128 v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]
  int v6; // [rsp+48h] [rbp-10h]

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  while ( 1 )
  {
    result = StorNextIoGatewayItem(SpinLock, &v4);
    if ( !result )
    {
      break;
    }
    v3 = *(_QWORD *)(*(_QWORD *)(result - 120 + 184) + 32LL);
    (*(void (__fastcall **)(_QWORD, KSPIN_LOCK, __int128 *, _QWORD))(v3 + 712))(
      *(_QWORD *)(v3 + 704),
      result - 120,
      &v4,
      0LL);
  }
  return result;
}
