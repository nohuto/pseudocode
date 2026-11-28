/*
 * XREFs of ExpressLinkDisableL0sL1State @ 0x1C00055A8
 * Callers:
 *     ExpressBridgeProcessLinkForPowerManagement @ 0x1C0036BB0 (ExpressBridgeProcessLinkForPowerManagement.c)
 *     ExpressLinkPowerSchemeCallback @ 0x1C0037740 (ExpressLinkPowerSchemeCallback.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciWriteSlotConfig @ 0x1C00051B0 (PciWriteSlotConfig.c)
 */

__int64 __fastcall ExpressLinkDisableL0sL1State(__int64 a1)
{
  struct _KEVENT *v2; // rbx
  struct _KEVENT *v3; // r14
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v6; // rsi
  struct _KEVENT *v8; // [rsp+50h] [rbp+8h]

  v2 = **(struct _KEVENT ***)(a1 + 8);
  if ( ((*(_DWORD *)a1 - 4) & 0xFFFFFFFD) == 0 )
  {
    KeEnterCriticalRegion();
    v3 = v2 + 5;
    v8 = v2 + 5;
    KeWaitForSingleObject(&v2[5], Executive, 0, 0, 0LL);
    Flink = v2[4].Header.WaitListHead.Flink;
    if ( Flink )
    {
      do
      {
        if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)&Flink[6], 0LL, &File, 1u, 0x20u) >= 0 )
        {
          Blink = Flink[8].Blink;
          if ( Blink )
          {
            v6 = Blink[4].Blink;
            if ( v6 )
            {
              LOWORD(v6->Blink) &= 0xFFFCu;
              PciWriteDeviceConfig((__int64)Blink->Blink, (__int64)&v6->Blink, LOBYTE(Blink->Blink[3].Blink) + 16, 2);
              WORD2(v6[1].Flink) = 0;
            }
          }
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&Flink[6], 0LL, 0x20u);
        }
        Flink = Flink[5].Blink;
      }
      while ( Flink );
      v3 = v8;
    }
    *(_WORD *)(a1 + 1256) &= 0xFFFCu;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a1 + 1256,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 16,
      2);
    *(_WORD *)(a1 + 1268) = 0;
    KeSetEvent(v3, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
