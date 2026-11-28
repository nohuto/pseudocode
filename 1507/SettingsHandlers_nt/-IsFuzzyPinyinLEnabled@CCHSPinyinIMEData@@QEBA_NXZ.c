/*
 * XREFs of ?IsFuzzyPinyinLEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18013B1C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinLEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 8) >> 4) & 1;
}
