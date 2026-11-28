/*
 * XREFs of ?SetFuzzyPinyinEngEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180103F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::SetFuzzyPinyinEngEnabled(CCHSPinyinIMEData *this, bool a2)
{
  return CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 0x100u, a2);
}
