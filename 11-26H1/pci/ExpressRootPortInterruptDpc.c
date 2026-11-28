/*
 * XREFs of ExpressRootPortInterruptDpc @ 0x1400209E0
 * Callers:
 *     <none>
 * Callees:
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x1400118F0 (PciRootPmeEventDispatcherRegisterEvent.c)
 *     PciProcessHotPlugInterrupts @ 0x1400151C0 (PciProcessHotPlugInterrupts.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

void __fastcall ExpressRootPortInterruptDpc(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _IO_REMOVE_LOCK **v4; // rax
  struct _IO_REMOVE_LOCK *v6; // rbp
  volatile signed __int32 *v7; // rdi
  char v8; // si
  bool v9; // zf
  __int64 v10; // rcx
  __int128 SynchronizeContext; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+40h] [rbp-28h] BYREF

  v4 = *(struct _IO_REMOVE_LOCK ***)(a4 + 8);
  SynchronizeContext = 0LL;
  v12 = 0LL;
  v6 = *v4;
  if ( IoAcquireRemoveLockEx(*v4 + 1, (PVOID)0x74726F50, File, 1u, 0x20u) >= 0 )
  {
    v7 = (volatile signed __int32 *)(a4 + 2600);
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a4 + 2600), 0, 0);
    if ( (v8 & 8) != 0 )
      ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
    if ( (v8 & 4) != 0 )
    {
      _InterlockedAnd(v7, 0xFFFFFFFB);
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(a4 + 3080), CriticalWorkQueue);
    }
    if ( (v8 & 0x10) != 0 )
    {
      _InterlockedAnd(v7, 0xFFFFFFEF);
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(a4 + 2680), DelayedWorkQueue);
    }
    if ( (v8 & 1) != 0 )
      PciRootPmeEventDispatcherRegisterEvent(**(_QWORD **)(a4 + 8), 0, 1LL);
    if ( (v8 & 2) != 0 )
    {
      v9 = *(_DWORD *)(a4 + 2636) == 3;
      v10 = *(_QWORD *)(a4 + 2936);
      *((_QWORD *)&SynchronizeContext + 1) = *(_QWORD *)(a4 + 2576);
      *(_QWORD *)&SynchronizeContext = a4 + 2600;
      if ( v9 )
        v10 = *(_QWORD *)(v10 + 24);
      KeSynchronizeExecution(
        (PKINTERRUPT)v10,
        (PKSYNCHRONIZE_ROUTINE)ExpressBridgeGetHotPlugInterrupts,
        &SynchronizeContext);
      PciProcessHotPlugInterrupts(*(_QWORD *)(a4 + 2576), (__int64)&v12);
    }
    IoReleaseRemoveLockEx(v6 + 1, (PVOID)0x74726F50, 0x20u);
  }
}
