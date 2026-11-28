/*
 * XREFs of PciKsrRecoveryCallback @ 0x140037D88
 * Callers:
 *     PciKsrRecoveryPrepared @ 0x140037DD4 (PciKsrRecoveryPrepared.c)
 * Callees:
 *     PciPowerDownDeviceByPolicy @ 0x140008000 (PciPowerDownDeviceByPolicy.c)
 *     PciKsrSaveDeviceData @ 0x140037E7C (PciKsrSaveDeviceData.c)
 */

__int64 __fastcall PciKsrRecoveryCallback(__int64 a1)
{
  __int64 i; // rbx
  __int64 result; // rax

  for ( i = *(_QWORD *)(a1 + 184); i; i = *(_QWORD *)(i + 152) )
  {
    result = PciKsrSaveDeviceData(i);
    if ( *(_DWORD *)(i + 1368) == 1 )
      result = PciPowerDownDeviceByPolicy(i, 4u, 5LL, 0LL);
  }
  return result;
}
