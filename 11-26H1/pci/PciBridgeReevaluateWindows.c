/*
 * XREFs of PciBridgeReevaluateWindows @ 0x14007251C
 * Callers:
 *     PciProcessBus @ 0x14009E444 (PciProcessBus.c)
 * Callees:
 *     Feature_Servicing_PciDisableNonStopRebalance__private_IsEnabledDeviceUsageNoInline @ 0x140027474 (Feature_Servicing_PciDisableNonStopRebalance__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall PciBridgeReevaluateWindows(__int64 a1)
{
  char v2; // di

  v2 = 0;
  if ( *(_BYTE *)(a1 + 240) )
  {
    *(_BYTE *)(a1 + 240) = 0;
    v2 = 1;
    *(_QWORD *)(a1 + 248) = 4096LL;
    *(_QWORD *)(a1 + 256) = 4096LL;
  }
  if ( *(_BYTE *)(a1 + 400) )
  {
    *(_BYTE *)(a1 + 400) = 0;
    v2 = 1;
    *(_QWORD *)(a1 + 408) = 4096LL;
    *(_QWORD *)(a1 + 416) = 4096LL;
  }
  if ( *(_BYTE *)(a1 + 176) )
  {
    *(_BYTE *)(a1 + 176) = 0;
    v2 = 1;
    *(_QWORD *)(a1 + 184) = 0x100000LL;
    *(_QWORD *)(a1 + 192) = 0x100000LL;
  }
  if ( *(_BYTE *)(a1 + 336) )
  {
    *(_BYTE *)(a1 + 336) = 0;
    v2 = 1;
    *(_QWORD *)(a1 + 344) = 0x100000LL;
    *(_QWORD *)(a1 + 352) = 0x100000LL;
  }
  if ( *(_BYTE *)(a1 + 208) )
  {
    *(_BYTE *)(a1 + 208) = 0;
    v2 = 1;
    *(_QWORD *)(a1 + 216) = 0x100000LL;
    *(_QWORD *)(a1 + 224) = 0x100000LL;
  }
  if ( *(_BYTE *)(a1 + 368) )
  {
    *(_BYTE *)(a1 + 368) = 0;
    v2 = 1;
    *(_QWORD *)(a1 + 376) = 0x100000LL;
    *(_QWORD *)(a1 + 384) = 0x100000LL;
  }
  if ( !(unsigned int)Feature_Servicing_PciDisableNonStopRebalance__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v2 )
    {
      _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)a1 + 1112LL), 0x100000uLL);
      IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(*(_QWORD *)a1 + 312LL));
    }
  }
}
