/*
 * XREFs of ?SetSelectedIndex@CCHTQuickIME_ModeChangeKey@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18013BA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey::SetSelectedIndex(
        SystemSettings::DataModel::CCHTQuickIME_ModeChangeKey *this,
        unsigned int a2)
{
  return CCHTIMEDataBase::SetModeChangeKey(*((_DWORD **)this + 34), a2);
}
