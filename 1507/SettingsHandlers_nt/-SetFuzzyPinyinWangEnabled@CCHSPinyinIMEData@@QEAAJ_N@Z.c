/*
 * XREFs of ?SetFuzzyPinyinWangEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180104020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetFuzzyPinyinWangEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 0x40u, a2);
}
