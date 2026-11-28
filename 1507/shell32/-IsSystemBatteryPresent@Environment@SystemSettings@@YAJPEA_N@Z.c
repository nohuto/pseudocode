/*
 * XREFs of ?IsSystemBatteryPresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056FC90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

signed int __fastcall SystemSettings::Environment::IsSystemBatteryPresent(SystemSettings::Environment *this, bool *a2)
{
  signed int result; // eax
  bool v4; // sf
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+20h] [rbp-68h] BYREF

  *(_BYTE *)this = 0;
  memset_0(&spc, 0, sizeof(spc));
  if ( GetPwrCapabilities(&spc) )
  {
    result = 0;
LABEL_6:
    *(_BYTE *)this = spc.SystemBatteriesPresent != 0;
    return result;
  }
  result = GetLastError();
  v4 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = result < 0;
  }
  if ( !v4 )
    goto LABEL_6;
  return result;
}
