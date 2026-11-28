/*
 * XREFs of PciEnableDisableHotPlugInterrupts @ 0x140014940
 * Callers:
 *     ExpressRootPortEnableInterrupts @ 0x14000FC60 (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortDisableInterrupts @ 0x14000FE70 (ExpressRootPortDisableInterrupts.c)
 *     ExpressDownstreamSwitchPortEnableInterrupts @ 0x140025CA4 (ExpressDownstreamSwitchPortEnableInterrupts.c)
 *     ExpressDownstreamSwitchPortDisableInterrupts @ 0x14003687C (ExpressDownstreamSwitchPortDisableInterrupts.c)
 *     PciBusAttemptPowerResetChildDevice @ 0x140073E50 (PciBusAttemptPowerResetChildDevice.c)
 * Callees:
 *     PciDebugDumpHotPlugAction @ 0x140014AB0 (PciDebugDumpHotPlugAction.c)
 *     PciCreateSlotInterruptsAction @ 0x140014D6C (PciCreateSlotInterruptsAction.c)
 *     PciCreateHotPlugAction @ 0x14001510C (PciCreateHotPlugAction.c)
 *     PciProcessHotPlugQueues @ 0x14001520C (PciProcessHotPlugQueues.c)
 *     PciAddCommandToAction @ 0x1400152C0 (PciAddCommandToAction.c)
 */

__int64 __fastcall PciEnableDisableHotPlugInterrupts(__int64 a1, unsigned __int8 a2)
{
  int v2; // esi
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  int v6; // r8d
  _QWORD *v7; // rax
  unsigned int i; // edi
  __int64 v9; // rbp
  _QWORD *v10; // rdx
  _QWORD *v11; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v14; // [rsp+70h] [rbp+8h] BYREF

  v2 = a2;
  v14 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  if ( (int)PciCreateHotPlugAction(a1, 0, 2, 0, 0LL, (__int64)&v14) >= 0 )
  {
    PciAddCommandToAction(v14, 4LL);
    v7 = *(_QWORD **)(a1 + 16);
    if ( *v7 != a1 + 8 )
LABEL_10:
      __fastfail(3u);
    *v5 = a1 + 8;
    v5[1] = v7;
    *v7 = v5;
    *(_QWORD *)(a1 + 16) = v5;
    PciDebugDumpHotPlugAction(v5, "PciEnableDisableHotPlugInterrupts(%d)", v6);
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 240); ++i )
  {
    v9 = 272LL * i;
    LOBYTE(v4) = v2;
    if ( (int)PciCreateSlotInterruptsAction(a1 + v9 + 248, v4, &v14) >= 0 )
    {
      v10 = *(_QWORD **)(a1 + 16);
      if ( *v10 != a1 + 8 )
        goto LABEL_10;
      v11 = v14;
      v14[1] = v10;
      *v11 = a1 + 8;
      *v10 = v11;
      *(_QWORD *)(a1 + 16) = v11;
      PciDebugDumpHotPlugAction(
        v11,
        "PciEnableDisableHotPlugInterrupts(%d) - slot: %x, state: %s",
        v2,
        *(_DWORD *)(a1 + v9 + 248),
        off_140040C10[*(int *)(a1 + v9 + 256)]);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PciProcessHotPlugQueues(a1);
  return 0LL;
}
