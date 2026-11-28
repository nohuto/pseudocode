/*
 * XREFs of ?IsFlightingInternal@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180569CE0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     ?ShouldShowFlightsSettings@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180570420 (-ShouldShowFlightsSettings@Environment@SystemSettings@@YAJPEA_N@Z.c)
 */

LSTATUS __fastcall SystemSettings::Environment::IsFlightingInternal(SystemSettings::Environment *this, bool *a2)
{
  LSTATUS result; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)this = 0;
  LOBYTE(v4) = 0;
  result = SystemSettings::Environment::ShouldShowFlightsSettings((SystemSettings::Environment *)&v4, a2);
  if ( result >= 0 && (_BYTE)v4 )
  {
    v4 = 0;
    result = SHRegGetDWORDW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
               L"ThresholdInternal",
               &v4);
    if ( result >= 0 && v4 == 1 )
    {
      *(_BYTE *)this = 1;
    }
    else
    {
      if ( result != -2147024894 )
        return result;
      *(_BYTE *)this = 0;
    }
    return 0;
  }
  return result;
}
