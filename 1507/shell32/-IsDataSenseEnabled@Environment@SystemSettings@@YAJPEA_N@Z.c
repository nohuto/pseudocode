/*
 * XREFs of ?IsDataSenseEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180564250
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 */

__int64 __fastcall SystemSettings::Environment::IsDataSenseEnabled(SystemSettings::Environment *this, bool *a2)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)this = 0;
  v4 = 0;
  if ( SHRegGetDWORDW(HKEY_CURRENT_USER, L"Control Panel\\DataSense", L"IsDataSenseEnabled", &v4) >= 0 )
    *(_BYTE *)this = v4 != 0;
  return 0LL;
}
