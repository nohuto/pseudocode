/*
 * XREFs of ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0012610
 * Callers:
 *     <none>
 * Callees:
 *     PciReadSlotConfig @ 0x1C0004F70 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C00051B0 (PciWriteSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C000CC78 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C000CCEC (PciBridgeDeassertSecondaryReset.c)
 */

void __fastcall ExpressBridgeExecuteHotPlugCommandsWorker(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  __int64 v2; // r15
  __int64 v3; // r12
  int v4; // ebx
  unsigned int **v5; // rax
  unsigned int *v6; // r14
  __int64 v7; // rdi
  int v8; // ebx
  _WORD *v9; // rsi
  __int16 v10; // ax
  KIRQL v11; // al
  __int64 v12; // rcx
  KIRQL v13; // bl
  __int16 v14; // [rsp+58h] [rbp+10h] BYREF

  v2 = *Context;
  v3 = Context[2];
  v4 = *((_DWORD *)Context + 2);
  v5 = *(unsigned int ***)(*Context + 16LL);
  v6 = *v5;
  v7 = *((_QWORD *)*v5 + 84);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)*v5 + 144LL), Executive, 0, 0, 0LL);
  v8 = v4 - 1;
  if ( v8 )
  {
    if ( v8 == 4 && ((*(_DWORD *)v7 - 4) & 0xFFFFFFFD) == 0 )
    {
      v9 = (_WORD *)(v7 + 1256);
      if ( (v6[166] & 0x400) != 0 )
        PciBridgeAssertSecondaryReset(v6);
      if ( (_DWORD)v3 )
        *v9 &= ~0x10u;
      else
        *v9 |= 0x10u;
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(v7 + 8) + 56LL),
        *(_DWORD *)(*(_QWORD *)(v7 + 8) + 8LL),
        v7 + 1256,
        *(unsigned __int8 *)(*(_QWORD *)(v7 + 8) + 669LL) + 16,
        2);
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v7 + 8) + 688LL))(
        *(_QWORD *)(*(_QWORD *)(v7 + 8) + 696LL),
        1000LL);
      if ( (v6[166] & 0x400) != 0 )
        PciBridgeDeassertSecondaryReset(v6);
    }
  }
  else
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v7 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(v7 + 8) + 8LL),
      &v14,
      *(unsigned __int8 *)(*(_QWORD *)(v7 + 8) + 669LL) + 24,
      2u);
    if ( (_DWORD)v3 )
    {
      if ( (v14 & 0x400) == 0 )
        goto LABEL_17;
      v10 = v14 & 0xFBFF;
    }
    else
    {
      if ( (v14 & 0x400) != 0 )
        goto LABEL_17;
      v10 = v14 | 0x400;
    }
    v14 = v10;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(v7 + 8) + 56LL),
      *(_DWORD *)(*(_QWORD *)(v7 + 8) + 8LL),
      (__int64)&v14,
      *(unsigned __int8 *)(*(_QWORD *)(v7 + 8) + 669LL) + 24,
      2);
  }
LABEL_17:
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v2 + 16) + 168LL));
  v12 = *(_QWORD *)(v2 + 16);
  v13 = v11;
  if ( !*(_BYTE *)(v12 + 176) )
    KeSetTimer((PKTIMER)(v12 + 40), (LARGE_INTEGER)-10000000LL, (PKDPC)(v12 + 104));
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v2 + 16) + 168LL), v13);
  KeSetTimer((PKTIMER)(v7 + 1088), (LARGE_INTEGER)-1000000LL, (PKDPC)(v7 + 1152));
}
