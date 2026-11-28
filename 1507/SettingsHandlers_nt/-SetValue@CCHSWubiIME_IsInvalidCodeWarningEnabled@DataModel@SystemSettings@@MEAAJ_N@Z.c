/*
 * XREFs of ?SetValue@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18013BBF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled::SetValue(
        CCHSWubiIMEData **this,
        char a2)
{
  return CCHSWubiIMEData::SetInvalidCodeWarningEnabled(this[27], a2);
}
