/*
 * XREFs of PciBusCanHandlePowerResetForChild @ 0x1400743B4
 * Callers:
 *     PciBusAttemptPowerResetChildDevice @ 0x140073E50 (PciBusAttemptPowerResetChildDevice.c)
 *     PciDeviceResetInterface_QueryBusSpecificResetInfo @ 0x1400841C0 (PciDeviceResetInterface_QueryBusSpecificResetInfo.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciBusCanHandlePowerResetForChild(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  int v3; // edx
  __int64 v4; // rax
  bool result; // al

  v1 = *(_QWORD *)(a1 + 176);
  result = 0;
  if ( v1 )
  {
    v2 = *(_QWORD *)(v1 + 1008);
    if ( v2 )
    {
      v3 = *(_DWORD *)(v1 + 932);
      if ( v3 == 4 || v3 == 6 )
      {
        v4 = *(_QWORD *)(v2 + 2576);
        if ( v4 )
        {
          if ( *(_BYTE *)(v4 + 457) )
            return 1;
        }
      }
    }
  }
  return result;
}
