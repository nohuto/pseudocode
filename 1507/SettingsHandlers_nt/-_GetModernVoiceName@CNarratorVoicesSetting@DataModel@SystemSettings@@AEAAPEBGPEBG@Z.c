/*
 * XREFs of ?_GetModernVoiceName@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBGPEBG@Z @ 0x180034310
 * Callers:
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800344CC (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_GetModernVoiceName(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rbx

  v3 = 0LL;
  while ( !wcsstr(a2, off_1802D2430[v3]) )
  {
    if ( (unsigned __int64)++v3 >= 3 )
      return (wchar_t *)a2;
  }
  return off_1802D2430[v3];
}
