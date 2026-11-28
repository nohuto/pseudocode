/*
 * XREFs of ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1400324E0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     PciBridgeAssertSecondaryReset @ 0x140021014 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x140021098 (PciBridgeDeassertSecondaryReset.c)
 *     PciEnableDisableLink @ 0x14002A0E8 (PciEnableDisableLink.c)
 */

void __fastcall ExpressBridgeExecuteHotPlugCommandsWorker(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  __int64 v2; // rbp
  __int64 v3; // r14
  int v4; // ebx
  __int64 *v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rdi
  int v8; // ebx
  __int16 v9; // ax
  KIRQL v10; // al
  __int64 v11; // rcx
  KIRQL v12; // bl
  __int16 v13; // [rsp+58h] [rbp+10h] BYREF

  v2 = *Context;
  v3 = Context[2];
  v4 = *((_DWORD *)Context + 2);
  v13 = 0;
  v5 = *(__int64 **)(v2 + 16);
  v6 = *v5;
  v7 = *(_QWORD *)(*v5 + 1008);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)*v5 + 224LL), Executive, 0, 0, 0LL);
  v8 = v4 - 1;
  if ( v8 )
  {
    if ( v8 == 4 && (*(_DWORD *)v7 == 4 || *(_DWORD *)v7 == 6) )
    {
      if ( (*(_DWORD *)(v6 + 920) & 0x400LL) != 0 )
        PciBridgeAssertSecondaryReset((__int64 *)v6);
      PciEnableDisableLink(v7, (_DWORD)v3 == 0);
      if ( (*(_DWORD *)(v6 + 920) & 0x400LL) != 0 )
        PciBridgeDeassertSecondaryReset((__int64 *)v6);
    }
  }
  else
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v7 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(v7 + 8) + 8LL),
      (unsigned __int8 *)&v13,
      *(unsigned __int8 *)(*(_QWORD *)(v7 + 8) + 929LL) + 24,
      2u);
    if ( (_DWORD)v3 )
    {
      if ( (v13 & 0x400) == 0 )
        goto LABEL_15;
      v9 = v13 & 0xFBFF;
    }
    else
    {
      if ( (v13 & 0x400) != 0 )
        goto LABEL_15;
      v9 = v13 | 0x400;
    }
    v13 = v9;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v7 + 8) + 136LL),
      *(_DWORD *)(*(_QWORD *)(v7 + 8) + 8LL),
      (unsigned __int8 *)&v13,
      *(unsigned __int8 *)(*(_QWORD *)(v7 + 8) + 929LL) + 24,
      2u);
  }
LABEL_15:
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v2 + 16) + 168LL));
  v11 = *(_QWORD *)(v2 + 16);
  v12 = v10;
  if ( !*(_BYTE *)(v11 + 176) )
    KeSetTimer((PKTIMER)(v11 + 40), (LARGE_INTEGER)-10000000LL, (PKDPC)(v11 + 104));
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v2 + 16) + 168LL), v12);
  KeSetTimer((PKTIMER)(v7 + 2320), (LARGE_INTEGER)-1000000LL, (PKDPC)(v7 + 2384));
}
