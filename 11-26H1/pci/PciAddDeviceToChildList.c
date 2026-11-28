/*
 * XREFs of PciAddDeviceToChildList @ 0x1400AA628
 * Callers:
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 * Callees:
 *     PciDeviceIsInHigherSlot @ 0x140020FDC (PciDeviceIsInHigherSlot.c)
 */

void __fastcall PciAddDeviceToChildList(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // r9
  __int64 v4; // r10
  __int64 v5; // r11
  __int64 v6; // r11
  __int64 i; // rdx
  __int64 v8; // rdx

  *(_QWORD *)(a1 + 152) = 0LL;
  if ( *(_QWORD *)(a2 + 184) )
  {
    if ( PciDeviceIsInHigherSlot(a1, *(_QWORD *)(a2 + 192)) )
    {
      *(_QWORD *)(v2 + 152) = v3;
LABEL_11:
      *(_QWORD *)(v4 + 192) = v3;
      return;
    }
    if ( PciDeviceIsInHigherSlot(v5, v3) )
    {
      *(_QWORD *)(v3 + 152) = v6;
      *(_QWORD *)(v4 + 184) = v3;
      return;
    }
    for ( i = *(_QWORD *)(v6 + 152); i && PciDeviceIsInHigherSlot(v3, i); i = *(_QWORD *)(v8 + 152) )
      v6 = v8;
    *(_QWORD *)(v3 + 152) = *(_QWORD *)(v6 + 152);
    *(_QWORD *)(v6 + 152) = v3;
    if ( *(_QWORD *)(v4 + 192) == v6 )
      goto LABEL_11;
  }
  else
  {
    *(_QWORD *)(a2 + 192) = a1;
    *(_QWORD *)(a2 + 184) = a1;
  }
}
