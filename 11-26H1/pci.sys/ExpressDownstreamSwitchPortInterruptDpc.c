/*
 * XREFs of ExpressDownstreamSwitchPortInterruptDpc
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     PciProcessHotPlugInterrupts
 */

void __fastcall ExpressDownstreamSwitchPortInterruptDpc(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IO_REMOVE_LOCK **v4; // rax
  _IO_REMOVE_LOCK *v6; // rbp
  char v7; // si
  _KINTERRUPT *v8; // rcx
  __int128 SynchronizeContext; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF

  v4 = *(_IO_REMOVE_LOCK ***)(a4 + 8);
  SynchronizeContext = 0LL;
  v10 = 0LL;
  v6 = *v4;
  if ( IoAcquireRemoveLockEx(*v4 + 1, (PVOID)0x74726F50, File, 1u, 0x20u) >= 0 )
  {
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(a4 + 2600), 0, 0);
    if ( (v7 & 8) != 0 )
    {
      ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
    }
    if ( (v7 & 0x10) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a4 + 2600), 0xFFFFFFEF);
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(a4 + 2680), DelayedWorkQueue);
    }
    if ( (v7 & 2) != 0 )
    {
      v8 = *(_KINTERRUPT **)(a4 + 2944);
      *((_QWORD *)&SynchronizeContext + 1) = *(_QWORD *)(a4 + 2576);
      *(_QWORD *)&SynchronizeContext = a4 + 2600;
      KeSynchronizeExecution(v8, (PKSYNCHRONIZE_ROUTINE)ExpressBridgeGetHotPlugInterrupts, &SynchronizeContext);
      PciProcessHotPlugInterrupts(*(_QWORD *)(a4 + 2576), (__int64)&v10);
    }
    IoReleaseRemoveLockEx(v6 + 1, (PVOID)0x74726F50, 0x20u);
  }
}
