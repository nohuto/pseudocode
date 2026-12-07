/*
 * XREFs of ?HasAppDefaultsRegVal@@YA_NXZ
 * Callers:
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

bool HasAppDefaultsRegVal(void)
{
  bool result; // al
  unsigned int v1; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\CurrentVersion\\AppDefaults", L"Level", &v1) < 0 )
  {
    return 0;
  }
  result = 1;
  if ( v1 != 1 )
  {
    return 0;
  }
  return result;
}
