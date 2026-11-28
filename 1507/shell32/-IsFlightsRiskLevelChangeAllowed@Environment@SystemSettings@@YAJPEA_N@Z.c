/*
 * XREFs of ?IsFlightsRiskLevelChangeAllowed@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180569DD0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     ?ShouldShowFlightsSettings@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180570420 (-ShouldShowFlightsSettings@Environment@SystemSettings@@YAJPEA_N@Z.c)
 */

LSTATUS __fastcall SystemSettings::Environment::IsFlightsRiskLevelChangeAllowed(
        SystemSettings::Environment *this,
        bool *a2)
{
  LSTATUS result; // eax
  int v4; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v4) = 0;
  result = SystemSettings::Environment::ShouldShowFlightsSettings((SystemSettings::Environment *)&v4, a2);
  if ( result >= 0
    && (_BYTE)v4
    && ((v4 = 0,
         result = SHRegGetDWORDW(
                    HKEY_LOCAL_MACHINE,
                    L"Software\\Microsoft\\WindowsSelfhost\\Moset",
                    L"HideRiskLevelChange",
                    &v4),
         result >= 0)
     && !v4
     || result == -2147024894) )
  {
    *(_BYTE *)this = 1;
    return 0;
  }
  else
  {
    *(_BYTE *)this = 0;
  }
  return result;
}
