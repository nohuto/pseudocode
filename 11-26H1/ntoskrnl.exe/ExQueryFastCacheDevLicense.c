/*
 * XREFs of ExQueryFastCacheDevLicense
 * Callers:
 *     SepIsLockedDown
 * Callees:
 *     KIsDeveloperModeEnabled
 */

bool ExQueryFastCacheDevLicense()
{
  bool v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  return (int)KIsDeveloperModeEnabled(&v1) >= 0 && v1;
}
