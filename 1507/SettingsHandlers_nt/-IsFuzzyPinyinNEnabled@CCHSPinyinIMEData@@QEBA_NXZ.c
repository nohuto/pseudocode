/*
 * XREFs of ?IsFuzzyPinyinNEnabled@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18013B1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCHSPinyinIMEData::IsFuzzyPinyinNEnabled(CCHSPinyinIMEData *this)
{
  return (*((unsigned __int8 *)this + 8) >> 3) & 1;
}
