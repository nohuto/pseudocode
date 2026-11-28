/*
 * XREFs of PciRcecSystemPowerCompletion @ 0x140039F50
 * Callers:
 *     <none>
 * Callees:
 *     PciRcecRequestDIrp @ 0x140039F0C (PciRcecRequestDIrp.c)
 */

__int64 __fastcall PciRcecSystemPowerCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  POWER_STATE v5; // edx
  int v6; // ecx

  v3 = *(_QWORD *)(a2 + 184);
  v5.SystemState = PowerSystemWorking;
  v6 = *(_DWORD *)(v3 + 24);
  *(_BYTE *)(v3 + 3) |= 1u;
  *(_QWORD *)(a3 + 2352) = a2;
  if ( v6 != 1 )
    v5.SystemState = PowerSystemSleeping3;
  PciRcecRequestDIrp((PDEVICE_OBJECT *)a3, v5);
  return 3221225494LL;
}
