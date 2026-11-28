/*
 * XREFs of PciDeviceResetInterface_QueryBusSpecificResetInfo @ 0x1400841C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciBusCanHandlePowerResetForChild @ 0x1400743B4 (PciBusCanHandlePowerResetForChild.c)
 *     PciIsSecondaryBusResetSupported @ 0x14007CD28 (PciIsSecondaryBusResetSupported.c)
 *     PciQueryParentResetInterface @ 0x1400842E4 (PciQueryParentResetInterface.c)
 *     PciIsFunctionLevelResetSupported @ 0x14009B3BC (PciIsFunctionLevelResetSupported.c)
 */

__int64 __fastcall PciDeviceResetInterface_QueryBusSpecificResetInfo(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v6; // ebx
  _QWORD *v7; // rdi
  __int64 *v8; // rsi
  __int64 *v9; // rbp
  _QWORD v11[10]; // [rsp+20h] [rbp-68h] BYREF

  memset(v11, 0, sizeof(v11));
  v6 = 0;
  if ( a3 )
  {
    v7 = (_QWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 16LL;
    *(GUID *)a3 = GUID_BUS_TYPE_PCI;
    if ( (int)PciIsFunctionLevelResetSupported(a1) >= 0 )
      *v7 |= 0x21uLL;
    v8 = (__int64 *)(a3 + 16);
    if ( (int)PciIsSecondaryBusResetSupported(a1) < 0 )
      v8 = (__int64 *)(a3 + 16);
    else
      *v7 |= 0x44uLL;
    if ( PciBusCanHandlePowerResetForChild(*(_QWORD *)(a1 + 144)) )
    {
      *v8 = *v7 | 0x88LL;
      v9 = (__int64 *)(a3 + 16);
    }
    else
    {
      v9 = v8;
    }
    if ( (int)PciQueryParentResetInterface(a1, 3LL, v11) >= 0 )
    {
      if ( v11[8] && WORD1(v11[0]) >= 3u && (v11[5] & 2) != 0 )
        *v9 = *v8 | 2;
      if ( v11[3] )
        ((void (__fastcall *)(_QWORD))v11[3])(v11[1]);
    }
  }
  else
  {
    v6 = -1073741789;
  }
  *a2 = 1;
  return v6;
}
