/*
 * XREFs of PciKsrRecoveryCallback
 * Callers:
 *     PciKsrRecoveryPrepared
 * Callees:
 *     PciKsrSaveDeviceData
 *     PciPowerDownDeviceByPolicy
 */

char __fastcall PciKsrRecoveryCallback(__int64 a1)
{
  __int64 i; // rbx
  char result; // al

  for ( i = *(_QWORD *)(a1 + 184); i; i = *(_QWORD *)(i + 152) )
  {
    result = PciKsrSaveDeviceData(i);
    if ( *(_DWORD *)(i + 1368) == 1 )
    {
      result = PciPowerDownDeviceByPolicy(i, 4, 5, 0LL);
    }
  }
  return result;
}
