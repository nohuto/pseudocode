/*
 * XREFs of PciEnableDisableHotPlugInterrupts
 * Callers:
 *     ExpressDownstreamSwitchPortDisableInterrupts
 *     ExpressDownstreamSwitchPortEnableInterrupts
 *     ExpressRootPortDisableInterrupts
 *     ExpressRootPortEnableInterrupts
 *     PciBusAttemptPowerResetChildDevice
 * Callees:
 *     PciAddCommandToAction
 *     PciCreateHotPlugAction
 *     PciCreateSlotInterruptsAction
 *     PciDebugDumpHotPlugAction
 *     PciProcessHotPlugQueues
 */

__int64 __fastcall PciEnableDisableHotPlugInterrupts(__int64 a1, unsigned __int8 a2)
{
  unsigned int v2; // esi
  _QWORD *v4; // rcx
  int v5; // r8d
  _QWORD *v6; // rax
  unsigned int i; // edi
  __int64 v8; // rbp
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v13; // [rsp+70h] [rbp+8h] BYREF

  v2 = a2;
  v13 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  if ( (int)PciCreateHotPlugAction(a1, 0LL, 2, 0LL, 0LL, &v13) >= 0 )
  {
    PciAddCommandToAction((__int64)v13, 4, v2);
    v6 = *(_QWORD **)(a1 + 16);
    if ( *v6 != a1 + 8 )
    {
LABEL_10:
      __fastfail(3u);
    }
    *v4 = a1 + 8;
    v4[1] = v6;
    *v6 = v4;
    *(_QWORD *)(a1 + 16) = v4;
    PciDebugDumpHotPlugAction((__int64)v4, "PciEnableDisableHotPlugInterrupts(%d)", v5);
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 240); ++i )
  {
    v8 = 272LL * i;
    if ( (int)PciCreateSlotInterruptsAction(a1 + v8 + 248, v2, (__int64 *)&v13) >= 0 )
    {
      v9 = *(_QWORD **)(a1 + 16);
      if ( *v9 != a1 + 8 )
      {
        goto LABEL_10;
      }
      v10 = v13;
      v13[1] = v9;
      *v10 = a1 + 8;
      *v9 = v10;
      *(_QWORD *)(a1 + 16) = v10;
      PciDebugDumpHotPlugAction(
        (__int64)v10,
        "PciEnableDisableHotPlugInterrupts(%d) - slot: %x, state: %s",
        v2,
        *(_DWORD *)(a1 + v8 + 248),
        off_140040C10[*(int *)(a1 + v8 + 256)]);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PciProcessHotPlugQueues(a1);
  return 0LL;
}
