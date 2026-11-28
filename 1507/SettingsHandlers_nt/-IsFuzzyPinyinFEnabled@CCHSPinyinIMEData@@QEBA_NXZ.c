/*
 * XREFs of ?IsFuzzyPinyinFEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18013B190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinFEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 8) >> 5) & 1;
}
