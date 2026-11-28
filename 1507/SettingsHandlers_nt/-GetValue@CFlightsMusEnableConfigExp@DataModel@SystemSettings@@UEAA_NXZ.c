/*
 * XREFs of ?GetValue@CFlightsMusEnableConfigExp@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801A0D90
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetDWORDW @ 0x1801F79E0 (SHRegGetDWORDW.c)
 */

bool __fastcall SystemSettings::DataModel::CFlightsMusEnableConfigExp::GetValue(
        SystemSettings::DataModel::CFlightsMusEnableConfigExp *this)
{
  int DWORDW; // eax
  int v2; // ecx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  DWORDW = SHRegGetDWORDW(-2147483646LL, L"Software\\Microsoft\\Windows\\PreviewBuilds", L"EnableExperimentation", &v4);
  v2 = v4;
  if ( DWORDW < 0 )
    v2 = 0;
  return v2 != 0;
}
