/*
 * XREFs of ?SetSelectedIndex@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18013BA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode::SetSelectedIndex(
        SystemSettings::DataModel::CCHTChangjieIME_DefaultInputMode *this,
        unsigned int a2)
{
  return CCHTIMEDataBase::SetDefaultInputMode(*((_DWORD **)this + 34), a2);
}
