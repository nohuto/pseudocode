/*
 * XREFs of ExpressDownstreamSwitchPortInterruptDpc @ 0x1C0015DA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     memset @ 0x1C0008400 (memset.c)
 *     PciProcessHotPlugInterrupts @ 0x1C0014864 (PciProcessHotPlugInterrupts.c)
 */

void __fastcall ExpressDownstreamSwitchPortInterruptDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        char *SystemArgument2)
{
  __int64 v5; // rsi
  struct _KINTERRUPT *v6; // rcx
  _QWORD SynchronizeContext[4]; // [rsp+30h] [rbp-38h] BYREF

  v5 = **((_QWORD **)SystemArgument2 + 1);
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 24), (PVOID)0x74726F50, &File, 1u, 0x20u) >= 0 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2 + 330, 0, 0) & 2) != 0 )
    {
      memset(SynchronizeContext, 0, sizeof(SynchronizeContext));
      v6 = (struct _KINTERRUPT *)*((_QWORD *)SystemArgument2 + 171);
      SynchronizeContext[1] = *((_QWORD *)SystemArgument2 + 162);
      SynchronizeContext[0] = SystemArgument2 + 1320;
      KeSynchronizeExecution(v6, (PKSYNCHRONIZE_ROUTINE)ExpressBridgeGetHotPlugInterrupts, SynchronizeContext);
      PciProcessHotPlugInterrupts(*((_QWORD *)SystemArgument2 + 162), (__int64)&SynchronizeContext[2]);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 24), (PVOID)0x74726F50, 0x20u);
  }
}
