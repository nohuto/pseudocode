/*
 * XREFs of ExpressRootPortInterruptDpc @ 0x1C0016890
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     memset @ 0x1C0008400 (memset.c)
 *     PciProcessHotPlugInterrupts @ 0x1C0014864 (PciProcessHotPlugInterrupts.c)
 */

void __fastcall ExpressRootPortInterruptDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        char *SystemArgument2)
{
  char v5; // r15
  __int64 v6; // rdi
  struct _IO_REMOVE_LOCK *v7; // r14
  char v8; // bp
  __int64 v9; // rdi
  KIRQL v10; // al
  bool v11; // zf
  struct _KINTERRUPT *v12; // rcx
  _QWORD SynchronizeContext[4]; // [rsp+30h] [rbp-58h] BYREF

  v5 = 0;
  v6 = **((_QWORD **)SystemArgument2 + 1);
  v7 = (struct _IO_REMOVE_LOCK *)(v6 + 24);
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 24), (PVOID)0x74726F50, &File, 1u, 0x20u) >= 0 )
  {
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)SystemArgument2 + 330, 0, 0);
    if ( (v8 & 1) != 0 && IoAcquireRemoveLockEx(v7, (PVOID)0x20656D50, &File, 1u, 0x20u) >= 0 )
    {
      v9 = *(_QWORD *)(v6 + 88);
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v9 + 16) + 480LL));
      if ( !SystemArgument2[1377] )
      {
        v5 = 1;
        SystemArgument2[1377] = 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v9 + 16) + 480LL), v10);
      if ( v5 )
      {
        *((_DWORD *)SystemArgument2 + 350) = 1;
        ExInterlockedInsertTailList(
          (PLIST_ENTRY)(v9 + 1104),
          (PLIST_ENTRY)(SystemArgument2 + 1384),
          (PKSPIN_LOCK)(v9 + 1224));
        KeSetEvent((PRKEVENT)(v9 + 1232), 0, 0);
      }
    }
    if ( (v8 & 2) != 0 )
    {
      memset(SynchronizeContext, 0, sizeof(SynchronizeContext));
      v11 = *((_DWORD *)SystemArgument2 + 337) == 3;
      SynchronizeContext[1] = *((_QWORD *)SystemArgument2 + 162);
      SynchronizeContext[0] = SystemArgument2 + 1320;
      if ( v11 )
        v12 = *(struct _KINTERRUPT **)(*((_QWORD *)SystemArgument2 + 170) + 24LL);
      else
        v12 = (struct _KINTERRUPT *)*((_QWORD *)SystemArgument2 + 170);
      KeSynchronizeExecution(v12, (PKSYNCHRONIZE_ROUTINE)ExpressBridgeGetHotPlugInterrupts, SynchronizeContext);
      PciProcessHotPlugInterrupts(*((_QWORD *)SystemArgument2 + 162), (__int64)&SynchronizeContext[2]);
    }
    IoReleaseRemoveLockEx(v7, (PVOID)0x74726F50, 0x20u);
  }
}
