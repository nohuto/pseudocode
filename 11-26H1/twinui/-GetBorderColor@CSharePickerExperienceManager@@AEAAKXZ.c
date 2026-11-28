/*
 * XREFs of ?GetBorderColor@CSharePickerExperienceManager@@AEAAKXZ @ 0x1801F4724
 * Callers:
 *     ?SetupApplicationFrame@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801F8FC8 (-SetupApplicationFrame@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall CSharePickerExperienceManager::GetBorderColor(CSharePickerExperienceManager *this)
{
  __int128 pvParam; // [rsp+20h] [rbp-18h] BYREF

  pvParam = 0LL;
  LODWORD(pvParam) = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) && (BYTE4(pvParam) & 1) != 0 )
    return GetSysColor(8);
  else
    return -1;
}
