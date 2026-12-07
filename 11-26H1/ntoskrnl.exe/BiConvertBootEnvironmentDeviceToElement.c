/*
 * XREFs of BiConvertBootEnvironmentDeviceToElement
 * Callers:
 *     BiConvertRegistryDataToElement
 * Callees:
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiConvertBootEnvironmentDeviceToQualifiedPartition
 *     BiConvertBootEnvironmentDeviceToUnknown
 */

__int64 __fastcall BiConvertBootEnvironmentDeviceToElement(_DWORD *a1, int a2, __int16 a3, PVOID *a4, unsigned int *a5)
{
  if ( (a3 & 1) != 0 )
  {
    return BiConvertBootEnvironmentDeviceToQualifiedPartition((__int64)a1, a4, a5);
  }
  if ( (a3 & 2) != 0 )
  {
    return BiConvertBootEnvironmentDeviceToUnknown(a1, a4, a5);
  }
  return BiConvertBootEnvironmentDeviceToNt((__int64)a1, a2, a3, a4, a5);
}
