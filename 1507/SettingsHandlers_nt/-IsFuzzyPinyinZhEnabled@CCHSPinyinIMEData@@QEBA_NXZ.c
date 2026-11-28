/*
 * XREFs of ?IsFuzzyPinyinZhEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18013B240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinZhEnabled(CCHSPinyinIMEData *this)
{
  return *((_BYTE *)this + 8) & 1;
}
