/*
 * XREFs of _CmDeleteDeviceMappedPropertyForAllDriverKeyRegValues
 * Callers:
 *     _CmDeleteDeviceRegKeyWorker
 * Callees:
 *     _PnpSetObjectProperty
 */

__int64 __fastcall CmDeleteDeviceMappedPropertyForAllDriverKeyRegValues(__int64 a1, const wchar_t *a2)
{
  __int64 i; // rbx

  for ( i = 0LL; i != 13; ++i )
  {
    PnpSetObjectProperty(a1, a2, 1u, 0LL, 0LL, (__int64)*(&off_140BE86B0 + 4 * i), 0, 0LL, 0, 0);
  }
  return 0LL;
}
