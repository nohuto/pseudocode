/*
 * XREFs of PciBridgeAssertSecondaryReset @ 0x1C000CC78
 * Callers:
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0012610 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     PciAttemptDeviceReset @ 0x1C0048AD8 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0004F70 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C00051B0 (PciWriteSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciBridgeAssertSecondaryReset(unsigned int *a1)
{
  __int64 v2; // rcx
  __int16 v4; // [rsp+40h] [rbp+8h] BYREF

  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)a1 + 56LL), a1[2], &v4, 0x3Eu, 2u);
  v2 = *(_QWORD *)a1;
  v4 |= 0x40u;
  PciWriteSlotConfig(*(_QWORD *)(v2 + 56), a1[2], (__int64)&v4, 0x3Eu, 2);
  return (*((__int64 (__fastcall **)(_QWORD, __int64))a1 + 86))(*((_QWORD *)a1 + 87), 100LL);
}
