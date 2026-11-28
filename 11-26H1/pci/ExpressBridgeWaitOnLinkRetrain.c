/*
 * XREFs of ExpressBridgeWaitOnLinkRetrain @ 0x14001CA50
 * Callers:
 *     ExpressBridgeTriggerLinkRetrain @ 0x140009548 (ExpressBridgeTriggerLinkRetrain.c)
 *     PciLinkConfigInterfaceSetMaximumLinkBandwidth @ 0x140038740 (PciLinkConfigInterfaceSetMaximumLinkBandwidth.c)
 * Callees:
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

char __fastcall ExpressBridgeWaitOnLinkRetrain(__int64 a1)
{
  __int64 v1; // rdx
  unsigned __int8 *v2; // rsi
  unsigned int v4; // ebx
  KIRQL CurrentIrql; // al
  __int64 v6; // rcx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v2 = (unsigned __int8 *)(a1 + 2512);
  v8 = 0LL;
  v4 = 0;
  while ( 1 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(*(_QWORD *)v1 + 136LL),
      *(_DWORD *)(v1 + 8),
      v2,
      *(unsigned __int8 *)(v1 + 929) + 18,
      2u);
    if ( (*(_WORD *)(a1 + 2512) & 0x800) == 0 )
      break;
    CurrentIrql = KeGetCurrentIrql();
    v6 = *(_QWORD *)(a1 + 8);
    if ( CurrentIrql )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(v6 + 1032))(*(_QWORD *)(v6 + 1040), 100LL);
    }
    else
    {
      v8 = 100LL;
      (*(void (__fastcall **)(_QWORD, __int64 *))(v6 + 1024))(*(_QWORD *)(v6 + 1040), &v8);
    }
    v4 += 100;
    if ( v4 >= 0x258 )
      return 0;
    v1 = *(_QWORD *)(a1 + 8);
  }
  return 1;
}
